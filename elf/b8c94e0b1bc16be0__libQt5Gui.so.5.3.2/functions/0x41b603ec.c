// 功能：QColor：执行赋值操作。
// 名称：operator=
// 地址：0x41b603ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::TEMPNAMEPLACEHOLDERVALUE(QColor const&) */

QColor * __thiscall QColor::operator=(QColor *this,QColor *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  *(undefined4 *)this = *(undefined4 *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 8);
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = uVar1;
  *(short *)(this + 0xc) = (short)uVar2;
  return this;
}
