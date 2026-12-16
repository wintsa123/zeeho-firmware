// 功能：解析并加载 STS Web Identity 提供者参数：依次从配置游标、环境变量或 profile 取 region、role_arn、token 文件路径与 session name（为空时生成 UUID），构造 STS 端点并把字符串拷入字节缓冲，缺失时记录日志并清理返回空。
// 名称：FUN_0041be44
// 地址：0x41be44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0041be44(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  char local_25;
  int local_24;
  undefined4 local_20;
  int local_1c;
  char local_15;
  undefined4 *local_14;

  local_14 = (undefined4 *)aws_mem_calloc(param_1,1,0x44);
  if (local_14 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *local_14 = param_1;
  local_15 = '\0';
  local_58 = FUN_0041bd20(param_1,DAT_00672808,*(undefined4 *)(param_2 + 0x20),
                          *(undefined4 *)(param_2 + 0x24));
  local_5c = FUN_0041bd20(param_1,DAT_00672810,*(undefined4 *)(param_2 + 0x28),
                          *(undefined4 *)(param_2 + 0x2c));
  local_60 = FUN_0041bd20(param_1,DAT_00672818,*(undefined4 *)(param_2 + 0x30),
                          *(undefined4 *)(param_2 + 0x34));
  local_64 = FUN_0041bd20(param_1,DAT_00672820,*(undefined4 *)(param_2 + 0x38),
                          *(undefined4 *)(param_2 + 0x3c));
  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  if (((((local_58 == 0) || (*(int *)(local_58 + 4) == 0)) || (local_5c == 0)) ||
      ((*(int *)(local_5c + 4) == 0 || (local_64 == 0)))) || (*(int *)(local_64 + 4) == 0)) {
    local_25 = '\0';
  }
  else {
    local_25 = '\x01';
  }
  if (local_25 != '\x01') {
    if (*(int *)(param_2 + 0xc) == 0) {
      local_1c = s_load_profile(param_1);
      if (local_1c == 0) goto LAB_0041c1b2;
    }
    else {
      local_1c = aws_profile_collection_acquire(*(undefined4 *)(param_2 + 0xc));
    }
    local_20 = aws_get_profile_name(param_1,param_2 + 0x18);
    local_24 = aws_profile_collection_get_profile(local_1c,local_20);
    if (local_24 == 0) {
      local_2c = (int *)aws_logger_get();
      if ((local_2c != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_2c + 4))(local_2c,0x1802), 1 < uVar1)) {
        (**(code **)*local_2c)
                  (local_2c,2,0x1802,
                   "Failed to resolve either region, role arn or token file path during sts web identity provider initialization."
                  );
      }
      goto LAB_0041c1b2;
    }
    FUN_0041bd84(param_1,local_24,&local_58,DAT_00672804);
    FUN_0041bd84(param_1,local_24,&local_5c,DAT_0067280c);
    FUN_0041bd84(param_1,local_24,&local_60,DAT_00672814);
    FUN_0041bd84(param_1,local_24,&local_64,DAT_0067281c);
  }
  iVar2 = FUN_0041ba70(param_1,local_14 + 1,local_58,DAT_0067283c);
  if (iVar2 == 0) {
    if ((local_5c != 0) && (*(int *)(local_5c + 4) != 0)) {
      puVar3 = local_14 + 5;
      aws_byte_cursor_from_string(&local_54,local_5c);
      iVar2 = aws_byte_buf_init_copy_from_cursor(puVar3,param_1,local_54,uStack_50);
      if (iVar2 == 0) {
        if ((local_64 != 0) && (*(int *)(local_64 + 4) != 0)) {
          puVar3 = local_14 + 0xd;
          aws_byte_cursor_from_string(&local_4c,local_64);
          iVar2 = aws_byte_buf_init_copy_from_cursor(puVar3,param_1,local_4c,uStack_48);
          if (iVar2 == 0) {
            if ((local_60 == 0) || (*(int *)(local_60 + 4) == 0)) {
              iVar2 = FUN_0041bb90(param_1,local_14 + 9);
            }
            else {
              puVar3 = local_14 + 9;
              aws_byte_cursor_from_string(&local_44,local_60);
              iVar2 = aws_byte_buf_init_copy_from_cursor(puVar3,param_1,local_44,uStack_40);
            }
            if (iVar2 == 0) {
              local_30 = (int *)aws_logger_get();
              if ((local_30 != (int *)0x0) &&
                 (uVar1 = (**(code **)(*local_30 + 4))(local_30,0x1802), 4 < uVar1)) {
                (**(code **)*local_30)
                          (local_30,5,0x1802,
                           "Successfully loaded all required parameters for sts web identity credentials provider."
                          );
              }
              local_15 = '\x01';
            }
            goto LAB_0041c1b2;
          }
        }
        local_34 = (int *)aws_logger_get();
        if ((local_34 != (int *)0x0) &&
           (uVar1 = (**(code **)(*local_34 + 4))(local_34,0x1802), 1 < uVar1)) {
          (**(code **)*local_34)
                    (local_34,2,0x1802,
                     "Failed to resolve token file path during sts web identity provider initialization."
                    );
        }
        goto LAB_0041c1b2;
      }
    }
    local_38 = (int *)aws_logger_get();
    if ((local_38 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_38 + 4))(local_38,0x1802), 1 < uVar1)) {
      (**(code **)*local_38)
                (local_38,2,0x1802,
                 "Failed to resolve role arn during sts web identity provider initialization.");
    }
  }
  else {
    local_3c = (int *)aws_logger_get();
    if ((local_3c != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_3c + 4))(local_3c,0x1802), 1 < uVar1)) {
      (**(code **)*local_3c)
                (local_3c,2,0x1802,
                 "Failed to construct sts endpoint with, probably region is missing.");
    }
  }
LAB_0041c1b2:
  aws_string_destroy(local_58);
  aws_string_destroy(local_5c);
  aws_string_destroy(local_60);
  aws_string_destroy(local_64);
  aws_string_destroy(local_20);
  aws_profile_collection_release(local_1c);
  if (local_15 != '\x01') {
    FUN_0041bdf8(local_14);
    local_14 = (undefined4 *)0x0;
  }
  return local_14;
}
