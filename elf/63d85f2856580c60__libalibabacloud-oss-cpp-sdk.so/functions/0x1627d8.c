// 功能：通过过程链接表转发对 std::__copy_move::__copy_m 的调用。
// 名称：__copy_m<unsigned_int>
// 地址：0x1627d8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

uint * std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<unsigned_int>
                 (uint *param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;

  puVar1 = __copy_m<unsigned_int>(param_1,param_2,param_3);
  return puVar1;
}
