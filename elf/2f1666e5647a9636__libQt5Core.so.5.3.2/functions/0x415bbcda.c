// 功能：构造 QTextCodec 对象。
// 名称：QTextCodec
// 地址：0x415bbcda
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCodec::QTextCodec() */

QTextCodec * __thiscall QTextCodec::QTextCodec(QTextCodec *this)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  QTextCodec *pQVar4;
  undefined1 auStack_14 [8];

  *(undefined ***)this = &PTR___cxa_pure_virtual_41787d1c;
  pQVar4 = this;
  uVar1 = FUN_415bb868();
  FUN_414de02c(auStack_14,uVar1);
  iVar2 = FUN_415b78b8();
  if (**(uint **)(iVar2 + 8) < 2) {
    puVar3 = (undefined4 *)QListData::prepend((QListData *)(iVar2 + 8));
    *puVar3 = this;
  }
  else {
    puVar3 = (undefined4 *)FUN_415bc7c4((QListData *)(iVar2 + 8),0,1,**(uint **)(iVar2 + 8),pQVar4);
    *puVar3 = this;
  }
  FUN_415bb854(auStack_14);
  return this;
}
