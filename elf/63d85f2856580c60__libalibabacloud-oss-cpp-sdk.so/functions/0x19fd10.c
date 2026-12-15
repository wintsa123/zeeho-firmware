// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019ff08、FUN_001932ca、AlibabaCloud::OSS::HttpClient::isEnable、FUN_00193334、AlibabaCloud::OSS::Error::Status，操作全局量 LAB_0019fdd6、LAB_0019fe88，根据条件分支处理，包含循环遍历。
// 名称：FUN_0019fd10
// 地址：0x19fd10
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0019fd10(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  bool bVar1;
  char cVar2;
  int iVar3;
  HttpClient *pHVar4;
  Error *pEVar5;
  char *pcVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined1 auStack_94 [88];
  string asStack_3c [24];
  long local_24;
  int *local_20;
  time_t local_1c;
  int local_18;
  int local_14;

  local_14 = 0;
  do {
    FUN_0019ff08(auStack_94,param_2,param_3,param_4,param_5);
    iVar3 = FUN_001932ca(auStack_94);
    if (iVar3 == 0) {
      pHVar4 = (HttpClient *)
               std::
               __shared_ptr_access<AlibabaCloud::OSS::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<AlibabaCloud::OSS::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)(param_2 + 0x118));
      cVar2 = AlibabaCloud::OSS::HttpClient::isEnable(pHVar4);
      if (cVar2 == '\x01') {
        if (*(char *)(param_2 + 0xde) == '\0') {
LAB_0019fdd6:
          bVar1 = false;
        }
        else {
          pEVar5 = (Error *)FUN_00193334(auStack_94);
          iVar3 = AlibabaCloud::OSS::Error::Status(pEVar5);
          if (iVar3 != 0x193) goto LAB_0019fdd6;
          pEVar5 = (Error *)FUN_00193334(auStack_94);
          pcVar6 = (char *)AlibabaCloud::OSS::Error::Message_abi_cxx11_(pEVar5);
          iVar3 = std::__cxx11::string::find(pcVar6,0x24d6e0);
          if (iVar3 == 0) goto LAB_0019fdd6;
          bVar1 = true;
        }
        if (bVar1) {
          pEVar5 = (Error *)FUN_00193334(auStack_94);
          uVar7 = AlibabaCloud::OSS::Error::Message_abi_cxx11_(pEVar5);
          FUN_001a006c(asStack_3c,param_2,uVar7);
          local_18 = FUN_0022a8d0(asStack_3c);
          if (local_18 != -1) {
            local_1c = time((time_t *)0x0);
            FUN_001a052c(param_2);
          }
          std::__cxx11::string::~string(asStack_3c);
        }
        iVar3 = FUN_0019fcda(param_2);
        local_20 = (int *)std::
                          __shared_ptr<AlibabaCloud::OSS::RetryStrategy,(__gnu_cxx::_Lock_policy)2>
                          ::get((__shared_ptr<AlibabaCloud::OSS::RetryStrategy,(__gnu_cxx::_Lock_policy)2>
                                 *)(iVar3 + 0x28));
        if (local_20 == (int *)0x0) {
LAB_0019fe88:
          bVar1 = true;
        }
        else {
          pcVar8 = *(code **)(*local_20 + 8);
          uVar7 = FUN_00193334(auStack_94);
          cVar2 = (*pcVar8)(local_20,uVar7,local_14);
          if (cVar2 != '\x01') goto LAB_0019fe88;
          bVar1 = false;
        }
        if (bVar1) {
          FUN_001a0ba0(param_1,auStack_94);
          bVar1 = false;
        }
        else {
          pcVar8 = *(code **)(*local_20 + 0xc);
          uVar7 = FUN_00193334(auStack_94);
          local_24 = (*pcVar8)(local_20,uVar7,local_14);
          pHVar4 = (HttpClient *)
                   std::
                   __shared_ptr_access<AlibabaCloud::OSS::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<AlibabaCloud::OSS::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(param_2 + 0x118));
          AlibabaCloud::OSS::HttpClient::waitForRetry(pHVar4,local_24);
          bVar1 = true;
        }
      }
      else {
        FUN_001a0ba0(param_1,auStack_94);
        bVar1 = false;
      }
    }
    else {
      FUN_001a0ba0(param_1,auStack_94);
      bVar1 = false;
    }
    FUN_0019280c(auStack_94);
    if (!bVar1) {
      return param_1;
    }
    local_14 = local_14 + 1;
  } while( true );
}
