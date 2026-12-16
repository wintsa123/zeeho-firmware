// 功能：析构 Array 对象。
// 名称：~Array
// 地址：0x33e688
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<Aws::Utils::CryptoBuffer>::~Array() */

Array<Aws::Utils::CryptoBuffer> * __thiscall
Aws::Utils::Array<Aws::Utils::CryptoBuffer>::~Array(Array<Aws::Utils::CryptoBuffer> *this)

{
  *(undefined ***)this = &PTR__Array_0065d57c;
  std::unique_ptr<Aws::Utils::CryptoBuffer,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>::~unique_ptr
            ((unique_ptr<Aws::Utils::CryptoBuffer,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>> *)
             (this + 8));
  return this;
}
