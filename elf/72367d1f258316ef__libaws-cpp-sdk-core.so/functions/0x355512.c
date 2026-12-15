// 功能：按算法类型和密钥/IV 参数从工厂注册表构造相应 SymmetricCipher 的 shared_ptr。
// 名称：CreateImplementation
// 地址：0x355512
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCipherFactory::CreateImplementation(Aws::Utils::CryptoBuffer const&,
   Aws::Utils::CryptoBuffer const*) const */

CryptoBuffer *
Aws::Utils::Crypto::SymmetricCipherFactory::CreateImplementation
          (CryptoBuffer *param_1,CryptoBuffer *param_2)

{
  undefined4 in_r2;

  (**(code **)(*(int *)param_2 + 8))(param_1,param_2,in_r2);
  return param_1;
}
