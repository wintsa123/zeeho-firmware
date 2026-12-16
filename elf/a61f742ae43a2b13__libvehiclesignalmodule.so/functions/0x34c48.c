// 功能：析构内嵌对象销毁辅助：销毁对象偏移 +4、+0xc、+0x14 处的三个 std::shared_ptr 引用计数控制块，并返回对象地址。
// 名称：FUN_00034c48
// 地址：0x34c48
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

int FUN_00034c48(int param_1)

{
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(param_1 + 0x14));
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(param_1 + 0xc));
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(param_1 + 4));
  return param_1;
}
