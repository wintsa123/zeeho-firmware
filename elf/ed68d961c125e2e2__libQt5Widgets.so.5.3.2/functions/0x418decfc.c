// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418dec6c、QWidgetTextControl::document、QTextDocument::defaultTextOption、SUB21、QTextDocument::setDefaultTextOption，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418decfc
// 地址：0x418decfc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418decfc(int param_1)

{
  QTextOption *pQVar1;
  QTextFormat *pQVar2;
  byte bVar3;
  uint in_fpscr;
  float fVar4;
  QTextFormat aQStack_44 [8];
  int local_3c [2];
  int local_34;
  QTextOption local_2c;
  byte local_2b;

  if ((int)((uint)*(byte *)(param_1 + 0x15c) << 0x1e) < 0) {
    FUN_418dec6c();
    if (*(QWidgetTextControl **)(param_1 + 0x164) != (QWidgetTextControl *)0x0) {
      pQVar1 = (QTextOption *)
               QWidgetTextControl::document(*(QWidgetTextControl **)(param_1 + 0x164));
      QTextDocument::defaultTextOption();
      local_2c = SUB21(*(ushort *)(param_1 + 0x158),0);
      if ((*(ushort *)(param_1 + 0x158) & 0x1000) == 0) {
        bVar3 = 2;
      }
      else {
        bVar3 = 1;
      }
      local_2b = local_2b & 0xf0 | bVar3;
      QTextDocument::setDefaultTextOption(pQVar1);
      QTextDocument::rootFrame();
      QTextObject::format();
      QTextFormat::toFrameFormat();
      QTextFormat::~QTextFormat((QTextFormat *)local_3c);
      QTextFrameFormat::setMargin(0.0);
      pQVar2 = (QTextFormat *)QTextDocument::rootFrame();
      QTextObject::setFormat(pQVar2);
      FUN_418deb9a((QTextFormat *)local_3c,param_1);
      fVar4 = (float)VectorSignedToFloat((local_34 - local_3c[0]) + 1,(byte)(in_fpscr >> 0x16) & 3);
      QTextDocument::setTextWidth(fVar4);
      QTextFormat::~QTextFormat(aQStack_44);
      QTextOption::~QTextOption(&local_2c);
    }
    *(byte *)(param_1 + 0x15c) = *(byte *)(param_1 + 0x15c) & 0xfd;
  }
  return;
}
