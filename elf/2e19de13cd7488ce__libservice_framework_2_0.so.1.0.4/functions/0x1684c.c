// 功能：析构 IPCUCharArray 对象。
// 名称：~IPCUCharArray
// 地址：0x1684c
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCUCharArray::~IPCUCharArray() */

IPCUCharArray * __thiscall service_framework::IPCUCharArray::~IPCUCharArray(IPCUCharArray *this)

{
  if (*(void **)(this + 4) != (void *)0x0) {
    free(*(void **)(this + 4));
  }
  return this;
}
