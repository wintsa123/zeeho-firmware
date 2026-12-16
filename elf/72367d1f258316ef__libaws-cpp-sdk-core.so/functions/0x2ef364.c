// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>,void>
// 地址：0x2ef364
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<Aws::Utils::CryptoBuffer,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>::
unique_ptr<Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>,void>
          (unique_ptr<Aws::Utils::CryptoBuffer,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>> *this,
          CryptoBuffer *param_1)

{
  unique_ptr<Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>,void>(this,param_1);
  return;
}
