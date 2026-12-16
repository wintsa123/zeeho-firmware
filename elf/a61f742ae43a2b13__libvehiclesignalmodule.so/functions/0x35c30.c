// 功能：给 shared_ptr 的控制块指针赋值：对新旧控制块做增持/释放，并把目标指针替换成 param_2。
// 名称：FUN_00035c30
// 地址：0x35c30
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00035c30(undefined4 *param_1,_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *param_2)

{
  if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)*param_1 != param_2) {
    if (param_2 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy(param_2);
    }
    if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)*param_1 !=
        (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)*param_1);
    }
    *param_1 = param_2;
  }
  return param_1;
}
