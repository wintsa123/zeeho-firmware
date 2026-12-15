// 功能：Array<CryptoBuffer>::GetItem(unsigned int)：断言 index < m_size 后按每元素 12 字节步长返回 CryptoBuffer 引用。
// 名称：GetItem
// 地址：0x33e038
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<Aws::Utils::CryptoBuffer>::GetItem(unsigned int) */

int __thiscall
Aws::Utils::Array<Aws::Utils::CryptoBuffer>::GetItem
          (Array<Aws::Utils::CryptoBuffer> *this,uint param_1)

{
  int iVar1;

  if (*(uint *)(this + 4) <= param_1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("index < m_size",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/include/aws/core/utils/Array.h"
                  ,0xb0,
                  "T& Aws::Utils::Array<T>::GetItem(size_t) [with T = Aws::Utils::CryptoBuffer; size_t = unsigned int]"
                 );
  }
  iVar1 = std::unique_ptr<Aws::Utils::CryptoBuffer,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>::get
                    ((unique_ptr<Aws::Utils::CryptoBuffer,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>
                      *)(this + 8));
  return param_1 * 0xc + iVar1;
}
