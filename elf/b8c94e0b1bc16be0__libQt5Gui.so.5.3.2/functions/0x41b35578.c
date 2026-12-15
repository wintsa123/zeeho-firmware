// 功能：QAbstractTextDocumentLayout：绘制 InlineObject。
// 名称：drawInlineObject
// 地址：0x41b35578
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTextDocumentLayout::drawInlineObject(QPainter*, QRectF const&, QTextInlineObject, int,
   QTextFormat const&) */

void QAbstractTextDocumentLayout::drawInlineObject
               (QAbstractTextDocumentLayout *param_1,undefined4 param_2,undefined4 param_3,
               undefined4 param_4,undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 local_48;
  QTextFormat aQStack_44 [8];
  int *local_3c;
  undefined1 auStack_38 [12];

  iVar2 = *(int *)(param_1 + 4);
  QTextFormat::toCharFormat();
  local_48 = QTextFormat::intProperty(aQStack_44,0x2f00);
  FUN_41b35824(&local_3c,iVar2 + 0x40,&local_48);
  iVar2 = FUN_41ae3b82(auStack_38);
  if (iVar2 != 0) {
    pcVar3 = *(code **)(*local_3c + 0xc);
    uVar1 = document(param_1);
    (*pcVar3)(local_3c,param_2,param_3,uVar1,param_6,param_7);
  }
  FUN_41ad7864(auStack_38);
  QTextFormat::~QTextFormat(aQStack_44);
  return;
}
