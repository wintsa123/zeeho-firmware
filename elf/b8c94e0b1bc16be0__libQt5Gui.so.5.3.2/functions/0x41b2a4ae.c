// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextFormat::QTextFormat、QTextFormat::properties、QTextFormat::property、QVariant::cmp、QVariant::~QVariant，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b2a4ae
// 地址：0x41b2a4ae
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QTextFormat * FUN_41b2a4ae(QTextFormat *param_1,int param_2,QTextFormat *param_3)

{
  int iVar1;
  int local_34;
  QTextFormat aQStack_30 [16];

  QTextFormat::QTextFormat(param_1,param_3);
  QTextFormat::properties();
  if (*(int *)(local_34 + 0xc) == 0) {
    iVar1 = local_34 + 8;
  }
  else {
    iVar1 = *(int *)(local_34 + 0x14);
  }
  while (local_34 + 8 != iVar1) {
    QTextFormat::property(aQStack_30,param_2);
    iVar1 = QVariant::cmp((QVariant *)(iVar1 + 0x10));
    QVariant::~QVariant((QVariant *)aQStack_30);
    if (iVar1 != 0) {
      QTextFormat::clearProperty((int)param_1);
    }
    iVar1 = QMapNodeBase::nextNode();
  }
  FUN_41b258c6(&local_34);
  return param_1;
}
