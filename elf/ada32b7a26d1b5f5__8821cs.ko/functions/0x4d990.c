// 功能：实现 rtw_st_ctl_deinit：清理、释放相关资源或注销对象；调用 rtw_end_of_queue_search、dbg_rtw_mfree、__local_bh_enable_ip、_rtw_deinit_queue，使用字符串 "rtw_st_ctl_clear_tracker_q"，包含循环遍历，读写参数对象字段。
// 名称：rtw_st_ctl_deinit
// 地址：0x4d990
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_st_ctl_deinit(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 local_28 [3];

  *(int *)(((uint)local_28 & 0xffffe000) + 4) = *(int *)(((uint)local_28 & 0xffffe000) + 4) + 0x200;
  piVar3 = *(int **)(param_1 + 8);
  while (iVar1 = rtw_end_of_queue_search(param_1 + 8,piVar3), iVar1 == 0) {
    piVar4 = (int *)*piVar3;
    piVar2 = (int *)piVar3[1];
    piVar4[1] = (int)piVar2;
    *piVar2 = (int)piVar4;
    *piVar3 = (int)piVar3;
    piVar3[1] = (int)piVar3;
    local_28[0] = 0x32;
    dbg_rtw_mfree(piVar3,0x20,1,"rtw_st_ctl_clear_tracker_q");
    piVar3 = piVar4;
  }
  __local_bh_enable_ip(0x4d9e8,0x200);
  _rtw_deinit_queue(param_1 + 8);
  return;
}
