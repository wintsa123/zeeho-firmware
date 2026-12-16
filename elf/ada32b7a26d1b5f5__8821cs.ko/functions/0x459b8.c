// 功能：实现 dump_global_op_class：输出日志或调试信息；调用 FUN_00044c72、printk、seq_printf，使用字符串 "BAND_MAX"，根据条件分支处理，包含循环遍历。
// 名称：dump_global_op_class
// 地址：0x459b8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_global_op_class(int param_1)

{
  undefined *puVar1;
  char *pcVar2;
  undefined1 *puVar3;
  byte bVar4;
  byte *pbVar5;
  undefined *local_2c;

  FUN_00044c72();
  puVar3 = &_LANCHOR0;
  local_2c = &_LC8;
  do {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        if (*(uint *)(puVar3 + 4) < 2) {
          pcVar2 = *(char **)(_band_str + *(uint *)(puVar3 + 4) * 4);
        }
        else {
          pcVar2 = "BAND_MAX";
        }
        if (*(uint *)(puVar3 + 8) < 6) {
          puVar1 = (&_opc_bw_str)[*(uint *)(puVar3 + 8)];
        }
        else {
          puVar1 = local_2c;
        }
        printk("%s%sRTW: %5u %4s %7s",&_LC0,&_LC0,*puVar3,pcVar2,puVar1);
      }
    }
    else {
      if (*(uint *)(puVar3 + 4) < 2) {
        pcVar2 = *(char **)(_band_str + *(uint *)(puVar3 + 4) * 4);
      }
      else {
        pcVar2 = "BAND_MAX";
      }
      if (*(uint *)(puVar3 + 8) < 6) {
        puVar1 = (&_opc_bw_str)[*(uint *)(puVar3 + 8)];
      }
      else {
        puVar1 = local_2c;
      }
      seq_printf(param_1,"%5u %4s %7s",*puVar3,pcVar2,puVar1);
    }
    pbVar5 = *(byte **)(puVar3 + 0xc);
    bVar4 = 0;
    if (*pbVar5 != 0) {
      do {
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk(&_LC13,pbVar5[bVar4 + 1]);
          }
        }
        else {
          seq_printf(param_1,&_LC14,pbVar5[bVar4 + 1]);
        }
        bVar4 = bVar4 + 1;
      } while (bVar4 < *pbVar5);
    }
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk(&_LC15);
      }
    }
    else {
      seq_printf(param_1,&_LC16);
    }
    puVar3 = puVar3 + 0x10;
  } while (puVar3 != _band_str);
  return;
}
