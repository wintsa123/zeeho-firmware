// 功能：实现 quit：处理相关业务逻辑；调用 QCoreApplication::quit，操作全局量 LAB_414d0054，返回处理结果。
// 名称：quit
// 地址：0x41599dd6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::quit() */

void QCoreApplication::quit(void)

{
  (*(code *)&LAB_414d0054)(0);
  return;
}
