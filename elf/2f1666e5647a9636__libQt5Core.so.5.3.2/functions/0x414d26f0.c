// 功能：通过过程链接表转发对 qt_safe_select 的调用。
// 名称：qt_safe_select
// 地址：0x414d26f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void qt_safe_select(int param_1,fd_set *param_2,fd_set *param_3,fd_set *param_4,timespec *param_5)

{
  qt_safe_select(param_1,param_2,param_3,param_4,param_5);
  return;
}
