// 功能：实现 OSSL_STORE_INFO_type_string：设置、写入或发送数据；操作全局量 PTR_s_Name_0019a4ec_0x14_001d4a60，根据条件分支处理，返回处理结果。
// 名称：OSSL_STORE_INFO_type_string
// 地址：0x150c98
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined * OSSL_STORE_INFO_type_string(int param_1)

{
  if (param_1 - 1U < 5) {
    return (&PTR_s_Name_0019a4ec_0x14_001d4a60)[param_1 - 1U];
  }
  return (undefined *)0x0;
}
