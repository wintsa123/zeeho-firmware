// 功能：实现 dfb_window_set_colorkey：设置、写入或发送数据；调用 dfb_windowstack_lock、dfb_wm_set_window_config、dfb_windowstack_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_window_set_colorkey
// 地址：0x5dd38
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_window_set_colorkey(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_c0 [36];
  int local_9c;

  uVar3 = *(undefined4 *)(param_1 + 0x17c);
  iVar1 = dfb_windowstack_lock(uVar3);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if ((*(uint *)(param_1 + 0xb0) & 8) == 0) {
    uVar2 = 0;
    if (*(int *)(param_1 + 0xdc) != param_2) {
      local_9c = param_2;
      uVar2 = dfb_wm_set_window_config(param_1,auStack_c0,0x100);
    }
    dfb_windowstack_unlock(uVar3);
  }
  else {
    dfb_windowstack_unlock(uVar3);
    uVar2 = 0x192fa3bd;
  }
  return uVar2;
}
