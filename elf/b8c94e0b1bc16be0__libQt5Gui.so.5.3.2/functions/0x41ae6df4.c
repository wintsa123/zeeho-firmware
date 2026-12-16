// 功能：构造 QCursor 对象。
// 名称：QCursor
// 地址：0x41ae6df4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCursor::QCursor() */

QCursor * __thiscall QCursor::QCursor(QCursor *this)

{
  int iVar1;
  undefined4 uVar2;

  if (DAT_41bfa920 == '\0') {
    iVar1 = QCoreApplication::startingUp();
    uVar2 = 0;
    if (iVar1 != 0) goto LAB_41ae6e06;
    FUN_41ae6cea();
  }
  uVar2 = DAT_41bfa924;
  FUN_41ade9bc(DAT_41bfa924);
LAB_41ae6e06:
  *(undefined4 *)this = uVar2;
  return this;
}
