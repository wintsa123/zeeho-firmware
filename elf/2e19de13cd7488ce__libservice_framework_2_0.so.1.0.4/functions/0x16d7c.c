// 功能：读取并返回 this 偏移 8 处的字段。
// 名称：size
// 地址：0x16d7c
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCUCharArray::size() */

undefined4 __thiscall service_framework::IPCUCharArray::size(IPCUCharArray *this)

{
  return *(undefined4 *)(this + 8);
}
