// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001aa78、_M_release，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001b3e8
// 地址：0x1b3e8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001b3e8(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = param_2[1];
  *param_1 = *param_2;
  if (iVar1 != param_1[1]) {
    if (iVar1 != 0) {
      FUN_0001aa78(iVar1);
    }
    if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[1] !=
        (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[1]);
    }
    param_1[1] = iVar1;
  }
  return param_1;
}
