// 功能：QImageReader：设置 ScaledSize。
// 名称：setScaledSize
// 地址：0x41af7efc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::setScaledSize(QSize const&) */

void __thiscall QImageReader::setScaledSize(QImageReader *this,QSize *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)this;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x28) = uVar1;
  return;
}
