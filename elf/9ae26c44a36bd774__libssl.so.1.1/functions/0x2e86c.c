// 功能：实现 SSL_get0_CA_list：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x4e0、0x4d0，返回处理结果。
// 名称：SSL_get0_CA_list
// 地址：0x2e86c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_get0_CA_list(int param_1)

{
  if (*(int *)(param_1 + 0x4e0) == 0) {
    return *(int *)(*(int *)(param_1 + 0x4d0) + 0xa4);
  }
  return *(int *)(param_1 + 0x4e0);
}
