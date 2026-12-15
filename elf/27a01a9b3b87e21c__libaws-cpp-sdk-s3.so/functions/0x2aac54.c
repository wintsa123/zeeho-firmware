// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _Sp_counted_base、allocator、FUN_002aafc4、FUN_002aacee、FUN_0029a164，操作全局量 PTR_FUN_002ad1f4_1_00340bbc，读写参数对象字段。
// 名称：FUN_002aac54
// 地址：0x2aac54
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *
FUN_002aac54(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *param_1,undefined4 param_2,
            undefined4 param_3,type *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  allocator *paVar3;
  allocator aaStack_14 [4];

  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base(param_1);
  *(undefined ***)param_1 = &PTR_FUN_002ad1f4_1_00340bbc;
  std::allocator<int>::allocator(aaStack_14);
  FUN_002aafc4(param_1 + 0x10,aaStack_14);
  std::allocator<int>::~allocator((allocator<int> *)aaStack_14);
  uVar1 = FUN_002aacee(param_1);
  uVar2 = FUN_0029a164(param_3);
  paVar3 = std::forward<std::allocator<int>const&>(param_4);
  FUN_002aafe0(param_2,uVar1,uVar2,paVar3);
  return param_1;
}
