// 功能：Array：按下标访问元素。
// 名称：operator[]
// 地址：0x347f2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<Aws::Utils::Document>::operator[](unsigned int) const */

undefined4 __thiscall
Aws::Utils::Array<Aws::Utils::Document>::operator[](Array<Aws::Utils::Document> *this,uint param_1)

{
  undefined4 uVar1;

  uVar1 = GetItem(this,param_1);
  return uVar1;
}
