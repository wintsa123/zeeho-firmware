// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _Sp_counted_base、FUN_00182896、FUN_001831ec、FUN_0017f1ee、FUN_00182900，操作全局量 PTR_FUN_00186884_1_00271c04，读写参数对象字段。
// 名称：FUN_001b0b80
// 地址：0x1b0b80
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *
FUN_001b0b80(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *param_1,undefined4 param_2,
            undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_14 [8];

  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base(param_1);
  *(undefined ***)param_1 = &PTR_FUN_00186884_1_00271c04;
  FUN_00182896(auStack_14,param_2);
  FUN_001831ec(param_1 + 0xc,auStack_14);
  FUN_0017f1ee(auStack_14);
  uVar1 = FUN_00182900(param_1);
  uVar2 = FUN_001af6d0(param_3);
  FUN_001b0d60(param_2,uVar1,uVar2);
  return param_1;
}
