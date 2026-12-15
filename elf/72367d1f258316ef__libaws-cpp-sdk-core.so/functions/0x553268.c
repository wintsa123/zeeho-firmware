// 功能：端点标准库函数 partitions：根据区域查分区信息并匹配分区规则返回 partitions 对象；入参 param_1、param_2、param_3、param_4，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00553268
// 地址：0x553268
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00553268(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 *local_90;
  int local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [8];
  int local_78;
  undefined8 local_5c;
  uint local_54;
  undefined4 local_50;
  int local_4c [3];
  uint local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  int *local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  undefined4 local_14;

  local_14 = 0;
  local_4c[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_40 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_4c[1] = 0;
  local_38 = 0;
  local_30 = 0;
  local_90 = param_4;
  local_8c = param_3;
  local_88 = param_2;
  local_84 = param_1;
  uStack_34 = local_4c[2];
  uStack_2c = local_4c[2];
  iVar3 = FUN_00551fbc(param_2);
  if (iVar3 == 1) {
    iVar3 = aws_endpoints_argv_expect(local_84,local_8c,local_88,0,2,local_4c + 1);
    if (iVar3 == 0) {
      local_4c[0] = 0;
      local_54 = local_40;
      local_50 = uStack_3c;
      iVar3 = aws_hash_table_find(*(int *)(local_8c + 0x20) + 0x14,&local_54,local_4c);
      puVar1 = local_90;
      if (iVar3 == 0) {
        if (local_4c[0] == 0) {
          local_5c = 0;
          aws_hash_iter_begin(auStack_80,*(int *)(local_8c + 0x20) + 0x18);
          while (cVar2 = aws_hash_iter_done(auStack_80), cVar2 != '\x01') {
            local_18 = local_78;
            if ((*(int *)(local_78 + 0x14) != 0) &&
               (iVar3 = aws_endpoints_regex_match
                                  (*(undefined4 *)(local_78 + 0x14),local_54,local_50), iVar3 == 0))
            {
              local_5c = *(undefined8 *)(local_18 + 4);
              break;
            }
            aws_hash_iter_next(auStack_80);
          }
          if ((int)local_5c == 0) {
            aws_byte_cursor_from_c_str(&local_a0,&DAT_006355c0);
            local_5c = CONCAT44(uStack_9c,local_a0);
          }
          iVar3 = aws_hash_table_find(*(int *)(local_8c + 0x20) + 0x18,&local_5c,local_4c);
          puVar1 = local_90;
          if ((iVar3 == 0) && (local_4c[0] != 0)) {
            *local_90 = 4;
            aws_endpoints_owning_cursor_create
                      (&local_a0,local_84,*(undefined4 *)(*(int *)(local_4c[0] + 4) + 0x10));
            puVar1[2] = local_a0;
            puVar1[3] = uStack_9c;
            puVar1[4] = uStack_98;
          }
          else {
            local_1c = (int *)aws_logger_get();
            if ((local_1c != (int *)0x0) &&
               (uVar4 = (**(code **)(*local_1c + 4))(local_1c,0x3c03), 1 < uVar4)) {
              (**(code **)*local_1c)
                        (local_1c,2,0x3c03,"Failed to find partition info. %.*s",
                         local_54 & ~((int)local_54 >> 0x1f),local_50);
            }
            local_14 = FUN_00551dfc(0x3c06);
          }
        }
        else {
          *local_90 = 4;
          aws_endpoints_owning_cursor_create
                    (&local_a0,local_84,*(undefined4 *)(*(int *)(local_4c[0] + 4) + 0x10));
          puVar1[2] = local_a0;
          puVar1[3] = uStack_9c;
          puVar1[4] = uStack_98;
        }
      }
      else {
        local_20 = (int *)aws_logger_get();
        if ((local_20 != (int *)0x0) &&
           (uVar4 = (**(code **)(*local_20 + 4))(local_20,0x3c03), 1 < uVar4)) {
          (**(code **)*local_20)
                    (local_20,2,0x3c03,"Failed to find partition info. %.*s",
                     local_54 & ~((int)local_54 >> 0x1f),local_50);
        }
        local_14 = FUN_00551dfc(0x3c06);
      }
      goto LAB_005534f0;
    }
  }
  local_24 = (int *)aws_logger_get();
  if ((local_24 != (int *)0x0) && (uVar4 = (**(code **)(*local_24 + 4))(local_24,0x3c03), 1 < uVar4)
     ) {
    (**(code **)*local_24)(local_24,2,0x3c03,"Failed to resolve arguments for partitions.");
  }
  local_14 = FUN_00551dfc(0x3c06);
LAB_005534f0:
  aws_endpoints_value_clean_up(local_4c + 1);
  return local_14;
}
