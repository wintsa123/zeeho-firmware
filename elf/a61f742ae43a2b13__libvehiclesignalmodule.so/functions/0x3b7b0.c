// 功能：多分片上传主流程：初始化分片队列或发起 CreateMultipartUpload，为待传分片读取数据并提交 UploadPart 异步请求，收尾时标记剩余失败分片并更新传输状态。
// 名称：DoMultiPartUpload
// 地址：0x3b7b0
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::DoMultiPartUpload(std::shared_ptr<std::iostream > const&,
   std::shared_ptr<Aws::Transfer::TransferHandle> const&) */

void __thiscall
Aws::Transfer::TransferManager::DoMultiPartUpload
          (TransferManager *this,shared_ptr *param_1,shared_ptr *param_2)

{
  uint *puVar1;
  longlong lVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  ostream *poVar6;
  uchar *puVar7;
  PreallocatedStreamBuf *this_00;
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *this_01;
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *p_Var8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar11;
  function *pfVar12;
  int iVar13;
  TransferHandle *pTVar14;
  uint uVar15;
  shared_ptr *psVar16;
  uint uVar17;
  bool bVar18;
  longlong lVar19;
  longlong lVar20;
  undefined8 uVar21;
  uint local_708;
  uint uStack_704;
  uint local_700;
  int iStack_6fc;
  __shared_count<(__gnu_cxx::_Lock_policy)2> *local_6e0;
  PreallocatedStreamBuf *local_6dc;
  undefined4 local_6d8;
  undefined4 local_6d4;
  __weak_ptr a_Stack_6d0 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_6cc [4];
  __shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> a_Stack_6c8 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_6c4 [4];
  int local_6c0;
  __shared_count a_Stack_6bc [4];
  __shared_ptr a_Stack_6b8 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_6b4 [4];
  int local_6b0;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_6ac [4];
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> local_6a8 [8];
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> a_Stack_6a0 [8];
  int local_698 [2];
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> a_Stack_690 [8];
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *local_688 [2];
  undefined4 local_680;
  undefined1 *local_67c;
  undefined8 local_678;
  code *local_670;
  undefined *local_66c;
  mutex *local_660;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_65c [8];
  __shared_count<(__gnu_cxx::_Lock_policy)2> *local_654;
  undefined4 local_598;
  int local_594;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_590 [52];
  function<void(Aws::Http::HttpRequest_const*,long_long)> afStack_55c [16];
  function<bool(Aws::Http::HttpRequest_const*)> afStack_54c [12];
  string asStack_540 [20];
  function<void(Aws::AmazonWebServiceRequest_const&)> afStack_52c [24];
  undefined4 local_514;
  undefined1 auStack_510 [4];
  string asStack_50c [24];
  string asStack_4f4 [24];
  undefined1 local_4dc;
  uint local_4d8;
  undefined4 uStack_4d4;
  undefined1 local_4d0;
  undefined4 local_4b0;
  undefined1 local_4ac;
  AWSError aAStack_4a0 [104];
  string asStack_438 [24];
  undefined1 local_420;
  undefined4 local_41c;
  undefined1 local_418;
  string asStack_414 [24];
  undefined1 local_3fc;
  char local_3f4;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_380 [24];
  undefined1 local_368;
  undefined4 *local_360;
  int local_35c;
  int local_358;
  mutex *local_354;
  undefined4 local_350;
  undefined4 local_34c;
  string asStack_2d4 [24];
  undefined1 local_2bc;
  string asStack_248 [24];
  undefined1 local_230;
  string asStack_1a4 [24];
  undefined1 local_18c;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_188 [24];
  undefined1 local_170;
  function afStack_118 [16];
  int local_108;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_104 [180];
  undefined4 local_50;
  undefined1 local_4c;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_48 [24];
  undefined1 local_30;

  DataMemoryBarrier(0x1b);
  **(undefined1 **)param_2 = 1;
  DataMemoryBarrier(0x1b);
  TransferHandle::GetMultiPartId_abi_cxx11_();
  iVar13 = local_35c;
  std::__cxx11::string::_M_dispose();
  if (iVar13 == 0) {
    S3::Model::CreateMultipartUploadRequest::CreateMultipartUploadRequest
              ((CreateMultipartUploadRequest *)&local_360,
               (CreateMultipartUploadRequest *)(this + 0x8e8));
    local_50 = 0;
    if (this[0x74] == (TransferManager)0x0) {
      local_50 = *(undefined4 *)(this + 0xed0);
    }
    local_4c = 1;
    local_30 = 1;
    std::
    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::operator=(a_Stack_48,(_Rb_tree *)(this + 0xeb8));
    local_2bc = 1;
    std::__cxx11::string::_M_assign(asStack_2d4);
    TransferHandle::GetContentType_abi_cxx11_();
    local_230 = 1;
    std::__cxx11::string::_M_assign(asStack_248);
    std::__cxx11::string::_M_dispose();
    local_18c = 1;
    std::__cxx11::string::_M_assign(asStack_1a4);
    TransferHandle::GetMetadata_abi_cxx11_();
    local_170 = 1;
    std::
    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::operator=(a_Stack_188,(_Rb_tree *)&local_598);
    std::
    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~_Rb_tree((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 *)&local_598);
    (**(code **)(**(int **)(this + 0x68) + 0x30))
              ((_Rb_tree *)&local_598,*(int **)(this + 0x68),
               (CreateMultipartUploadRequest *)&local_360);
    if (local_3f4 == '\0') {
      piVar4 = (int *)Aws::Utils::Logging::GetLogSystem();
      if ((piVar4 != (int *)0x0) && (iVar13 = (**(code **)(*piVar4 + 8))(), 1 < iVar13)) {
        std::__cxx11::ostringstream::ostringstream((ostringstream *)&local_660);
        poVar6 = std::operator<<((ostream *)&local_660,"Transfer handle [");
        TransferHandle::GetId_abi_cxx11_((TransferHandle *)&local_678);
        poVar6 = std::operator<<(poVar6,(string *)&local_678);
        poVar6 = std::operator<<(poVar6,"] Failed to create a multi-part upload request. Bucket: [")
        ;
        poVar6 = std::operator<<(poVar6,(string *)(*(int *)param_2 + 0xb0));
        poVar6 = std::operator<<(poVar6,"] with Key: [");
        poVar6 = std::operator<<(poVar6,(string *)(*(int *)param_2 + 200));
        poVar6 = std::operator<<(poVar6,"]. ");
        Client::operator<<(poVar6,aAStack_4a0);
        std::__cxx11::string::_M_dispose();
        (**(code **)(*piVar4 + 0x14))
                  (piVar4,2,"TransferManager",(lock_guard<std::mutex> *)&local_660);
        std::__cxx11::ostringstream::~ostringstream((ostringstream *)&local_660);
      }
      TransferHandle::SetError(*(TransferHandle **)param_2,aAStack_4a0);
      pTVar14 = *(TransferHandle **)param_2;
      uVar11 = DetermineIfFailedOrCanceled(this,pTVar14);
      TransferHandle::UpdateStatus(pTVar14,uVar11);
      std::__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2>::
      __shared_ptr<Aws::Transfer::TransferHandle,void>
                ((__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> *)
                 &local_660,(__shared_ptr *)param_2);
      TriggerErrorCallback(this,(shared_ptr *)&local_660,aAStack_4a0);
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_65c);
      std::__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2>::
      __shared_ptr<Aws::Transfer::TransferHandle,void>
                ((__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> *)
                 &local_660,(__shared_ptr *)param_2);
      TriggerTransferStatusUpdatedCallback((shared_ptr *)this);
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_65c);
      Utils::Outcome<Aws::S3::Model::CreateMultipartUploadResult,Aws::S3::S3Error>::~Outcome
                ((Outcome<Aws::S3::Model::CreateMultipartUploadResult,Aws::S3::S3Error> *)&local_598
                );
      S3::Model::CreateMultipartUploadRequest::~CreateMultipartUploadRequest
                ((CreateMultipartUploadRequest *)&local_360);
      return;
    }
    iVar13 = *(int *)param_2;
    local_660 = (mutex *)(iVar13 + 0x2a0);
    std::mutex::lock(local_660);
    std::__cxx11::string::_M_assign((string *)(iVar13 + 4));
    std::lock_guard<std::mutex>::~lock_guard((lock_guard<std::mutex> *)&local_660);
    lVar19 = TransferHandle::GetBytesTotalSize(*(TransferHandle **)param_2);
    lVar20 = lVar19 + CONCAT44(*(int *)(this + 0xe64) + -1 + (uint)(*(int *)(this + 0xe60) != 0),
                               *(int *)(this + 0xe60) + -1);
    lVar20 = __aeabi_uldivmod((int)lVar20,(int)((ulonglong)lVar20 >> 0x20));
    piVar4 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((piVar4 != (int *)0x0) && (iVar13 = (**(code **)(*piVar4 + 8))(), 4 < iVar13)) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)&local_660);
      poVar6 = std::operator<<((ostream *)&local_660,"Transfer handle [");
      TransferHandle::GetId_abi_cxx11_((TransferHandle *)&local_678);
      poVar6 = std::operator<<(poVar6,(string *)&local_678);
      poVar6 = std::operator<<(poVar6,
                               "] Successfully created a multi-part upload request. Upload ID: [");
      poVar6 = std::operator<<(poVar6,asStack_540);
      poVar6 = std::operator<<(poVar6,"]. Splitting the multi-part upload to ");
      poVar6 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar6));
      std::operator<<(poVar6," part(s).");
      std::__cxx11::string::_M_dispose();
      (**(code **)(*piVar4 + 0x14))(piVar4,5,"TransferManager",(lock_guard<std::mutex> *)&local_660)
      ;
      std::__cxx11::ostringstream::~ostringstream((ostringstream *)&local_660);
    }
    uVar15 = 0;
    for (iVar13 = 0; lVar20 != CONCAT44(iVar13,uVar15); iVar13 = iVar13 + (uint)bVar18) {
      uVar5 = *(uint *)(this + 0xe60);
      uVar10 = *(uint *)(this + 0xe64);
      local_678 = lVar19 - CONCAT44((int)((ulonglong)uVar5 * (ulonglong)uVar15 >> 0x20) +
                                    uVar15 * uVar10 + uVar5 * iVar13,
                                    (int)((ulonglong)uVar5 * (ulonglong)uVar15));
      uVar17 = (uint)((ulonglong)local_678 >> 0x20);
      bVar18 = uVar17 <= uVar10;
      if (uVar10 == uVar17) {
        bVar18 = (uint)local_678 <= uVar5;
      }
      psVar16 = *(shared_ptr **)param_2;
      if (!bVar18) {
        local_678 = *(longlong *)(this + 0xe60);
      }
      local_6a8[0] = (__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>)
                     (lVar20 + -1 == CONCAT44(iVar13,uVar15));
      local_698[0] = uVar15 + 1;
      local_688[0] = (__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)0x0;
      FUN_00039e00(&local_660,local_698,local_688,&local_678,local_6a8);
      TransferHandle::AddQueuedPart(psVar16);
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_65c);
      bVar18 = 0xfffffffe < uVar15;
      uVar15 = uVar15 + 1;
    }
    Utils::Outcome<Aws::S3::Model::CreateMultipartUploadResult,Aws::S3::S3Error>::~Outcome
              ((Outcome<Aws::S3::Model::CreateMultipartUploadResult,Aws::S3::S3Error> *)&local_598);
    S3::Model::CreateMultipartUploadRequest::~CreateMultipartUploadRequest
              ((CreateMultipartUploadRequest *)&local_360);
    lVar20 = 0;
  }
  else {
    TransferHandle::GetFailedParts();
    std::
    _Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
    ::~_Rb_tree((_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
                 *)&local_360);
    TransferHandle::GetFailedParts();
    local_700 = 0;
    iStack_6fc = 0;
    local_660 = local_354;
    while (local_660 != (mutex *)&local_35c) {
      local_598 = *(undefined4 *)(local_660 + 0x10);
      std::__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                ((__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> *)&local_594,
                 (__shared_ptr *)(local_660 + 0x14));
      bVar18 = CARRY4(local_700,*(uint *)(local_594 + 0x30));
      local_700 = local_700 + *(uint *)(local_594 + 0x30);
      iStack_6fc = iStack_6fc + *(int *)(local_594 + 0x34) + (uint)bVar18;
      TransferHandle::AddQueuedPart(*(shared_ptr **)param_2);
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_590);
      std::_Rb_tree_iterator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>::
      operator++((_Rb_tree_iterator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>
                  *)&local_660);
    }
    std::
    _Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
    ::~_Rb_tree((_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
                 *)&local_360);
    lVar20 = TransferHandle::GetBytesTotalSize(*(TransferHandle **)param_2);
    lVar20 = lVar20 - CONCAT44(iStack_6fc,local_700);
    piVar4 = (int *)Aws::Utils::Logging::GetLogSystem();
    if (piVar4 != (int *)0x0) {
      iVar13 = (**(code **)(*piVar4 + 8))();
      if (4 < iVar13) {
        std::__cxx11::ostringstream::ostringstream((ostringstream *)&local_360);
        poVar6 = std::operator<<((ostream *)&local_360,"Transfer handle [");
        TransferHandle::GetId_abi_cxx11_((TransferHandle *)&local_660);
        poVar6 = std::operator<<(poVar6,(string *)&local_660);
        poVar6 = std::operator<<(poVar6,"] Retrying multi-part upload for ");
        poVar6 = std::ostream::_M_insert<unsigned_long>((ulong)poVar6);
        poVar6 = std::operator<<(poVar6," failed parts of total size ");
        poVar6 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_00,poVar6));
        poVar6 = std::operator<<(poVar6," bytes. Upload ID [");
        TransferHandle::GetMultiPartId_abi_cxx11_();
        poVar6 = std::operator<<(poVar6,(string *)&local_598);
        std::operator<<(poVar6,"].");
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        (**(code **)(*piVar4 + 0x14))
                  (piVar4,5,"TransferManager",(CreateMultipartUploadRequest *)&local_360);
        std::__cxx11::ostringstream::~ostringstream((ostringstream *)&local_360);
      }
    }
  }
  TransferHandle::GetQueuedParts();
  local_6e0 = local_654;
  TransferHandle::UpdateStatus(*(TransferHandle **)param_2,2);
  std::__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Transfer::TransferHandle,void>
            ((__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> *)
             &local_360,(__shared_ptr *)param_2);
  TriggerTransferStatusUpdatedCallback((shared_ptr *)this);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_35c);
  while( true ) {
    uStack_704 = (uint)((ulonglong)lVar20 >> 0x20);
    local_708 = (uint)lVar20;
    uVar21 = TransferHandle::GetBytesTotalSize(*(TransferHandle **)param_2);
    uVar15 = (uint)((ulonglong)uVar21 >> 0x20);
    bVar18 = uVar15 <= uStack_704;
    if (uStack_704 == uVar15) {
      bVar18 = (uint)uVar21 <= local_708;
    }
    if (bVar18) break;
    iVar13 = TransferHandle::ShouldContinue(*(TransferHandle **)param_2);
    if ((iVar13 == 0) || (local_6e0 == a_Stack_65c)) break;
    puVar7 = (uchar *)Utils::ExclusiveOwnershipResourceManager<unsigned_char*>::Acquire();
    iVar13 = TransferHandle::ShouldContinue(*(TransferHandle **)param_2);
    if (iVar13 == 0) {
      Utils::ExclusiveOwnershipResourceManager<unsigned_char*>::Release
                ((ExclusiveOwnershipResourceManager<unsigned_char*> *)(this + 8),puVar7);
    }
    else {
      puVar1 = (uint *)(*(int *)(local_6e0 + 0x14) + 0x30);
      uVar15 = *puVar1;
      uVar11 = *(undefined4 *)(*(int *)(local_6e0 + 0x14) + 0x34);
      lVar2 = *(longlong *)puVar1;
      uVar5 = *(int *)(local_6e0 + 0x10) - 1;
      lVar19 = (ulonglong)*(uint *)(this + 0xe60) * (ulonglong)uVar5;
      local_360 = (undefined4 *)lVar19;
      local_35c = (int)((ulonglong)lVar19 >> 0x20) +
                  *(uint *)(this + 0xe60) * ((int)uVar5 >> 0x1f) + uVar5 * *(int *)(this + 0xe64);
      local_358 = 0;
      local_354 = (mutex *)0x0;
      std::istream::seekg(*(undefined4 *)param_1,param_1,local_360,local_35c,0,0);
      std::istream::read(*(char **)param_1,(int)puVar7);
      this_00 = (PreallocatedStreamBuf *)Aws::Malloc("TransferManager",0x30);
      Aws::Utils::Stream::PreallocatedStreamBuf::PreallocatedStreamBuf
                (this_00,puVar7,(ulonglong)uVar15);
      local_6dc = this_00;
      FUN_000341c4(&local_6d8);
      std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::
      __shared_ptr<Aws::Transfer::TransferManager,void>(a_Stack_6d0);
      std::__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                (a_Stack_6c8,(__shared_ptr *)(local_6e0 + 0x14));
      S3::Model::UploadPartRequest::UploadPartRequest
                ((UploadPartRequest *)&local_598,(UploadPartRequest *)(this + 0xc20));
      if (this[0x74] == (TransferManager)0x0) {
        local_4b0 = *(undefined4 *)(this + 0xed0);
      }
      else {
        local_4b0 = 0;
      }
      local_4ac = 1;
      local_368 = 1;
      std::
      _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::operator=(a_Stack_380,(_Rb_tree *)(this + 0xeb8));
      local_4dc = 1;
      std::__cxx11::string::_M_assign(asStack_4f4);
      local_4d0 = 1;
      local_420 = 1;
      local_4d8 = uVar15;
      uStack_4d4 = uVar11;
      std::__cxx11::string::_M_assign(asStack_438);
      local_41c = *(undefined4 *)(local_6e0 + 0x10);
      local_418 = 1;
      TransferHandle::GetMultiPartId_abi_cxx11_();
      local_3fc = 1;
      std::__cxx11::string::_M_assign(asStack_414);
      std::__cxx11::string::_M_dispose();
      std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)
                 &local_360,(__shared_ptr *)param_2);
      local_680 = 0;
      this_01 = operator_new(8);
      std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                (this_01,(__shared_ptr *)&local_360);
      local_67c = &LAB_00034024_1;
      local_680 = 0x35305;
      local_688[0] = (__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)
                     this_01;
      std::function<bool(Aws::Http::HttpRequest_const*)>::operator=
                (afStack_54c,(function *)local_688);
      std::_Function_base::~_Function_base((_Function_base *)local_688);
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
                ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_35c);
      std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                ((__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)
                 &local_360,(__shared_ptr *)a_Stack_6d0);
      std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)
                 &local_358,(__shared_ptr *)param_2);
      std::__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                ((__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> *)&local_350,
                 (__shared_ptr *)a_Stack_6c8);
      local_670 = (code *)0x0;
      p_Var8 = operator_new(0x18);
      std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                (p_Var8,(__shared_ptr *)&local_360);
      std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)
                 (p_Var8 + 8),(__shared_ptr *)&local_358);
      uVar3 = local_34c;
      uVar11 = local_350;
      local_350 = 0;
      *(undefined4 *)(p_Var8 + 0x10) = uVar11;
      local_34c = 0;
      *(undefined4 *)(p_Var8 + 0x14) = uVar3;
      local_66c = (undefined *)0x35fb7;
      local_670 = (code *)0x358c1;
      local_678._0_4_ = p_Var8;
      std::function<void(Aws::Http::HttpRequest_const*,long_long)>::operator=
                (afStack_55c,(function *)&local_678);
      std::_Function_base::~_Function_base((_Function_base *)&local_678);
      FUN_00034b9c((__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> *)
                   &local_360);
      std::__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                ((__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> *)&local_678,
                 (__shared_ptr *)a_Stack_6c8);
      local_358 = 0;
      local_360 = operator_new(8);
      uVar11 = local_678._4_4_;
      *local_360 = (__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)
                   local_678;
      local_678._4_4_ = 0;
      local_678._0_4_ =
           (__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)0x0;
      local_360[1] = uVar11;
      local_354 = (mutex *)&LAB_0003404c_1;
      local_358 = 0x35925;
      std::function<void(Aws::AmazonWebServiceRequest_const&)>::operator=
                (afStack_52c,(function *)&local_360);
      std::_Function_base::~_Function_base((_Function_base *)&local_360);
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
                ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)((int)&local_678 + 4));
      TransferHandle::AddPendingPart(*(shared_ptr **)param_2);
      local_514 = local_6d8;
      FUN_00035c30(auStack_510,local_6d4);
      TransferHandle::GetContentType_abi_cxx11_();
      std::__cxx11::string::_M_assign(asStack_50c);
      std::__cxx11::string::_M_dispose();
      FUN_00034210(&local_6c0);
      uVar11 = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(local_6c0 + 0x1c) = *(undefined4 *)param_2;
      FUN_00035c30(local_6c0 + 0x20,uVar11);
      uVar11 = *(undefined4 *)(local_6e0 + 0x18);
      *(undefined4 *)(local_6c0 + 0x24) = *(undefined4 *)(local_6e0 + 0x14);
      FUN_00035c30(local_6c0 + 0x28,uVar11);
      FUN_0003921c(a_Stack_6b8,*(int *)param_2 + 0xb0,*(int *)param_2 + 200);
      std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)
                 &local_360,a_Stack_6b8);
      AddTask(this,(__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> *)
                   &local_360);
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
                ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_35c);
      std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                (local_6a8,(__shared_ptr *)a_Stack_6d0);
      std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                (a_Stack_6a0,a_Stack_6b8);
      iVar13 = *(int *)(this + 0x68);
      std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                ((__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)
                 local_698,(__shared_ptr *)local_6a8);
      std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                (a_Stack_690,(__shared_ptr *)a_Stack_6a0);
      local_680 = 0;
      p_Var8 = operator_new(0x10);
      std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                (p_Var8,(__shared_ptr *)local_698);
      std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)
                 (p_Var8 + 8),(__shared_ptr *)a_Stack_690);
      local_67c = &DAT_0003d881;
      local_680 = 0x3574d;
      local_6b0 = local_6c0;
      local_688[0] = p_Var8;
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count(a_Stack_6ac,a_Stack_6bc);
      pfVar12 = *(function **)(iVar13 + 0x33c);
      local_360 = (undefined4 *)0x1a0;
      local_35c = 1;
      local_358 = iVar13;
      S3::Model::UploadPartRequest::UploadPartRequest
                ((UploadPartRequest *)&local_350,(UploadPartRequest *)&local_598);
      std::
      function<void(Aws::S3::S3Client_const*,Aws::S3::Model::UploadPartRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::UploadPartResult,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
      ::function(afStack_118);
      local_108 = local_6b0;
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
                (a_Stack_104,(__shared_count *)a_Stack_6ac);
      local_670 = (code *)0x0;
      puVar9 = operator_new(0x260);
      puVar9[2] = local_358;
      *puVar9 = local_360;
      puVar9[1] = local_35c;
      S3::Model::UploadPartRequest::UploadPartRequest
                ((UploadPartRequest *)(puVar9 + 4),(UploadPartRequest *)&local_350);
      std::
      function<void(Aws::S3::S3Client_const*,Aws::S3::Model::UploadPartRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::UploadPartResult,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
      ::function((function *)(puVar9 + 0x92));
      puVar9[0x96] = local_108;
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
                ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(puVar9 + 0x97),
                 (__shared_count *)a_Stack_104);
      local_66c = &DAT_00036727;
      local_670 = std::_Function_base::
                  _Base_manager<Aws::Client::MakeAsyncOperation<Aws::S3::S3Client,Aws::S3::Model::UploadPartRequest,std::function<void(Aws::S3::S3Client_const*,Aws::S3::Model::UploadPartRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::UploadPartResult,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>,std::shared_ptr<Aws::Client::AsyncCallerContext_const>,Aws::Utils::Outcome<Aws::S3::Model::UploadPartResult,Aws::S3::S3Error>(Aws::S3::S3Client::*&)(Aws::S3::Model::UploadPartRequest_const&)const,Aws::Utils::Threading::Executor>(Aws::Utils::Outcome<Aws::S3::Model::UploadPartResult,Aws::S3::S3Error>(Aws::S3::S3Client::*&)(Aws::S3::Model::UploadPartRequest_const&)const,Aws::S3::S3Client_const*,Aws::S3::Model::UploadPartRequest_const&,std::function<void(Aws::S3::S3Client_const*,Aws::S3::Model::UploadPartRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::UploadPartResult,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&,Aws::Utils::Threading::Executor*)::{lambda()#1}>
                  ::_M_manager;
      local_678._0_4_ =
           (__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)puVar9;
      FUN_0003b6f2((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)
                   &local_360);
      Utils::Threading::Executor::Submit(pfVar12);
      std::_Function_base::~_Function_base((_Function_base *)&local_678);
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_6ac);
      std::_Function_base::~_Function_base((_Function_base *)local_688);
      FUN_00034bb8(local_698);
      lVar20 = lVar20 + lVar2;
      std::_Rb_tree_iterator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>::
      operator++((_Rb_tree_iterator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>
                  *)&local_6e0);
      FUN_00034bb8(local_6a8);
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_6b4);
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
                ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)a_Stack_6bc);
      S3::Model::UploadPartRequest::~UploadPartRequest((UploadPartRequest *)&local_598);
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_6c4);
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_6cc);
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
                ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_6d4);
    }
  }
  while (local_6e0 != a_Stack_65c) {
    TransferHandle::ChangePartToFailed(*(TransferHandle **)param_2,(shared_ptr *)(local_6e0 + 0x14))
    ;
    std::_Rb_tree_iterator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>::
    operator++((_Rb_tree_iterator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>> *)
               &local_6e0);
  }
  iVar13 = TransferHandle::HasFailedParts(*(TransferHandle **)param_2);
  if (iVar13 != 0) {
    pTVar14 = *(TransferHandle **)param_2;
    uVar11 = DetermineIfFailedOrCanceled(this,pTVar14);
    TransferHandle::UpdateStatus(pTVar14,uVar11);
    std::__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2>::
    __shared_ptr<Aws::Transfer::TransferHandle,void>
              ((__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> *)
               &local_360,(__shared_ptr *)param_2);
    TriggerTransferStatusUpdatedCallback((shared_ptr *)this);
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
              ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_35c);
  }
  std::
  _Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
  ::~_Rb_tree((_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
               *)&local_660);
  return;
}
