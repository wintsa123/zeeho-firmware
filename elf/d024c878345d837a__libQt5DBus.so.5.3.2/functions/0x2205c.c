// 功能：实现 lastError：输出日志或调试信息；调用 QDBusConnection::lastError、QDBusError::QDBusError，根据条件分支处理，返回处理结果。
// 名称：lastError
// 地址：0x2205c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::lastError() const */

void QDBusConnection::lastError(void)

{
  QDBusError *in_r0;
  int *in_r1;

  if (*in_r1 == 0) {
    QDBusError::QDBusError(in_r0);
  }
  else {
    QDBusError::QDBusError(in_r0,(QDBusError *)(*in_r1 + 0x44));
  }
  return;
}
