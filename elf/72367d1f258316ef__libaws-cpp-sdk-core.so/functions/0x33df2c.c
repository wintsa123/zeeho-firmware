// 功能：MakeUniqueArray<CryptoBuffer>：用 NewArray<CryptoBuffer> 构造指定个数的 CryptoBuffer 数组并交给 ArrayDeleter 管理的 unique_ptr。
// 名称：MakeUniqueArray<Aws::Utils::CryptoBuffer>
// 地址：0x33df2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Utils::CryptoBuffer, Aws::ArrayDeleter<Aws::Utils::CryptoBuffer> >
   Aws::MakeUniqueArray<Aws::Utils::CryptoBuffer>(unsigned int, char const*) */

Aws * __thiscall
Aws::MakeUniqueArray<Aws::Utils::CryptoBuffer>(Aws *this,uint param_1,char *param_2)

{
  CryptoBuffer *pCVar1;

  pCVar1 = NewArray<Aws::Utils::CryptoBuffer>(param_1,param_2);
  std::unique_ptr<Aws::Utils::CryptoBuffer,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>::
  unique_ptr<Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>,void>
            ((unique_ptr<Aws::Utils::CryptoBuffer,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>> *)
             this,pCVar1);
  return this;
}
