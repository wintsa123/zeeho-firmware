// 功能：BalanceAdjustArea：设置 CurrentValue。
// 名称：setCurrentValue
// 地址：0x76dc2
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BalanceAdjustArea::setCurrentValue(int, int) */

void __thiscall BalanceAdjustArea::setCurrentValue(BalanceAdjustArea *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = -param_1;
  iVar1 = -param_2;
  *(int *)(this + 0x30) = iVar2;
  *(int *)(this + 0x38) = iVar1;
  iVar3 = *(int *)(this + 0x24) - *(int *)(this + 0x1c);
  iVar2 = __aeabi_idiv(iVar3 * iVar2 + iVar2,*(undefined4 *)(this + 0x2c),iVar1,iVar3,this,iVar2);
  iVar2 = (iVar3 + 1) / 2 + iVar2 / 2;
  if ((-1 < iVar2) && (iVar2 <= iVar3 + 1)) {
    iVar3 = (*(int *)(this + 0x28) - *(int *)(this + 0x20)) + 1;
    iVar2 = __aeabi_idiv((*(int *)(this + 0x28) - *(int *)(this + 0x20)) * iVar1 + iVar1,
                         *(undefined4 *)(this + 0x34));
    iVar2 = iVar3 / 2 + iVar2 / 2;
    if ((-1 < iVar2) && (iVar2 <= iVar3)) {
      QWidget::move(*(QPoint **)(this + 0x18));
    }
  }
  return;
}
