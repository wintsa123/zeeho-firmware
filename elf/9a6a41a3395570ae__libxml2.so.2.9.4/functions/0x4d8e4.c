// 功能：实现 xmlBufferWriteCHAR：设置、写入或发送数据；调用 xmlBufferCat，根据条件分支处理，读写参数对象字段。
// 名称：xmlBufferWriteCHAR
// 地址：0x4d8e4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlBufferWriteCHAR(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0xc) == 2)) {
    return;
  }
  xmlBufferCat();
  return;
}
