// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::AsymmetricCipher::~AsymmetricCipher，操作全局量 PTR_FUN_001a4a5c_1_00271d54，返回处理结果。
// 名称：FUN_001a4a5c
// 地址：0x1a4a5c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

AsymmetricCipher * FUN_001a4a5c(AsymmetricCipher *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_001a4a5c_1_00271d54;
  AlibabaCloud::OSS::AsymmetricCipher::~AsymmetricCipher(param_1);
  return param_1;
}
