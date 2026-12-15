// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QVariant::QVariant、FUN_414d5462，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41501e48
// 地址：0x41501e48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_41501e48(QVariant *param_1)

{
  QVariant *this;

  if (param_1 == (QVariant *)0x0) {
    this = operator_new(0x18);
    *(undefined4 *)(this + 8) = 0x80000000;
    *(undefined4 *)this = 0;
    *(undefined1 **)(this + 0x10) = QArrayData::shared_null;
  }
  else {
    this = operator_new(0x18);
    QVariant::QVariant(this,param_1);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    FUN_414d5462();
  }
  return this;
}
