// 功能：实现 SSL_in_before：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SSL_in_before
// 地址：0x42018
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool SSL_in_before(int param_1)

{
  if (*(int *)(param_1 + 0x40) == 0) {
    return *(int *)(param_1 + 0x2c) == 0;
  }
  return false;
}
