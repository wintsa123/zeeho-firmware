// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418c2318、FUN_418c17a2、QVariant::cmp、QVariant::~QVariant、FUN_418c2642，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c2844
// 地址：0x418c2844
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c2844(int *param_1,QVariant *param_2,uint param_3)

{
  int iVar1;
  QVariant *pQVar2;
  QWidget *this;
  char in_CY;
  int local_48 [2];
  undefined4 local_40;
  QVariant aQStack_38 [20];

  this = (QWidget *)param_1[1];
  (**(code **)(*param_1 + 0x38))();
  QVariant::operator=((QVariant *)(param_1 + 0x48),param_2);
  iVar1 = FUN_418c2318(param_2,param_3);
  pQVar2 = (QVariant *)(param_3 & iVar1 >> 0x20);
  if (in_CY == '\0') {
    pQVar2 = param_2;
  }
  QVariant::operator=((QVariant *)(param_1 + 0x4c),pQVar2);
  param_1[0x61] = -1;
  param_1[0x62] = -1;
  param_1[99] = -1;
  param_1[100] = -1;
  FUN_418c17a2(param_1);
  pQVar2 = (QVariant *)(param_1 + 0x44);
  local_40 = 0x80000000;
  local_48[0] = 0;
  (**(code **)(*param_1 + 0x18))(aQStack_38,param_1,pQVar2,(QVariant *)local_48,0);
  iVar1 = QVariant::cmp(aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant((QVariant *)local_48);
  if (iVar1 == 0) {
    local_40 = 0x80000000;
    local_48[0] = iVar1;
    (**(code **)(*param_1 + 0x18))(aQStack_38,param_1,pQVar2,(QVariant *)local_48,0);
    FUN_418c2642(param_1,aQStack_38,0,1);
    QVariant::~QVariant(aQStack_38);
    QVariant::~QVariant((QVariant *)local_48);
  }
  else {
    iVar1 = QVariant::cmp(pQVar2);
    if ((iVar1 != 0) && (*(int *)(param_1[0x43] + 4) != 0)) {
      (**(code **)(*param_1 + 0x1c))(param_1);
    }
  }
  QWidget::updateGeometry(this);
  return;
}
