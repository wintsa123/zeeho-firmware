// 功能：内部函数：作为内部辅助例程执行数据处理；调用 shared_ptr、AlibabaCloud::OSS::CryptoConfiguration::~CryptoConfiguration，操作全局量 DAT_00273250，读写参数对象字段，返回处理结果。
// 名称：FUN_001a5fd0
// 地址：0x1a5fd0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001a5fd0(undefined4 *param_1)

{
  *param_1 = &DAT_00273250;
  std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>::~shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::SymmetricCipher> *)(param_1 + 5));
  AlibabaCloud::OSS::CryptoConfiguration::~CryptoConfiguration((CryptoConfiguration *)(param_1 + 3))
  ;
  std::shared_ptr<AlibabaCloud::OSS::EncryptionMaterials>::~shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::EncryptionMaterials> *)(param_1 + 1));
  return param_1;
}
