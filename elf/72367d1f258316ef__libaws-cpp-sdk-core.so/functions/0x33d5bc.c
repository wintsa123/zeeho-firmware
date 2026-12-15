// 功能：将 param_1 写入 this 偏移 8 处的字段。
// 名称：SetUnderlyingSocket
// 地址：0x33d5bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Net::SimpleUDP::SetUnderlyingSocket(int) */

void __thiscall Aws::Net::SimpleUDP::SetUnderlyingSocket(SimpleUDP *this,int param_1)

{
  *(int *)(this + 8) = param_1;
  return;
}
