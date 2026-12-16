// 功能：QTextTableCell：设置 格式。
// 名称：setFormat
// 地址：0x41b43350
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTableCell::setFormat(QTextCharFormat const&) */

void __thiscall QTextTableCell::setFormat(QTextTableCell *this,QTextCharFormat *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  QTextFormat aQStack_30 [8];
  int local_28;
  undefined4 uStack_24;
  QTextFormat aQStack_20 [12];

  QTextFormat::QTextFormat(aQStack_30,(QTextFormat *)param_1);
  QTextFormat::clearProperty((int)aQStack_30);
  FUN_41b25e38(aQStack_30,3);
  iVar1 = QTextObject::docHandle(*(QTextObject **)this);
  uStack_24 = *(undefined4 *)(this + 4);
  local_28 = iVar1 + 0x98;
  iVar2 = FUN_41b27422(&local_28);
  FUN_41b1d890(aQStack_20,iVar1 + 0x7c,*(undefined4 *)(iVar2 + 0x1c));
  uVar3 = FUN_41b44cb8(aQStack_20);
  FUN_41b44cdc(aQStack_30,uVar3);
  uVar3 = FUN_41b44cca(aQStack_20);
  FUN_41b44d0e(aQStack_30,uVar3);
  uVar3 = FUN_41b44dd2(&local_28);
  FUN_41b2ec0a(iVar1,uVar3,1,aQStack_30,2);
  QTextFormat::~QTextFormat(aQStack_20);
  QTextFormat::~QTextFormat(aQStack_30);
  return;
}
