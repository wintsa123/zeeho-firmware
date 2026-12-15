// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::style、FUN_418fa8b2、FUN_418f89e0、operator_new、QVariantAnimation::QVariantAnimation，操作全局量 PTR_metaObject_41a2b284，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418faac8
// 地址：0x418faac8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418faac8(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  QVariantAnimation *this;
  QWidget *this_00;
  QVariant *pQVar4;
  QEasingCurve aQStack_30 [20];

  this_00 = *(QWidget **)(param_2 + 4);
  piVar1 = (int *)QWidget::style(this_00);
  iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x65,0,this_00,0);
  if (iVar2 == 0) {
    uVar3 = FUN_418fa8b2(param_2 + 0x114,param_1,0);
    FUN_418f89e0(param_2,uVar3);
  }
  else {
    if (*(int *)(param_1 + 0x70) == 0) {
      this = operator_new(0x10);
      QVariantAnimation::QVariantAnimation(this,(QObject *)0x0);
      *(int *)(this + 8) = param_1;
      *(int *)(this + 0xc) = param_2;
      *(undefined ***)this = &PTR_metaObject_41a2b284;
      QEasingCurve::QEasingCurve(aQStack_30,3);
      QVariantAnimation::setEasingCurve((QEasingCurve *)this);
      QEasingCurve::~QEasingCurve(aQStack_30);
      *(QVariantAnimation **)(param_1 + 0x70) = this;
    }
    pQVar4 = *(QVariant **)(param_1 + 0x70);
    QVariant::QVariant((QVariant *)aQStack_30,*(int *)(param_1 + 0x6c));
    QVariantAnimation::setStartValue(pQVar4);
    QVariant::~QVariant((QVariant *)aQStack_30);
    pQVar4 = *(QVariant **)(param_1 + 0x70);
    QVariant::QVariant((QVariant *)aQStack_30,0);
    QVariantAnimation::setEndValue(pQVar4);
    QVariant::~QVariant((QVariant *)aQStack_30);
    QVariantAnimation::setDuration(*(int *)(param_1 + 0x70));
    QAbstractAnimation::start(*(undefined4 *)(param_1 + 0x70),0);
  }
  return;
}
