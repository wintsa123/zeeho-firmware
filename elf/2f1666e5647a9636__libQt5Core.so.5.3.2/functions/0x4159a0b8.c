// 功能：实现 qAppName：处理相关业务逻辑；调用 QCoreApplicationPrivate::checkInstance、QCoreApplicationPrivate::appName，使用字符串 "qAppName"，根据条件分支处理，返回处理结果。
// 名称：qAppName
// 地址：0x4159a0b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qAppName() */

void qAppName(void)

{
  undefined4 *in_r0;
  int iVar1;

  iVar1 = QCoreApplicationPrivate::checkInstance("qAppName");
  if (iVar1 == 0) {
    *in_r0 = QArrayData::shared_null;
  }
  else {
    QCoreApplicationPrivate::appName();
  }
  return;
}
