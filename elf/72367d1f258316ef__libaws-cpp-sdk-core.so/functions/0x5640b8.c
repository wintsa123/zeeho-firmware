// 功能：读取文件内容到内存：清零输出结构后以只读方式打开路径，按需获取并校验文件长度，分配缓冲区读取文件，失败时记录日志并清理返回错误。
// 名称：FUN_005640b8
// 地址：0x5640b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005640b8(int *param_1,undefined4 param_2,undefined4 param_3,char param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  code *pcVar5;
  undefined8 local_40;
  int *local_38;
  int *local_34;
  int local_30;
  size_t local_2c;
  size_t local_28;
  int *local_24;
  int local_20;
  int *local_1c;
  int *local_18;
  FILE *local_14;

  memset(param_1,0,0x10);
  local_14 = (FILE *)aws_fopen(param_3,&DAT_006435ac);
  if (local_14 == (FILE *)0x0) goto LAB_00564364;
  if (param_4 != '\0') {
    local_40 = 0;
    iVar1 = aws_file_get_length(local_14,&local_40);
    if (iVar1 != 0) {
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) && (uVar2 = (**(code **)(*local_1c + 4))(local_1c,5), 1 < uVar2))
      {
        pcVar5 = *(code **)*local_1c;
        uVar3 = aws_last_error();
        uVar3 = aws_error_name(uVar3);
        (*pcVar5)(local_1c,2,5,"static: Failed to get file length. file:\'%s\' error:%s",param_3,
                  uVar3);
      }
      goto LAB_00564364;
    }
    if ((int)(-(uint)((int)local_40 == -1) - local_40._4_4_) < 0 !=
        (SBORROW4(0,local_40._4_4_) != SBORROW4(-local_40._4_4_,(uint)((int)local_40 == -1)))) {
      FUN_005635e4(5);
      local_18 = (int *)aws_logger_get();
      if ((local_18 != (int *)0x0) && (uVar2 = (**(code **)(*local_18 + 4))(local_18,5), 1 < uVar2))
      {
        pcVar5 = *(code **)*local_18;
        uVar3 = aws_last_error();
        uVar3 = aws_error_name(uVar3);
        (*pcVar5)(local_18,2,5,"static: File too large to read into memory. file:\'%s\' error:%s",
                  param_3,uVar3);
      }
      goto LAB_00564364;
    }
    param_5 = (int)local_40 + 1;
  }
  aws_byte_buf_init(param_1,param_2,param_5);
  do {
    if (*param_1 == param_1[2]) {
      local_20 = param_1[2];
      local_20 = FUN_005636a2(0x20,local_20);
      local_20 = FUN_00563682(0x1000,local_20);
      iVar1 = aws_byte_buf_reserve_relative(param_1,local_20);
      if (iVar1 != 0) {
        local_24 = (int *)aws_logger_get();
        if ((local_24 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_24 + 4))(local_24,5), 1 < uVar2)) {
          (**(code **)*local_24)
                    (local_24,2,5,"static: Failed to grow buffer for file:\'%s\'",param_3);
        }
        goto LAB_00564364;
      }
    }
    local_28 = param_1[2] - *param_1;
    local_2c = fread((void *)(param_1[1] + *param_1),1,local_28,local_14);
    *param_1 = *param_1 + local_2c;
    iVar1 = feof(local_14);
    if (iVar1 != 0) {
      if ((*param_1 != param_1[2]) || (iVar1 = aws_byte_buf_reserve_relative(param_1,1), iVar1 == 0)
         ) {
        *(undefined1 *)(*param_1 + param_1[1]) = 0;
        fclose(local_14);
        return 0;
      }
      local_38 = (int *)aws_logger_get();
      if ((local_38 != (int *)0x0) && (uVar2 = (**(code **)(*local_38 + 4))(local_38,5), 1 < uVar2))
      {
        (**(code **)*local_38)(local_38,2,5,"static: Failed to grow buffer for file:\'%s\'",param_3)
        ;
      }
      goto LAB_00564364;
    }
  } while (local_2c != 0);
  iVar1 = ferror(local_14);
  if (iVar1 == 0) {
    local_30 = 0;
  }
  else {
    piVar4 = __errno_location();
    local_30 = *piVar4;
  }
  aws_translate_and_raise_io_error_or(local_30,0x3a);
  local_34 = (int *)aws_logger_get();
  if ((local_34 != (int *)0x0) && (uVar2 = (**(code **)(*local_34 + 4))(local_34,5), 1 < uVar2)) {
    pcVar5 = *(code **)*local_34;
    uVar3 = aws_last_error();
    uVar3 = aws_error_name(uVar3);
    (*pcVar5)(local_34,2,5,"static: Failed reading file:\'%s\' errno:%d aws-error:%s",param_3,
              local_30,uVar3);
  }
LAB_00564364:
  if (local_14 != (FILE *)0x0) {
    fclose(local_14);
  }
  aws_byte_buf_clean_up_secure(param_1);
  return 0xffffffff;
}
