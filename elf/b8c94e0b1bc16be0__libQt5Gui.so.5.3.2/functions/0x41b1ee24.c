// 功能：QTextLayout：设置 PreeditArea。
// 名称：setPreeditArea
// 地址：0x41b1ee24
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::setPreeditArea(int, QString const&) */

void __thiscall QTextLayout::setPreeditArea(QTextLayout *this,int param_1,QString *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *local_1c;

  piVar4 = *(int **)(*(int *)this + 0x6c);
  local_1c = (undefined4 *)param_1;
  if (piVar4 == (int *)0x0) {
    if (param_1 != -1) goto LAB_41b1ee5e;
    local_1c = &QArrayData::shared_null;
  }
  else {
    if (param_1 != *piVar4) goto LAB_41b1ee5e;
    local_1c = (undefined4 *)piVar4[1];
    FUN_41ad6a76();
  }
  iVar1 = ::operator==((QString *)&local_1c,param_2);
  FUN_41ad6ade((QString *)&local_1c);
  if (iVar1 != 0) {
    return;
  }
LAB_41b1ee5e:
  QTextEngine::setPreeditArea(*(QTextEngine **)this,param_1,param_2);
  iVar1 = *(int *)(*(int *)this + 0x28);
  if (iVar1 != 0) {
    uVar2 = QTextBlock::position((QTextBlock *)(*(int *)this + 0x28));
    uVar3 = QTextBlock::length((QTextBlock *)(*(int *)this + 0x28));
    FUN_41b2d870(iVar1,uVar2,uVar3);
  }
  return;
}
