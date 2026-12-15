// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _Sp_counted_base、FUN_001a20b2、FUN_001a2264、FUN_001a1df0、FUN_001a218a，操作全局量 PTR_FUN_001a23e8_1_00271ce8，读写参数对象字段。
// 名称：FUN_001a2100
// 地址：0x1a2100
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *
FUN_001a2100(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];

  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base(param_1);
  *(undefined ***)param_1 = &PTR_FUN_001a23e8_1_00271ce8;
  FUN_001a20b2(auStack_14,param_2);
  FUN_001a2264(param_1 + 0xc,auStack_14);
  FUN_001a1df0(auStack_14);
  uVar1 = FUN_001a218a(param_1);
  FUN_001a2280(param_2,uVar1);
  return param_1;
}
