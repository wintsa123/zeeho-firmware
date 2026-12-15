// 功能：QInputMethod：设置 InputItemRectangle。
// 名称：setInputItemRectangle
// 地址：0x41aeaa5a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInputMethod::setInputItemRectangle(QRectF const&) */

void __thiscall QInputMethod::setInputItemRectangle(QInputMethod *this,QRectF *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(this + 4);
  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(iVar4 + 0x6c) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar4 + 0x70) = uVar1;
  *(undefined4 *)(iVar4 + 0x74) = uVar2;
  *(undefined4 *)(iVar4 + 0x78) = uVar3;
  return;
}
