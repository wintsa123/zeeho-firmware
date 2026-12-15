// 功能：实现 dfb_window_set_rotation：设置、写入或发送数据；调用 dfb_windowstack_lock、dfb_windowstack_unlock、dfb_wm_set_window_config，操作全局量 LAB_0005e5b2、LAB_0005e5c4，根据条件分支处理，读写参数对象字段。
// 名称：dfb_window_set_rotation
// 地址：0x5e578
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_window_set_rotation(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_c0 [144];
  int local_30;

  uVar3 = *(undefined4 *)(param_1 + 0x17c);
  iVar1 = dfb_windowstack_lock(uVar3);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if ((*(uint *)(param_1 + 0xb0) & 8) != 0) {
    dfb_windowstack_unlock(uVar3);
    return 0x192fa3bd;
  }
  uVar2 = 0;
  if (*(int *)(param_1 + 0x148) == param_2) goto LAB_0005e5b2;
  if (param_2 == 0xb4) {
LAB_0005e5c4:
    local_30 = param_2;
    dfb_wm_set_window_config(param_1,auStack_c0,0x40000);
  }
  else {
    if (param_2 < 0xb5) {
      if ((param_2 == 0) || (param_2 == 0x5a)) goto LAB_0005e5c4;
    }
    else if (param_2 == 0x10e) goto LAB_0005e5c4;
    uVar2 = 0x192fa3ad;
  }
LAB_0005e5b2:
  dfb_windowstack_unlock(uVar3);
  return uVar2;
}
