// 功能：TransferManager::HandlePutObjectResponse：处理单分片 PUT 异步结果，失败时记录错误并把分片置失败，成功时标记分片完成，并触发相应回调。
// 名称：HandlePutObjectResponse
// 地址：0x37e4c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::HandlePutObjectResponse(Aws::S3::S3Client const*,
   Aws::S3::Model::PutObjectRequest const&, Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,
   Aws::S3::S3Error> const&, std::shared_ptr<Aws::Client::AsyncCallerContext const> const&) */

void __thiscall
Aws::Transfer::TransferManager::HandlePutObjectResponse
          (TransferManager *this,S3Client *param_1,PutObjectRequest *param_2,Outcome *param_3,
          shared_ptr *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  ostream *poVar4;
  undefined4 uVar5;
  PreallocatedStreamBuf *pPVar6;
  TransferHandle *pTVar7;
  AWSError *pAVar8;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_10c [4];
  TransferHandle aTStack_108 [24];
  int *local_f0;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_ec [200];

  local_f0 = *(int **)param_4;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            (a_Stack_ec,(__shared_count *)(param_4 + 4));
  piVar1 = local_f0;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            (a_Stack_10c,(__shared_count *)a_Stack_ec);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_ec);
  (**(code **)(*(int *)param_2 + 8))((ostringstream *)&local_f0,param_2);
  pPVar6 = *(PreallocatedStreamBuf **)((int)local_f0 + *(int *)(*local_f0 + -0xc) + 0x78);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_ec);
  Utils::ExclusiveOwnershipResourceManager<unsigned_char*>::Release
            ((ExclusiveOwnershipResourceManager<unsigned_char*> *)(this + 8),
             *(uchar **)(pPVar6 + 0x20));
  Delete<Aws::Utils::Stream::PreallocatedStreamBuf>(pPVar6);
  if (param_3[0x1d8] == (Outcome)0x0) {
    piVar2 = (int *)Aws::Utils::Logging::GetLogSystem();
    pAVar8 = (AWSError *)(param_3 + 300);
    if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 8))(), 1 < iVar3)) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)&local_f0);
      poVar4 = std::operator<<((ostream *)&local_f0,"Transfer handle [");
      TransferHandle::GetId_abi_cxx11_(aTStack_108);
      poVar4 = std::operator<<(poVar4,(string *)aTStack_108);
      poVar4 = std::operator<<(poVar4,"] Failed to upload object to Bucket: [");
      poVar4 = std::operator<<(poVar4,(string *)(piVar1[7] + 0xb0));
      poVar4 = std::operator<<(poVar4,"] with Key: [");
      poVar4 = std::operator<<(poVar4,(string *)(piVar1[7] + 200));
      poVar4 = std::operator<<(poVar4,"] ");
      Client::operator<<(poVar4,pAVar8);
      std::__cxx11::string::_M_dispose();
      (**(code **)(*piVar2 + 0x14))(piVar2,2,"TransferManager",(ostringstream *)&local_f0);
      std::__cxx11::ostringstream::~ostringstream((ostringstream *)&local_f0);
    }
    TransferHandle::ChangePartToFailed((TransferHandle *)piVar1[7],(shared_ptr *)(piVar1 + 9));
    TransferHandle::SetError((TransferHandle *)piVar1[7],pAVar8);
    pTVar7 = (TransferHandle *)piVar1[7];
    uVar5 = DetermineIfFailedOrCanceled(this,pTVar7);
    TransferHandle::UpdateStatus(pTVar7,uVar5);
    std::__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2>::
    __shared_ptr<Aws::Transfer::TransferHandle,void>
              ((__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> *)
               &local_f0,(__shared_ptr *)(piVar1 + 7));
    TriggerErrorCallback(this,(shared_ptr *)&local_f0,pAVar8);
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_ec);
  }
  else {
    piVar2 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 8))(), 3 < iVar3)) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)&local_f0);
      poVar4 = std::operator<<((ostream *)&local_f0,"Transfer handle [");
      TransferHandle::GetId_abi_cxx11_(aTStack_108);
      poVar4 = std::operator<<(poVar4,(string *)aTStack_108);
      poVar4 = std::operator<<(poVar4,"] PutObject completed successfully to Bucket: [");
      poVar4 = std::operator<<(poVar4,(string *)(piVar1[7] + 0xb0));
      poVar4 = std::operator<<(poVar4,"] with Key: [");
      poVar4 = std::operator<<(poVar4,(string *)(piVar1[7] + 200));
      std::operator<<(poVar4,"].");
      std::__cxx11::string::_M_dispose();
      (**(code **)(*piVar2 + 0x14))(piVar2,4,"TransferManager",(ostringstream *)&local_f0);
      std::__cxx11::ostringstream::~ostringstream((ostringstream *)&local_f0);
    }
    TransferHandle::ChangePartToCompleted((shared_ptr *)piVar1[7],(string *)(piVar1 + 9));
    TransferHandle::UpdateStatus((TransferHandle *)piVar1[7],5);
  }
  std::__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Transfer::TransferHandle,void>
            ((__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> *)
             &local_f0,(__shared_ptr *)(piVar1 + 7));
  TriggerTransferStatusUpdatedCallback((shared_ptr *)this);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_ec);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_10c);
  return;
}
