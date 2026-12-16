// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002304c、FUN_00022d20、FUN_0001aa78、_M_release，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00024b54
// 地址：0x24b54
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00024b54(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  *param_1 = *param_2;
  iVar2 = param_2[2];
  param_1[1] = param_2[1];
  if (iVar2 != 0) {
    FUN_0002304c(iVar2);
  }
  if (param_1[2] != 0) {
    FUN_00022d20();
  }
  uVar1 = param_2[3];
  param_1[2] = iVar2;
  iVar2 = param_2[4];
  param_1[3] = uVar1;
  if (iVar2 != 0) {
    FUN_0002304c(iVar2);
  }
  if (param_1[4] != 0) {
    FUN_00022d20();
  }
  uVar1 = param_2[5];
  param_1[4] = iVar2;
  iVar2 = param_2[6];
  param_1[5] = uVar1;
  if (iVar2 != param_1[6]) {
    if (iVar2 != 0) {
      FUN_0001aa78(iVar2);
    }
    if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[6] !=
        (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[6]);
    }
    param_1[6] = iVar2;
  }
  return param_1;
}
