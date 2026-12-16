// 功能：析构 IPCIntArray 对象。
// 名称：~IPCIntArray
// 地址：0x1682c
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCIntArray::~IPCIntArray() */

IPCIntArray * __thiscall service_framework::IPCIntArray::~IPCIntArray(IPCIntArray *this)

{
  if (*(void **)(this + 4) != (void *)0x0) {
    free(*(void **)(this + 4));
  }
  return this;
}
