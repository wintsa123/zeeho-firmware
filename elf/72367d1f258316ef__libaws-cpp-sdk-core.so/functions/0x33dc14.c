// 功能：构造 Array 对象。
// 名称：Array
// 地址：0x33dc14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<Aws::Utils::CryptoBuffer>::Array(unsigned int) */

Array<Aws::Utils::CryptoBuffer> * __thiscall
Aws::Utils::Array<Aws::Utils::CryptoBuffer>::Array
          (Array<Aws::Utils::CryptoBuffer> *this,uint param_1)

{
  *(undefined ***)this = &PTR__Array_0065d57c;
  *(uint *)(this + 4) = param_1;
  if (param_1 == 0) {
    std::unique_ptr<Aws::Utils::CryptoBuffer,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>::
    unique_ptr<Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>,void>
              ((_func_decltype_nullptr *)(this + 8));
  }
  else {
    MakeUniqueArray<Aws::Utils::CryptoBuffer>((Aws *)(this + 8),param_1,DAT_006715a4);
  }
  return this;
}
