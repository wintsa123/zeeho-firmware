// 功能：QMovie：设置 Device。
// 名称：setDevice
// 地址：0x41afe0f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::setDevice(QIODevice*) */

void __thiscall QMovie::setDevice(QMovie *this,QIODevice *param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  QImageReader::setDevice(*(QImageReader **)(iVar1 + 0x40),param_1);
  FUN_41afe094(iVar1);
  return;
}
