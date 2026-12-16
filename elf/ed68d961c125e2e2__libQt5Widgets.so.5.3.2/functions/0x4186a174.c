// 功能：通过过程链接表转发对 QString::insert 的调用。
// 名称：insert
// 地址：0x4186a174
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QString::insert(int param_1,QChar *param_2,int param_3)

{
  insert(param_1,param_2,param_3);
  return;
}
