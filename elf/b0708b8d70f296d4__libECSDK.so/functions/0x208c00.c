// 功能：实现 ECDSA_METHOD_set_flags：设置、写入或发送数据；读写参数对象字段。
// 名称：ECDSA_METHOD_set_flags
// 地址：0x208c00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ECDSA_METHOD_set_flags(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x10) = param_2 | 2;
  return;
}
