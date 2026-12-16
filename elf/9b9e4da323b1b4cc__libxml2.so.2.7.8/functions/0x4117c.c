// 功能：实现 xmlSetBufferAllocationScheme：设置、写入或发送数据；调用 __xmlBufferAllocScheme，根据条件分支处理。
// 名称：xmlSetBufferAllocationScheme
// 地址：0x4117c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSetBufferAllocationScheme(uint param_1)

{
  uint *puVar1;

  if (param_1 < 2) {
    puVar1 = (uint *)__xmlBufferAllocScheme();
    *puVar1 = param_1;
  }
  return;
}
