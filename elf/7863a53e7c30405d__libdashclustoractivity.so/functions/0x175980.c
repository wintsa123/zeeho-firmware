// 功能：构造两个 QString 的结构体：用两个 C 字符串参数分别初始化 param_1+0 与 param_1+4 的 QString 并返回 param_1。
// 名称：FUN_00175980
// 地址：0x175980
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

QString * FUN_00175980(QString *param_1,char *param_2,char *param_3)

{
  QString::QString(param_1,param_2);
  QString::QString(param_1 + 4,param_3);
  return param_1;
}
