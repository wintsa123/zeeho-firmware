// 功能：QAbstractTextDocumentLayout：调整大小 InlineObject。
// 名称：resizeInlineObject
// 地址：0x41b354e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTextDocumentLayout::resizeInlineObject(QTextInlineObject, int, QTextFormat const&) */

void QAbstractTextDocumentLayout::resizeInlineObject
               (QAbstractTextDocumentLayout *param_1,undefined4 param_2,undefined4 param_3,
               undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 local_50;
  undefined4 uStack_4c;
  QTextFormat aQStack_44 [8];
  undefined8 local_3c;
  int *local_34;
  undefined1 auStack_30 [12];

  iVar2 = *(int *)(param_1 + 4);
  local_50 = param_2;
  uStack_4c = param_3;
  QTextFormat::toCharFormat();
  local_3c._0_4_ = QTextFormat::intProperty(aQStack_44,0x2f00);
  FUN_41b35824(&local_34,iVar2 + 0x40,&local_3c);
  iVar2 = FUN_41ae3b82(auStack_30);
  if (iVar2 != 0) {
    pcVar3 = *(code **)(*local_34 + 8);
    uVar1 = document(param_1);
    local_3c = (*pcVar3)(local_34,uVar1,param_4,param_5);
    QTextInlineObject::setWidth((QTextInlineObject *)&local_50,(float)local_3c);
    QTextInlineObject::setAscent((QTextInlineObject *)&local_50,local_3c._4_4_);
    QTextInlineObject::setDescent((QTextInlineObject *)&local_50,0.0);
  }
  FUN_41ad7864(auStack_30);
  QTextFormat::~QTextFormat(aQStack_44);
  return;
}
