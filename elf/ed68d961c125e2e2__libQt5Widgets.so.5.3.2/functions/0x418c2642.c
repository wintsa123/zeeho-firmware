// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant、std::swap<QVariant::Private>、QVariant::~QVariant、QWidget::update、QVariant::cmp，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c2642
// 地址：0x418c2642
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c2642(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  QWidget *this;
  QVariant aQStack_58 [16];
  undefined4 local_48 [2];
  undefined4 local_40;
  Private aPStack_38 [20];

  this = (QWidget *)param_1[1];
  QVariant::QVariant(aQStack_58,(QVariant *)(param_1 + 0x44));
  local_40 = 0x80000000;
  local_48[0] = 0;
  (**(code **)(*param_1 + 0x18))(aPStack_38,param_1,param_2,(QVariant *)local_48,0);
  std::swap<QVariant::Private>((Private *)(param_1 + 0x44),aPStack_38);
  QVariant::~QVariant((QVariant *)aPStack_38);
  QVariant::~QVariant((QVariant *)local_48);
  *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0x7e;
  if (param_4 != 0) {
    (**(code **)(*param_1 + 0x1c))(param_1);
  }
  QWidget::update(this);
  if ((param_3 == 1) || ((param_3 == 0 && (iVar1 = QVariant::cmp(aQStack_58), iVar1 == 0)))) {
    (**(code **)(*param_1 + 0x20))(param_1,param_3,aQStack_58);
  }
  QVariant::~QVariant(aQStack_58);
  return;
}
