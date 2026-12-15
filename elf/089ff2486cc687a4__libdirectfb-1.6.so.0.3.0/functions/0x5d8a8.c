// 功能：实现 dfb_window_move：复制、移动或整理数据；调用 dfb_windowstack_lock、dfb_windowstack_unlock、FUN_0005cb50，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_window_move
// 地址：0x5d8a8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_window_move(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  uVar3 = *(undefined4 *)(param_1 + 0x17c);
  iVar4 = param_4;
  iVar1 = dfb_windowstack_lock(uVar3);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if ((*(uint *)(param_1 + 0xb0) & 8) == 0) {
    if (*(int *)(param_1 + 0x1a0) != 0) {
      dfb_windowstack_unlock(uVar3);
      return 0x192fa3ad;
    }
    iVar1 = *(int *)(param_1 + 0xb8);
    if (param_4 != 0) {
      param_2 = param_2 + iVar1;
      param_3 = param_3 + *(int *)(param_1 + 0xbc);
    }
    if ((param_2 != iVar1) || (iVar1 = *(int *)(param_1 + 0xbc), uVar2 = 0, iVar1 != param_3)) {
      uVar2 = FUN_0005cb50(param_1,param_2,param_3,iVar1,iVar4);
    }
    dfb_windowstack_unlock(uVar3);
  }
  else {
    dfb_windowstack_unlock(uVar3);
    uVar2 = 0x192fa3bd;
  }
  return uVar2;
}
