// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::ServiceRequest::TransferProgress、AlibabaCloud::OSS::HttpRequest::setTransferProgress、AlibabaCloud::OSS::ServiceRequest::Flags、FUN_0019fcda、AlibabaCloud::OSS::HttpRequest::setCheckCrc64，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00188bd0
// 地址：0x188bd0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00188bd0(undefined4 param_1,
                 __shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                 *param_2,ServiceRequest *param_3)

{
  bool bVar1;
  HttpRequest *pHVar2;
  TransferProgress *pTVar3;
  uint uVar4;
  int iVar5;

  pHVar2 = (HttpRequest *)
           std::
           __shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_2);
  pTVar3 = (TransferProgress *)AlibabaCloud::OSS::ServiceRequest::TransferProgress(param_3);
  AlibabaCloud::OSS::HttpRequest::setTransferProgress(pHVar2,pTVar3);
  uVar4 = AlibabaCloud::OSS::ServiceRequest::Flags(param_3);
  iVar5 = FUN_0019fcda(param_1);
  if ((*(char *)(iVar5 + 0xb5) == '\0') || ((uVar4 & 4) == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    pHVar2 = (HttpRequest *)
             std::
             __shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_2);
    AlibabaCloud::OSS::HttpRequest::setCheckCrc64(pHVar2,true);
  }
  return;
}
