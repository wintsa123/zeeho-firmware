// 功能：实现 dfb_window_set_config：设置、写入或发送数据；调用 dfb_windowstack_lock、dfb_windowstack_unlock、dfb_wm_set_window_config，根据条件分支处理，读写参数对象字段。
// 名称：dfb_window_set_config
// 地址：0x5d7c4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
dfb_window_set_config(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 0x17c);
  iVar1 = dfb_windowstack_lock(uVar3);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  iVar1 = *(int *)(param_1 + 0xb0) << 0x1c;
  if (iVar1 < 0) {
    dfb_windowstack_unlock(uVar3);
    return 0x192fa3bd;
  }
  uVar2 = dfb_wm_set_window_config(param_1,param_2,param_3,iVar1,param_4);
  dfb_windowstack_unlock(uVar3);
  return uVar2;
}
