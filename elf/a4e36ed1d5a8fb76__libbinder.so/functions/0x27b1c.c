// 功能：通过过程链接表转发对 android::operator<< 的调用。
// 名称：operator<<
// 地址：0x27b1c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void android::operator<<(TextOutput *param_1,void *param_2)

{
  operator<<(param_1,param_2);
  return;
}
