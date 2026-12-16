// 功能：实现 ENGINE_set_pkey_meths：设置、写入或发送数据；读写参数对象字段，返回处理结果。
// 名称：ENGINE_set_pkey_meths
// 地址：0x1cdf28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_set_pkey_meths(ENGINE *e,ENGINE_PKEY_METHS_PTR f)

{
  *(ENGINE_PKEY_METHS_PTR *)(e + 0x2c) = f;
  return 1;
}
