// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _Sp_counted_base、FUN_00182336、FUN_00182e7c、FUN_0017e8b4、FUN_00182432，操作全局量 PTR_FUN_00186c08_1_00271c3c，读写参数对象字段。
// 名称：FUN_00182384
// 地址：0x182384
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *
FUN_00182384(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *param_1,undefined4 param_2,type *param_3,
            type *param_4,type *param_5)

{
  undefined4 uVar1;
  string *psVar2;
  shared_ptr *psVar3;
  ClientConfiguration *pCVar4;
  undefined1 auStack_1c [8];

  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base(param_1);
  *(undefined ***)param_1 = &PTR_FUN_00186c08_1_00271c3c;
  FUN_00182336(auStack_1c,param_2);
  FUN_00182e7c(param_1 + 0x10,auStack_1c);
  FUN_0017e8b4(auStack_1c);
  uVar1 = FUN_00182432(param_1);
  psVar2 = std::forward<std::__cxx11::string_const&>(param_3);
  psVar3 = std::forward<std::shared_ptr<AlibabaCloud::OSS::CredentialsProvider>const&>(param_4);
  pCVar4 = std::forward<AlibabaCloud::OSS::ClientConfiguration_const&>(param_5);
  FUN_00182e98(param_2,uVar1,psVar2,psVar3,pCVar4);
  return param_1;
}
