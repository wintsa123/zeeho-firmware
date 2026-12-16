// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _Sp_counted_base、FUN_001a9b44、FUN_001a9e52、FUN_001a8d88、FUN_001a9c56，操作全局量 PTR_FUN_001aa158_1_00271d9c，读写参数对象字段。
// 名称：FUN_001a9b90
// 地址：0x1a9b90
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *
FUN_001a9b90(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *param_1,undefined4 param_2,type *param_3,
            type *param_4,type *param_5,type *param_6,type *param_7)

{
  undefined4 uVar1;
  iostream *piVar2;
  shared_ptr *psVar3;
  vector *pvVar4;
  vector *pvVar5;
  int *piVar6;
  undefined1 auStack_24 [8];

  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base(param_1);
  *(undefined ***)param_1 = &PTR_FUN_001aa158_1_00271d9c;
  FUN_001a9b44(auStack_24,param_2);
  FUN_001a9e52(param_1 + 0x10,auStack_24);
  FUN_001a8d88(auStack_24);
  uVar1 = FUN_001a9c56(param_1);
  piVar2 = std::forward<std::iostream&>(param_3);
  psVar3 = std::forward<std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>&>(param_4);
  pvVar4 = std::forward<std::vector<unsigned_char,std::allocator<unsigned_char>>const&>(param_5);
  pvVar5 = std::forward<std::vector<unsigned_char,std::allocator<unsigned_char>>&>(param_6);
  piVar6 = std::forward<int>(param_7);
  FUN_001a9e6e(param_2,uVar1,piVar2,psVar3,pvVar4,pvVar5,piVar6);
  return param_1;
}
