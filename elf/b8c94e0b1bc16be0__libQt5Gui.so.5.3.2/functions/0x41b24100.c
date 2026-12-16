// 功能：QTextFormat：设置 Property。
// 名称：setProperty
// 地址：0x41b24100
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormat::setProperty(int, QVector<QTextLength> const&) */

void __thiscall QTextFormat::setProperty(QTextFormat *this,int param_1,QVector *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *local_34;
  QTextLength aQStack_30 [20];

  if (*(int *)this == 0) {
    pvVar1 = operator_new(0x18);
    FUN_41b24c18();
    FUN_41b24eee(this,pvVar1);
  }
  iVar3 = 0;
  local_34 = &QListData::shared_null;
  while( true ) {
    if (*(int *)(*(int *)param_2 + 4) <= iVar3) break;
    iVar3 = iVar3 + 1;
    QTextLength::operator_cast_to_QVariant(aQStack_30);
    FUN_41b251be((QList *)&local_34,aQStack_30);
    ::QVariant::~QVariant((QVariant *)aQStack_30);
  }
  FUN_41b25e28(this);
  uVar2 = *(undefined4 *)this;
  ::QVariant::QVariant((QVariant *)aQStack_30,(QList *)&local_34);
  FUN_41b255d0(uVar2,param_1,aQStack_30);
  ::QVariant::~QVariant((QVariant *)aQStack_30);
  FUN_41b24ebc((QList *)&local_34);
  return;
}
