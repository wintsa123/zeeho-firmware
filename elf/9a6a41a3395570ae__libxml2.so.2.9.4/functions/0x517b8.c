// 功能：实现 xmlOutputBufferCreateBuffer：初始化、分配或创建对象并建立所需关联；调用 xmlAllocOutputBufferInternal，根据条件分支处理。
// 名称：xmlOutputBufferCreateBuffer
// 地址：0x517b8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlOutputBufferCreateBuffer(int param_1,undefined4 param_2)

{
  int *piVar1;

  if ((param_1 != 0) &&
     (piVar1 = (int *)xmlAllocOutputBufferInternal(param_2), piVar1 != (int *)0x0)) {
    *piVar1 = param_1;
    piVar1[1] = 0x5050d;
    piVar1[2] = 0;
  }
  return;
}
