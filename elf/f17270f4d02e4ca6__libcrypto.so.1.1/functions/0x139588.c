// 功能：实现 RSA_set_flags：设置、写入或发送数据；读写参数对象字段。
// 名称：RSA_set_flags
// 地址：0x139588
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void RSA_set_flags(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | param_2;
  return;
}
