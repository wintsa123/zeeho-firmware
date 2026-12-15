// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QVariant::QVariant，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00015ef0
// 地址：0x15ef0
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

QVariant * FUN_00015ef0(QVariant *param_1)

{
  QVariant *this;

  if (param_1 == (QVariant *)0x0) {
    this = operator_new(0x10);
    *(undefined4 *)(this + 8) = 0x80000000;
    *(undefined4 *)this = 0;
  }
  else {
    this = operator_new(0x10);
    QVariant::QVariant(this,param_1);
  }
  return this;
}
