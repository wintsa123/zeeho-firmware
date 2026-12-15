// 功能：QProcess：设置 ProcessEnvironment。
// 名称：setProcessEnvironment
// 地址：0x4155b1ee
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::setProcessEnvironment(QProcessEnvironment const&) */

void QProcess::setProcessEnvironment(QProcessEnvironment *param_1)

{
  (*(code *)&LAB_414d2ad4)(*(int *)(param_1 + 4) + 0x140);
  return;
}
