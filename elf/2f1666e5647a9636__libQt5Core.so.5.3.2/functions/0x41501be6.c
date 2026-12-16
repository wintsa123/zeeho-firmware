// 功能：将调用转交给 QString::insert。
// 名称：FUN_41501be6
// 地址：0x41501be6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41501be6(QString *param_1,undefined4 param_2)

{
  QString::insert(param_1,0,param_2);
  return;
}
