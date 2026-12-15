// 功能：构造 CryptoOptions 对象。
// 名称：CryptoOptions
// 地址：0x9d1a4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* Aws::CryptoOptions::CryptoOptions() */

CryptoOptions * __thiscall Aws::CryptoOptions::CryptoOptions(CryptoOptions *this)

{
  std::function<std::shared_ptr<Aws::Utils::Crypto::HashFactory>()>::function
            ((function<std::shared_ptr<Aws::Utils::Crypto::HashFactory>()> *)this);
  std::function<std::shared_ptr<Aws::Utils::Crypto::HashFactory>()>::function
            ((function<std::shared_ptr<Aws::Utils::Crypto::HashFactory>()> *)(this + 0x10));
  std::function<std::shared_ptr<Aws::Utils::Crypto::HashFactory>()>::function
            ((function<std::shared_ptr<Aws::Utils::Crypto::HashFactory>()> *)(this + 0x20));
  std::function<std::shared_ptr<Aws::Utils::Crypto::HMACFactory>()>::function
            ((function<std::shared_ptr<Aws::Utils::Crypto::HMACFactory>()> *)(this + 0x30));
  std::function<std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>()>::function
            ((function<std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>()> *)
             (this + 0x40));
  std::function<std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>()>::function
            ((function<std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>()> *)
             (this + 0x50));
  std::function<std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>()>::function
            ((function<std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>()> *)
             (this + 0x60));
  std::function<std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>()>::function
            ((function<std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>()> *)
             (this + 0x70));
  std::function<std::shared_ptr<Aws::Utils::Crypto::SecureRandomFactory>()>::function
            ((function<std::shared_ptr<Aws::Utils::Crypto::SecureRandomFactory>()> *)(this + 0x80));
  this[0x90] = (CryptoOptions)0x1;
  return this;
}
