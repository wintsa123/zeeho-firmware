// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019fd10、FUN_001932ca、FUN_00193334、FUN_00188c44、FUN_0019600e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0018e874
// 地址：0x18e874
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0018e874(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  __shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
  *p_Var2;
  HttpMessage *pHVar3;
  shared_ptr *psVar4;
  map *pmVar5;
  undefined4 uVar6;
  undefined1 auStack_1a0 [88];
  GetObjectResult aGStack_148 [160];
  string asStack_a8 [24];
  allocator aaStack_90 [4];
  string asStack_8c [24];
  allocator aaStack_74 [4];
  OssError aOStack_70 [100];

  FUN_0019fd10(auStack_1a0,param_2,param_2 + 0x120,param_3,0);
  iVar1 = FUN_001932ca(auStack_1a0);
  if (iVar1 == 0) {
    uVar6 = FUN_00193334(auStack_1a0);
    FUN_00188c44(aOStack_70,param_2,uVar6);
    FUN_0019600e(param_1,aOStack_70);
    AlibabaCloud::OSS::OssError::~OssError(aOStack_70);
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_a8,"",aaStack_90);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_8c,"",aaStack_74);
    p_Var2 = (__shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
              *)FUN_001932e2(auStack_1a0);
    pHVar3 = (HttpMessage *)
             std::
             __shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(p_Var2);
    psVar4 = (shared_ptr *)AlibabaCloud::OSS::HttpMessage::Body(pHVar3);
    p_Var2 = (__shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
              *)FUN_001932e2(auStack_1a0);
    pHVar3 = (HttpMessage *)
             std::
             __shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(p_Var2);
    pmVar5 = (map *)AlibabaCloud::OSS::HttpMessage::Headers_abi_cxx11_(pHVar3);
    AlibabaCloud::OSS::GetObjectResult::GetObjectResult
              (aGStack_148,asStack_a8,asStack_8c,psVar4,pmVar5);
    FUN_0019554e(param_1,aGStack_148);
    AlibabaCloud::OSS::GetObjectResult::~GetObjectResult(aGStack_148);
    std::__cxx11::string::~string(asStack_8c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_74);
    std::__cxx11::string::~string(asStack_a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
  }
  FUN_0019280c(auStack_1a0);
  return param_1;
}
