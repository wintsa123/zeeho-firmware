// 功能：TransferManager::HandleGetObjectResponse：处理 GET 分片异步结果，写入下载流并更新分片/整体状态，失败时设置错误并回调，最后归还缓冲区。
// 名称：HandleGetObjectResponse
// 地址：0x380b8
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::HandleGetObjectResponse(Aws::S3::S3Client const*,
   Aws::S3::Model::GetObjectRequest const&, Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,
   Aws::S3::S3Error> const&, std::shared_ptr<Aws::Client::AsyncCallerContext const> const&) */

void __thiscall
Aws::Transfer::TransferManager::HandleGetObjectResponse
          (TransferManager *this,S3Client *param_1,GetObjectRequest *param_2,Outcome *param_3,
          shared_ptr *param_4)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  ostream *poVar5;
  undefined4 uVar6;
  __shared_ptr *p_Var7;
  longlong *plVar8;
  TransferHandle *pTVar9;
  shared_ptr *psVar10;
  longlong lVar11;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_1d8 [4];
  __shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> a_Stack_1d4 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_1d0 [4];
  iostream aiStack_1cc [4];
  int local_1c8 [4];
  int local_1b8;
  TransferHandle aTStack_1b4 [4];
  _Rb_tree_header a_Stack_1b0 [16];
  int local_1a0;
  TransferHandle aTStack_19c [4];
  _Rb_tree_header a_Stack_198 [16];
  int local_188;
  int local_f0;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_ec [200];

  local_f0 = *(int *)param_4;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            (a_Stack_ec,(__shared_count *)(param_4 + 4));
  iVar2 = local_f0;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            (a_Stack_1d8,(__shared_count *)a_Stack_ec);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_ec);
  p_Var7 = (__shared_ptr *)(iVar2 + 0x1c);
  psVar10 = (shared_ptr *)(iVar2 + 0x24);
  if (param_3[0x32c] == (Outcome)0x0) {
    piVar3 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 8))(), 1 < iVar4)) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)&local_f0);
      poVar5 = std::operator<<((ostream *)&local_f0,"Transfer handle [");
      TransferHandle::GetId_abi_cxx11_(aTStack_19c);
      poVar5 = std::operator<<(poVar5,(string *)aTStack_19c);
      poVar5 = std::operator<<(poVar5,"] Failed to download object in Bucket: [");
      poVar5 = std::operator<<(poVar5,(string *)(*(int *)(iVar2 + 0x1c) + 0xb0));
      poVar5 = std::operator<<(poVar5,"] with Key: [");
      poVar5 = std::operator<<(poVar5,(string *)(*(int *)(iVar2 + 0x1c) + 200));
      poVar5 = std::operator<<(poVar5,"] ");
      Client::operator<<(poVar5,(AWSError *)(param_3 + 0x280));
      std::__cxx11::string::_M_dispose();
      (**(code **)(*piVar3 + 0x14))(piVar3,2,"TransferManager",(ostringstream *)&local_f0);
      std::__cxx11::ostringstream::~ostringstream((ostringstream *)&local_f0);
    }
    TransferHandle::ChangePartToFailed(*(TransferHandle **)(iVar2 + 0x1c),psVar10);
    TransferHandle::SetError(*(TransferHandle **)(iVar2 + 0x1c),(AWSError *)(param_3 + 0x280));
    std::__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2>::
    __shared_ptr<Aws::Transfer::TransferHandle,void>
              ((__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> *)
               &local_f0,p_Var7);
    TriggerErrorCallback(this,(shared_ptr *)&local_f0,(AWSError *)(param_3 + 0x280));
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_ec);
  }
  else {
    iVar4 = TransferHandle::ShouldContinue(*(TransferHandle **)(iVar2 + 0x1c));
    if (iVar4 == 0) {
      TransferHandle::ChangePartToFailed(*(TransferHandle **)(iVar2 + 0x1c),psVar10);
    }
    else {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      uVar6 = *(undefined4 *)(*(int *)(iVar2 + 0x24) + 0x3c);
      TransferHandle::WritePartToDownloadStream_abi_cxx11_
                (aiStack_1cc,
                 CONCAT44(*(int *)(iVar2 + 0x24),*(undefined4 *)(*(int *)(iVar2 + 0x24) + 0x40)));
      if (local_1c8[0] == 0) {
        TransferHandle::ChangePartToCompleted(*(shared_ptr **)(iVar2 + 0x1c),(string *)psVar10);
      }
      else {
        FUN_00034290(aTStack_1b4,"InternalFailure");
        std::__cxx11::string::string((string *)&local_f0,(string *)aiStack_1cc);
        Client::AWSError<Aws::S3::S3Errors>::AWSError
                  ((AWSError<Aws::S3::S3Errors> *)aTStack_19c,1,aTStack_1b4,
                   (ostringstream *)&local_f0,0,uVar6);
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        piVar3 = (int *)Aws::Utils::Logging::GetLogSystem();
        if ((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 8))(), 1 < iVar4)) {
          std::__cxx11::ostringstream::ostringstream((ostringstream *)&local_f0);
          poVar5 = std::operator<<((ostream *)&local_f0,"Transfer handle [");
          TransferHandle::GetId_abi_cxx11_(aTStack_1b4);
          poVar5 = std::operator<<(poVar5,(string *)aTStack_1b4);
          poVar5 = std::operator<<(poVar5,"] Failed to download object in Bucket: [");
          poVar5 = std::operator<<(poVar5,(string *)(*(int *)(iVar2 + 0x1c) + 0xb0));
          poVar5 = std::operator<<(poVar5,"] with Key: [");
          poVar5 = std::operator<<(poVar5,(string *)(*(int *)(iVar2 + 0x1c) + 200));
          poVar5 = std::operator<<(poVar5,"] ");
          std::operator<<(poVar5,(string *)aiStack_1cc);
          std::__cxx11::string::_M_dispose();
          (**(code **)(*piVar3 + 0x14))(piVar3,2,"TransferManager",(ostringstream *)&local_f0);
          std::__cxx11::ostringstream::~ostringstream((ostringstream *)&local_f0);
        }
        TransferHandle::ChangePartToFailed(*(TransferHandle **)(iVar2 + 0x1c),psVar10);
        TransferHandle::SetError(*(TransferHandle **)(iVar2 + 0x1c),(AWSError *)aTStack_19c);
        std::__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2>::
        __shared_ptr<Aws::Transfer::TransferHandle,void>
                  ((__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> *)
                   &local_f0,p_Var7);
        TriggerErrorCallback(this,(shared_ptr *)&local_f0,(AWSError *)aTStack_19c);
        std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_ec);
        Client::AWSError<Aws::S3::S3Errors>::~AWSError((AWSError<Aws::S3::S3Errors> *)aTStack_19c);
      }
      std::__cxx11::string::_M_dispose();
    }
  }
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (*(int *)(*(int *)(iVar2 + 0x24) + 0x44) != 0) {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    Utils::ExclusiveOwnershipResourceManager<unsigned_char*>::Release
              ((ExclusiveOwnershipResourceManager<unsigned_char*> *)(this + 8),
               *(uchar **)(*(int *)(iVar2 + 0x24) + 0x44));
    DataMemoryBarrier(0x1b);
    *(undefined4 *)(*(int *)(iVar2 + 0x24) + 0x44) = 0;
    DataMemoryBarrier(0x1b);
  }
  std::__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Transfer::TransferHandle,void>
            ((__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> *)
             &local_f0,p_Var7);
  TriggerTransferStatusUpdatedCallback((shared_ptr *)this);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_ec);
  std::_Rb_tree_header::_Rb_tree_header((_Rb_tree_header *)local_1c8);
  std::_Rb_tree_header::_Rb_tree_header(a_Stack_1b0);
  std::_Rb_tree_header::_Rb_tree_header(a_Stack_198);
  std::_Rb_tree_header::_Rb_tree_header((_Rb_tree_header *)a_Stack_ec);
  TransferHandle::GetAllPartsTransactional
            (*(TransferHandle **)(iVar2 + 0x1c),(map *)aTStack_1b4,(map *)aiStack_1cc,
             (map *)aTStack_19c,(map *)&local_f0);
  if (local_1a0 != 0 || local_1b8 != 0) goto LAB_000383e4;
  if (local_188 == 0) {
    plVar8 = (longlong *)(*(int *)(iVar2 + 0x1c) + 0x80);
    ExclusiveAccess(plVar8);
    lVar1 = *plVar8;
    DataMemoryBarrier(0x1b);
    lVar11 = TransferHandle::GetBytesTotalSize(*(TransferHandle **)(iVar2 + 0x1c));
    if (lVar11 != lVar1) goto LAB_00038384;
    Aws::Utils::Stream::ResponseStream::GetUnderlyingStream();
    std::ostream::flush();
    pTVar9 = *(TransferHandle **)(iVar2 + 0x1c);
    uVar6 = 5;
  }
  else {
LAB_00038384:
    pTVar9 = *(TransferHandle **)(iVar2 + 0x1c);
    uVar6 = DetermineIfFailedOrCanceled(this,pTVar9);
  }
  TransferHandle::UpdateStatus(pTVar9,uVar6);
  std::__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Transfer::TransferHandle,void>(a_Stack_1d4,p_Var7);
  TriggerTransferStatusUpdatedCallback((shared_ptr *)this);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_1d0);
LAB_000383e4:
  DataMemoryBarrier(0x1b);
  *(undefined4 *)(*(int *)(iVar2 + 0x24) + 0x40) = 0;
  DataMemoryBarrier(0x1b);
  std::
  _Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
  ::~_Rb_tree((_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
               *)&local_f0);
  std::
  _Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
  ::~_Rb_tree((_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
               *)aTStack_19c);
  std::
  _Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
  ::~_Rb_tree((_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
               *)aTStack_1b4);
  std::
  _Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
  ::~_Rb_tree((_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
               *)aiStack_1cc);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_1d8);
  return;
}
