// 功能：__shared_count：交换内部状态。
// 名称：_M_swap
// 地址：0x17e738
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::_M_swap(std::__shared_count<(__gnu_cxx::_Lock_policy)2>&)
    */

void __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::_M_swap
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,__shared_count *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = *(undefined4 *)this;
  *(undefined4 *)this = uVar1;
  return;
}
