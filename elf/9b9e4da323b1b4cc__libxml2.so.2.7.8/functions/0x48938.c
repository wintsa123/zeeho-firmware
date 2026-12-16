// 功能：实现 xmlOutputBufferCreateBuffer：初始化、分配或创建对象并建立所需关联；调用 xmlOutputBufferCreateIO，根据条件分支处理。
// 名称：xmlOutputBufferCreateBuffer
// 地址：0x48938
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlOutputBufferCreateBuffer(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return;
  }
  xmlOutputBufferCreateIO(0x479e5,0,param_1,param_2);
  return;
}
