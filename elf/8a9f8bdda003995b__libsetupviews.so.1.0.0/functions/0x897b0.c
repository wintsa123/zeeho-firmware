// 功能：SetupPassWord：设置 CheckItem。
// 名称：setCheckItem
// 地址：0x897b0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupPassWord::setCheckItem(QSharedPointer<SetupItem>) */

void __thiscall SetupPassWord::setCheckItem(SetupPassWord *this,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  uVar3 = *param_2;
  piVar2 = (int *)param_2[1];
  if (piVar2 != (int *)0x0) {
    QBasicAtomicOps<4>::ref<int>(piVar2);
    QBasicAtomicOps<4>::ref<int>(piVar2 + 1);
  }
  iVar1 = *(int *)(this + 0x28);
  *(undefined4 *)(this + 0x24) = uVar3;
  *(int **)(this + 0x28) = piVar2;
  if (iVar1 != 0) {
    FUN_00089730();
  }
  return;
}
