// 功能：QTextDocument：设置 Html。
// 名称：setHtml
// 地址：0x41b2a312
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::setHtml(QString const&) */

void __thiscall QTextDocument::setHtml(QTextDocument *this,QString *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QArrayData *pQVar5;
  QTextFormat *this_00;
  undefined1 auStack_70 [32];
  QArrayData *local_50;
  undefined1 auStack_48 [4];
  QArrayData *local_44;
  QTextCursor aQStack_38 [28];

  iVar3 = *(int *)(this + 4);
  uVar1 = *(undefined1 *)(iVar3 + 0x50);
  FUN_41b2e182(iVar3,0);
  iVar2 = *(int *)(iVar3 + 100);
  *(int *)(iVar3 + 100) = iVar2 + 1;
  if (iVar2 == 0) {
    *(int *)(iVar3 + 0x58) = *(int *)(iVar3 + 0x58) + 1;
  }
  FUN_41b2f670(iVar3);
  FUN_41b3fc1c(auStack_70,this,param_1,1,0);
  FUN_41b413f0(auStack_70);
  QTextCursor::~QTextCursor(aQStack_38);
  iVar2 = FUN_41ad6ab4(local_44);
  if (iVar2 == 0) {
    iVar4 = *(int *)(local_44 + 0xc);
    iVar2 = *(int *)(local_44 + 4);
    for (pQVar5 = local_44 + iVar4; pQVar5 != local_44 + iVar2 * 0x28 + iVar4;
        pQVar5 = pQVar5 + 0x28) {
      FUN_41ad7864(pQVar5);
    }
    QArrayData::deallocate(local_44,0x28,4);
  }
  FUN_41ada9e8(auStack_48);
  iVar2 = FUN_41ad6ab4(local_50);
  if (iVar2 == 0) {
    iVar4 = *(int *)(local_50 + 0xc);
    iVar2 = *(int *)(local_50 + 4);
    for (this_00 = (QTextFormat *)(local_50 + iVar4);
        this_00 != (QTextFormat *)(local_50 + iVar2 * 0x14 + iVar4); this_00 = this_00 + 0x14) {
      FUN_41ad7864(this_00 + 0xc);
      QTextFormat::~QTextFormat(this_00);
    }
    QArrayData::deallocate(local_50,0x14,4);
  }
  FUN_41b2cc56(auStack_70);
  FUN_41b2eba8(iVar3);
  FUN_41b2e182(iVar3,uVar1);
  return;
}
