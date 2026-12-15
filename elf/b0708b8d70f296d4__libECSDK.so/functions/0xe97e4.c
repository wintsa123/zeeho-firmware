// 功能：通过过程链接表转发对 ERR_add_error_data 的调用。
// 名称：ERR_add_error_data
// 地址：0xe97e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ERR_add_error_data(int num,...)

{
  ERR_add_error_data(num);
  return;
}
