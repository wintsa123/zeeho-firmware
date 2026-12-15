// 功能：Array：按下标访问元素。
// 名称：operator[]
// 地址：0x33dcd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<Aws::Utils::CryptoBuffer>::operator[](unsigned int) */

undefined4 __thiscall
Aws::Utils::Array<Aws::Utils::CryptoBuffer>::operator[]
          (Array<Aws::Utils::CryptoBuffer> *this,uint param_1)

{
  undefined4 uVar1;

  uVar1 = GetItem(this,param_1);
  return uVar1;
}
