// 功能：实现 rtw_st_ctl_deinit：清理、释放相关资源或注销对象；调用 rtw_end_of_queue_search、_rtw_mfree、__local_bh_enable_ip、_rtw_deinit_queue，包含循环遍历，读写参数对象字段。
// 名称：rtw_st_ctl_deinit
// 地址：0x4d7f8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_st_ctl_deinit(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uStack_18;

  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  piVar3 = *(int **)(param_1 + 8);
  uStack_18 = param_4;
  while (iVar1 = rtw_end_of_queue_search(param_1 + 8,piVar3), iVar1 == 0) {
    piVar4 = (int *)*piVar3;
    piVar2 = (int *)piVar3[1];
    piVar4[1] = (int)piVar2;
    *piVar2 = (int)piVar4;
    *piVar3 = (int)piVar3;
    piVar3[1] = (int)piVar3;
    _rtw_mfree(piVar3,0x20);
    piVar3 = piVar4;
  }
  __local_bh_enable_ip(0x4d836,0x200);
  _rtw_deinit_queue(param_1 + 8);
  return;
}
