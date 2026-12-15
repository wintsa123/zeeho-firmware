// 功能：实现 dfb_window_bind：初始化、分配或创建对象并建立所需关联；调用 dfb_windowstack_lock、dfb_windowstack_unlock、fusion_shcalloc、dfb_window_unbind、FUN_0005cb50，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_window_bind
// 地址：0x5dbc8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_window_bind(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_1 == param_2) {
    return 0x192fa3ad;
  }
  iVar5 = *(int *)(param_1 + 0x17c);
  iVar1 = dfb_windowstack_lock(iVar5);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if ((*(int *)(param_1 + 0xb0) << 0x1c < 0) || (*(int *)(param_2 + 0xb0) << 0x1c < 0)) {
    dfb_windowstack_unlock(iVar5);
    return 0x192fa3bd;
  }
  iVar1 = fusion_shcalloc(*(undefined4 *)(iVar5 + 0xb0),1,0x18);
  if (iVar1 == 0) {
    dfb_windowstack_unlock(iVar5);
    iVar2 = 0x192fa3b3;
  }
  else {
    if (*(int *)(param_2 + 0x1a0) != 0) {
      dfb_window_unbind(*(int *)(param_2 + 0x1a0),param_2);
    }
    iVar2 = FUN_0005cb50(param_2,*(int *)(param_1 + 0xb8) + param_3,
                         *(int *)(param_1 + 0xbc) + param_4);
    if (iVar2 == 0) {
      iVar4 = *(int *)(param_1 + 0x19c);
      *(int *)(iVar1 + 0xc) = param_2;
      *(int *)(iVar1 + 0x10) = param_3;
      *(int *)(iVar1 + 0x14) = param_4;
      *(undefined4 *)(iVar1 + 4) = 0;
      if (iVar4 == 0) {
        *(int *)(iVar1 + 8) = iVar1;
        *(int *)(param_1 + 0x19c) = iVar1;
      }
      else {
        iVar3 = *(int *)(iVar4 + 8);
        *(int *)(iVar1 + 8) = iVar3;
        *(int *)(iVar4 + 8) = iVar1;
        *(int *)(iVar3 + 4) = iVar1;
      }
      *(int *)(param_2 + 0x1a0) = param_1;
      dfb_windowstack_unlock(iVar5);
    }
    else {
      fusion_shfree(*(undefined4 *)(iVar5 + 0xb0),iVar1);
      dfb_windowstack_unlock(iVar5);
    }
  }
  return iVar2;
}
