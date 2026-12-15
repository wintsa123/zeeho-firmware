// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _Sp_counted_base、FUN_001a38d8、FUN_001a3d04、FUN_001a2fb2、FUN_001a39de，操作全局量 PTR_FUN_001a4270_1_00271d38，读写参数对象字段。
// 名称：FUN_001a3924
// 地址：0x1a3924
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *
FUN_001a3924(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *param_1,undefined4 param_2,
            undefined4 param_3,type *param_4,type *param_5,type *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  CipherAlgorithm *pCVar3;
  CipherMode *pCVar4;
  CipherPadding *pCVar5;
  undefined1 auStack_1c [4];

  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base(param_1);
  *(undefined ***)param_1 = &PTR_FUN_001a4270_1_00271d38;
  FUN_001a38d8(auStack_1c,param_2);
  FUN_001a3d04(param_1 + 0xc,auStack_1c);
  FUN_001a2fb2(auStack_1c);
  uVar1 = FUN_001a39de(param_1);
  uVar2 = FUN_001a2fca(param_3);
  pCVar3 = std::forward<AlibabaCloud::OSS::CipherAlgorithm>(param_4);
  pCVar4 = std::forward<AlibabaCloud::OSS::CipherMode>(param_5);
  pCVar5 = std::forward<AlibabaCloud::OSS::CipherPadding>(param_6);
  FUN_001a3d20(param_2,uVar1,uVar2,pCVar3,pCVar4,pCVar5);
  return param_1;
}
