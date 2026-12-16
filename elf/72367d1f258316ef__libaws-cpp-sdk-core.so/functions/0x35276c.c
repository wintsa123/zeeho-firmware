// 功能：Aws::Delete<CryptoBuf>：非空时通过虚表获取多重继承基址偏移并调用虚析构，随后 Aws::Free 释放对象内存。
// 名称：Delete<Aws::Utils::Crypto::CryptoBuf>
// 地址：0x35276c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<Aws::Utils::Crypto::CryptoBuf>::value, void>::type
   Aws::Delete<Aws::Utils::Crypto::CryptoBuf>(Aws::Utils::Crypto::CryptoBuf*) */

void Aws::Delete<Aws::Utils::Crypto::CryptoBuf>(CryptoBuf *param_1)

{
  CryptoBuf *pCVar1;

  if (param_1 != (CryptoBuf *)0x0) {
    if (param_1 == (CryptoBuf *)0x0) {
      pCVar1 = (CryptoBuf *)0x0;
    }
    else {
      pCVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    Free(pCVar1);
  }
  return;
}
