// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QDBusError::QDBusError，根据条件分支处理，返回处理结果。
// 名称：FUN_0003bde6
// 地址：0x3bde6
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QDBusError * FUN_0003bde6(QDBusError *param_1)

{
  QDBusError *this;

  if (param_1 == (QDBusError *)0x0) {
    this = operator_new(0x10);
    QDBusError::QDBusError(this);
  }
  else {
    this = operator_new(0x10);
    QDBusError::QDBusError(this,param_1);
  }
  return this;
}
