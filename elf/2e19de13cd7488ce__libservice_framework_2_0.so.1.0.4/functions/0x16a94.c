// 功能：读取并返回 this 偏移 4 处的字段。
// 名称：base
// 地址：0x16a94
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCBoolArray::base() */

undefined4 __thiscall service_framework::IPCBoolArray::base(IPCBoolArray *this)

{
  return *(undefined4 *)(this + 4);
}
