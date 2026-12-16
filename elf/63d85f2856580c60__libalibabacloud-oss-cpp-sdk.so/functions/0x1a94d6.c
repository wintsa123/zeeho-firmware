// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::forward<std::iostream&>、std::forward<std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>&>、std::vector<unsigned_char,std::allocator<unsigned_char>>const&>、std::forward<std::vector<unsigned_char,std::allocator<unsigned_char>>&>、st…
// 名称：FUN_001a94d6
// 地址：0x1a94d6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_001a94d6(undefined4 *param_1,undefined4 param_2,type *param_3,type *param_4,type *param_5,
            type *param_6,type *param_7)

{
  iostream *piVar1;
  shared_ptr *psVar2;
  vector *pvVar3;
  vector *pvVar4;
  int *piVar5;

  *param_1 = 0;
  piVar1 = std::forward<std::iostream&>(param_3);
  psVar2 = std::forward<std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>&>(param_4);
  pvVar3 = std::forward<std::vector<unsigned_char,std::allocator<unsigned_char>>const&>(param_5);
  pvVar4 = std::forward<std::vector<unsigned_char,std::allocator<unsigned_char>>&>(param_6);
  piVar5 = std::forward<int>(param_7);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<AlibabaCloud::OSS::CryptoStreamBuf,std::allocator<AlibabaCloud::OSS::CryptoStreamBuf>,std::iostream&,std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>&,std::vector<unsigned_char,std::allocator<unsigned_char>>const&,std::vector<unsigned_char,std::allocator<unsigned_char>>&,int>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(param_1 + 1),param_1,param_2,piVar1,
             psVar2,pvVar3,pvVar4,piVar5);
  FUN_001a9846(param_1,*param_1);
  return param_1;
}
