// 功能：实现 dump_global_op_class：输出日志或调试信息；调用 FUN_00044e4e、snprintf、printk、seq_printf，使用字符串 "%u"，根据条件分支处理，包含循环遍历。
// 名称：dump_global_op_class
// 地址：0x45a30
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_global_op_class(int param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  char *pcVar4;
  byte bVar5;
  byte *pbVar6;
  undefined *local_94;
  char acStack_8c [104];

  FUN_00044e4e();
  puVar3 = &_LANCHOR0;
  local_94 = &_LC8;
  do {
    pbVar6 = *(byte **)(puVar3 + 0xc);
    bVar5 = 0;
    pcVar4 = acStack_8c;
    if (*pbVar6 != 0) {
      do {
        iVar1 = snprintf(pcVar4,100 - ((int)pcVar4 - (int)acStack_8c)," %u",(uint)pbVar6[bVar5 + 1])
        ;
        pcVar4 = pcVar4 + iVar1;
        bVar5 = bVar5 + 1;
      } while (bVar5 < *pbVar6);
    }
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        if (*(uint *)(puVar3 + 4) < 2) {
          pcVar4 = *(char **)(_band_str + *(uint *)(puVar3 + 4) * 4);
        }
        else {
          pcVar4 = "BAND_MAX";
        }
        if (*(uint *)(puVar3 + 8) < 6) {
          puVar2 = (&_opc_bw_str)[*(uint *)(puVar3 + 8)];
        }
        else {
          puVar2 = local_94;
        }
        printk("%s%sRTW: %5u %4s %7s%s\n",&_LC0,&_LC0,*puVar3,pcVar4,puVar2,acStack_8c);
      }
    }
    else {
      if (*(uint *)(puVar3 + 4) < 2) {
        pcVar4 = *(char **)(_band_str + *(uint *)(puVar3 + 4) * 4);
      }
      else {
        pcVar4 = "BAND_MAX";
      }
      if (*(uint *)(puVar3 + 8) < 6) {
        puVar2 = (&_opc_bw_str)[*(uint *)(puVar3 + 8)];
      }
      else {
        puVar2 = local_94;
      }
      seq_printf(param_1,"%5u %4s %7s%s\n",*puVar3,pcVar4,puVar2,acStack_8c);
    }
    puVar3 = puVar3 + 0x10;
  } while (puVar3 != _band_str);
  return;
}
