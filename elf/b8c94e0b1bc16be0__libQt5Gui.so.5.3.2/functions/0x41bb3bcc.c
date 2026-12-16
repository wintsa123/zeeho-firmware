// 功能：QGridLayoutEngine：设置 RowSizeHint。
// 名称：setRowSizeHint
// 地址：0x41bb3bcc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::setRowSizeHint(Qt::SizeHint, int, float, Qt::Orientation) */

void __thiscall
QGridLayoutEngine::setRowSizeHint
          (undefined4 param_1,QGridLayoutEngine *this,undefined4 param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;

  maybeExpandGrid(this,param_4,0xffffffff,param_5,param_5);
  iVar2 = (uint)(param_5 == 2) * 0x14 + 0x28;
  if (*(int *)(*(int *)(this + iVar2) + 4) <= param_4) {
    FUN_41bb58ec(this + iVar2,param_4 + 1);
  }
  FUN_41bb5a08(this + iVar2);
  puVar1 = (undefined4 *)
           FUN_41bb5080(*(int *)(this + (uint)(param_5 == 2) * 0x14 + 0x28) +
                        param_4 * 0x14 +
                        *(int *)(*(int *)(this + (uint)(param_5 == 2) * 0x14 + 0x28) + 0xc),param_3)
  ;
  *puVar1 = param_1;
  return;
}
