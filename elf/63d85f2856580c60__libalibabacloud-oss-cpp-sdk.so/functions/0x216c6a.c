// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::move<AlibabaCloud::OSS::Part&>、AlibabaCloud::OSS::Part::Part、FUN_00216d78、AlibabaCloud::OSS::Part::~Part。
// 名称：FUN_00216c6a
// 地址：0x216c6a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00216c6a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  Part *pPVar1;
  type *ptVar2;
  Part *pPVar3;
  undefined4 uVar4;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  Part aPStack_a0 [72];
  Part aPStack_58 [76];

  local_ac = param_3;
  local_a8 = param_2;
  local_a4 = param_1;
  pPVar1 = (Part *)__gnu_cxx::
                   __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                   ::operator*((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                                *)&local_ac);
  ptVar2 = std::move<AlibabaCloud::OSS::Part&>(pPVar1);
  AlibabaCloud::OSS::Part::Part(aPStack_a0,(Part *)ptVar2);
  pPVar1 = (Part *)__gnu_cxx::
                   __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                   ::operator*((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                                *)&local_ac);
  pPVar3 = (Part *)__gnu_cxx::
                   __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                   ::operator*((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                                *)&local_a4);
  ptVar2 = std::move<AlibabaCloud::OSS::Part&>(pPVar3);
  AlibabaCloud::OSS::Part::operator=(pPVar1,(Part *)ptVar2);
  uVar4 = __gnu_cxx::operator-((__normal_iterator *)&local_a8,(__normal_iterator *)&local_a4);
  ptVar2 = std::move<AlibabaCloud::OSS::Part&>(aPStack_a0);
  AlibabaCloud::OSS::Part::Part(aPStack_58,(Part *)ptVar2);
  FUN_00216d78(local_a4,0,uVar4,aPStack_58,*param_4);
  AlibabaCloud::OSS::Part::~Part(aPStack_58);
  AlibabaCloud::OSS::Part::~Part(aPStack_a0);
  return;
}
