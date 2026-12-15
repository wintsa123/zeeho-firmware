// 功能：实现 waitForFinished：执行同步、等待或加解锁操作；调用 QDBusPendingCall::waitForFinished、FUN_0003f488，根据条件分支处理，返回处理结果。
// 名称：waitForFinished
// 地址：0x3f4e6
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusPendingCall::waitForFinished() */

void __thiscall QDBusPendingCall::waitForFinished(QDBusPendingCall *this)

{
  if (*(int *)this == 0) {
    return;
  }
  FUN_0003f488();
  return;
}
