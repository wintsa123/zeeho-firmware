// 功能：实现 dfb_window_set_cursor_shape：设置、写入或发送数据；调用 dfb_windowstack_lock、fusion_ref_down、fusion_ref_up、dfb_windowstack_cursor_set_shape、dfb_windowstack_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_window_set_cursor_shape
// 地址：0x5d814
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_window_set_cursor_shape(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar3 = *(undefined4 *)(param_1 + 0x17c);
  uVar4 = param_4;
  iVar1 = dfb_windowstack_lock(uVar3);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if ((*(uint *)(param_1 + 0xb0) & 8) == 0) {
    iVar1 = *(int *)(param_1 + 0x1e8);
    *(undefined4 *)(param_1 + 0x1e0) = param_3;
    *(undefined4 *)(param_1 + 0x1e4) = param_4;
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x1e8) = 0;
      fusion_ref_down(iVar1 + 0x20,1);
    }
    iVar1 = 0;
    if (param_2 != 0) {
      iVar2 = fusion_ref_up(param_2 + 0x20,1);
      if (iVar2 == 0) {
        *(int *)(param_1 + 0x1e8) = param_2;
        if (*(int *)(param_1 + 0xb0) << 0x1e < 0) {
          dfb_windowstack_cursor_set_shape(uVar3,param_2,param_3,param_4,uVar4);
          iVar1 = iVar2;
        }
      }
      else {
        iVar1 = iVar2;
      }
    }
    dfb_windowstack_unlock(uVar3);
  }
  else {
    dfb_windowstack_unlock(uVar3);
    iVar1 = 0x192fa3bd;
  }
  return iVar1;
}
