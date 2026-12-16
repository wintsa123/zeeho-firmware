// 功能：计算两个迭代器之间的距离。
// 名称：distance<Aws::Utils::Array<unsigned_char>*const*>
// 地址：0x351cd0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::iterator_traits<Aws::Utils::Array<unsigned char>* const*>::difference_type
   std::distance<Aws::Utils::Array<unsigned char>* const*>(Aws::Utils::Array<unsigned char>* const*,
   Aws::Utils::Array<unsigned char>* const*) */

undefined4 std::distance<Aws::Utils::Array<unsigned_char>*const*>(Array **param_1,Array **param_2)

{
  undefined4 uVar1;
  Array **local_1c [3];

  local_1c[0] = param_1;
  __iterator_category<Aws::Utils::Array<unsigned_char>*const*>(local_1c);
  uVar1 = __distance<Aws::Utils::Array<unsigned_char>*const*>(param_1,param_2);
  return uVar1;
}
