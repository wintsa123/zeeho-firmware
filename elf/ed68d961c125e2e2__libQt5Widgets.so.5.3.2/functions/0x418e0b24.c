// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QPropertyAnimation::QPropertyAnimation、FUN_4186e0b6、QArrayData::deallocate、QVariantAnimation::setDuration，操作全局量 DAT_419a7350，根据条件分支处理。
// 名称：FUN_418e0b24
// 地址：0x418e0b24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e0b24(float param_1,QObject *param_2)

{
  QPropertyAnimation *this;
  int iVar1;
  QArrayData *local_28 [4];

  local_28[0] = (QArrayData *)&DAT_419a7350;
  this = operator_new(8);
  QPropertyAnimation::QPropertyAnimation(this,param_2,(QByteArray *)local_28,(QObject *)0x0);
  iVar1 = FUN_4186e0b6(local_28[0]);
  if (iVar1 == 0) {
    QArrayData::deallocate(local_28[0],1,4);
  }
  QVariantAnimation::setDuration((int)this);
  QVariant::QVariant((QVariant *)local_28,param_1);
  QVariantAnimation::setEndValue((QVariant *)this);
  QVariant::~QVariant((QVariant *)local_28);
  QAbstractAnimation::start(this,1);
  return;
}
