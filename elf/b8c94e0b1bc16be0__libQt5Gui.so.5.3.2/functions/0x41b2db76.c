// 功能：调用 QTextDocument::documentLayoutChanged 处理状态变化。
// 名称：FUN_41b2db76
// 地址：0x41b2db76
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2db76(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  QTextDocument *this;
  int *local_20;
  int *local_1c;
  undefined4 uStack_18;

  piVar3 = (int *)param_1[0x25];
  if (piVar3 != param_2) {
    this = (QTextDocument *)param_1[1];
    local_20 = param_1;
    local_1c = param_2;
    uStack_18 = param_3;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x10))(piVar3);
    }
    param_1[0x25] = (int)param_2;
    if (piVar3 != (int *)0x0) {
      FUN_41b2ff82(&local_20,param_1 + 0x27);
      while (local_1c != (int *)0x0) {
        FUN_41b2fee8((int)local_1c * 0x3c + *local_20);
        FUN_41b301f8(&local_20);
      }
    }
    QTextDocument::documentLayoutChanged(this);
    *(byte *)(param_1 + 0x3e) = *(byte *)(param_1 + 0x3e) | 2;
    iVar1 = FUN_41b30170(param_1 + 0x26,0);
    QTextDocument::contentsChange(this,0,0,iVar1);
    *(byte *)(param_1 + 0x3e) = *(byte *)(param_1 + 0x3e) & 0xfd;
    piVar3 = (int *)param_1[0x25];
    if (piVar3 != (int *)0x0) {
      uVar2 = FUN_41b30170(param_1 + 0x26,0);
      (**(code **)(*piVar3 + 0x48))(piVar3,0,0,uVar2);
    }
  }
  return;
}
