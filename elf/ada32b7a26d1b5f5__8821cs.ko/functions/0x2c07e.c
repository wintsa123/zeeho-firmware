// 功能：实现 rtw_rfctl_init：初始化、分配或创建对象并建立所需关联；调用 _rtw_mutex_init、_rtw_init_listhead、rtw_init_timer、op_class_pref_init、op_class_pref_deinit，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_rfctl_init
// 地址：0x2c07e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_rfctl_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0x14);
  iVar3 = *(int *)(iVar2 + 0x104);
  _rtw_mutex_init(iVar2 + 0xa58);
  *(undefined1 *)(iVar2 + 0x688) = 0xff;
  _rtw_mutex_init(iVar2 + 0xa94);
  _rtw_init_listhead(iVar2 + 0xaa0);
  _rtw_init_listhead(iVar2 + 0xaac);
  *(undefined1 *)(iVar2 + 0xac6) = 1;
  *(undefined1 *)(iVar2 + 0xad5) = *(undefined1 *)(iVar3 + 0x2fc0);
  *(undefined4 *)(iVar2 + 0xb04) = 0;
  *(undefined4 *)(iVar2 + 0xb00) = 0;
  rtw_init_timer(iVar2 + 0xad8,param_1,rtw_dfs_rd_timer_hdl,iVar2 + 0x670,param_4);
  sVar1 = *(short *)(iVar3 + 0x2f92);
  if (sVar1 != 0x7fff) {
    *(short *)(iVar2 + 0xa50) = sVar1;
  }
  iVar2 = op_class_pref_init(param_1);
  if (iVar2 != 1) {
    op_class_pref_deinit(param_1);
  }
  return iVar2;
}
