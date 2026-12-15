// 功能：实现 xmlBufferWriteChar：设置、写入或发送数据；调用 xmlBufferCCat，根据条件分支处理，读写参数对象字段。
// 名称：xmlBufferWriteChar
// 地址：0x4d8f0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlBufferWriteChar(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0xc) == 2)) {
    return;
  }
  xmlBufferCCat();
  return;
}
