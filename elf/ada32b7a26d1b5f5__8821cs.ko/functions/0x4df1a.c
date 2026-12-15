// 功能：实现 _rtw_free_sta_priv：清理、释放相关资源或注销对象；调用 rtw_end_of_queue_search、del_timer、__local_bh_enable_ip、rtw_mfree_sta_priv_lock、rtw_macaddr_acl_deinit，使用字符串 "_rtw_free_sta_priv"，根据条件分支处理，包含循环遍历。
// 名称：_rtw_free_sta_priv
// 地址：0x4df1a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_free_sta_priv(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_28 [2];

  if (param_1 == (int *)0x0) {
    return 1;
  }
  *(int *)(((uint)local_28 & 0xffffe000) + 4) = *(int *)(((uint)local_28 & 0xffffe000) + 4) + 0x200;
  piVar3 = param_1 + 4;
  do {
    piVar2 = (int *)*piVar3;
    while (iVar1 = rtw_end_of_queue_search(piVar3,piVar2), iVar1 == 0) {
      iVar4 = *piVar2;
      iVar1 = (int)(piVar2 + 0x1cb);
      do {
        del_timer(iVar1);
        iVar1 = iVar1 + 0x3c;
      } while (piVar2 + 699 != (int *)iVar1);
      piVar2 = (int *)iVar4;
    }
    piVar3 = piVar3 + 2;
  } while (piVar3 != param_1 + 0x44);
  __local_bh_enable_ip(0x4df74,0x200);
  rtw_mfree_sta_priv_lock(param_1);
  rtw_macaddr_acl_deinit(param_1[0x49],0);
  rtw_macaddr_acl_deinit(param_1[0x49],1);
  _rtw_spinlock_free(param_1 + 0xe5);
  if (*param_1 != 0) {
    local_28[0] = 0x1ea;
    dbg_rtw_vmfree(*param_1,0x1ae04,0,"_rtw_free_sta_priv");
  }
  if (param_1[0x54] != 0) {
    local_28[0] = 0x1ee;
    dbg_rtw_mfree(param_1[0x54],(uint)*(ushort *)(param_1 + 0x55) << 2,1,"_rtw_free_sta_priv");
  }
  if (param_1[0x57] != 0) {
    local_28[0] = 0x1f0;
    dbg_rtw_mfree(param_1[0x57],*(undefined1 *)((int)param_1 + 0x159),1,"_rtw_free_sta_priv");
  }
  if (param_1[0x58] != 0) {
    local_28[0] = 0x1f2;
    dbg_rtw_mfree(param_1[0x58],*(undefined1 *)((int)param_1 + 0x159),1,"_rtw_free_sta_priv");
  }
  return 1;
}
