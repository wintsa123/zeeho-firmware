// 功能：TransferManager::CreateUploadFileHandle：创建上传用 TransferHandle，设置内容类型/元数据/上下文，并通过 seekg 测量流长度写入句柄，失败时构造 NoSuchUpload 错误并回调。
// 名称：CreateUploadFileHandle
// 地址：0x39408
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::CreateUploadFileHandle(std::iostream*, std::__cxx11::string
   const&, std::__cxx11::string const&, std::__cxx11::string const&, std::map<std::__cxx11::string,
   std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&,
   std::shared_ptr<Aws::Client::AsyncCallerContext const> const&, std::__cxx11::string const&) */

iostream *
Aws::Transfer::TransferManager::CreateUploadFileHandle
          (iostream *param_1,string *param_2,string *param_3,string *param_4,map *param_5,
          shared_ptr *param_6,string *param_7)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  ostream *poVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar7;
  TransferHandle *pTVar8;
  string *in_stack_00000010;
  undefined1 auStack_1d0 [24];
  undefined1 auStack_1b8 [24];
  AWSError *local_1a0;
  int iStack_19c;
  AWSError *local_f0;
  undefined4 *apuStack_ec [50];

  *(undefined4 *)param_1 = 0;
  puVar2 = operator_new(0x2c8);
  puVar2[1] = 1;
  puVar2[2] = 1;
  pTVar8 = (TransferHandle *)(puVar2 + 4);
  *puVar2 = &PTR___Sp_counted_ptr_inplace_0005b974;
  local_f0 = (AWSError *)&local_1a0;
  apuStack_ec[0] = puVar2;
  TransferHandle::TransferHandle(pTVar8,param_4,(string *)param_5,0,in_stack_00000010);
  *(TransferHandle **)param_1 = pTVar8;
  *(undefined4 **)(param_1 + 4) = puVar2;
  TransferHandle::SetContentType((string *)pTVar8);
  TransferHandle::SetMetadata(*(TransferHandle **)param_1,(map *)param_7);
  TransferHandle::SetContext(*(shared_ptr **)param_1);
  if (*(int *)(param_3 + *(int *)(*(int *)param_3 + -0xc) + 0x14) == 0) {
    piVar3 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 8))(), 5 < iVar4)) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)&local_f0);
      poVar5 = std::operator<<((ostream *)&local_f0,
                               "Seeking input stream to determine content-length to upload file to bucket: "
                              );
      poVar5 = std::operator<<(poVar5,param_4);
      poVar5 = std::operator<<(poVar5," with key: ");
      std::operator<<(poVar5,(string *)param_5);
      (**(code **)(*piVar3 + 0x14))(piVar3,6,"TransferManager",(ostringstream *)&local_f0);
      std::__cxx11::ostringstream::~ostringstream((ostringstream *)&local_f0);
    }
    std::istream::tellg();
    std::istream::seekg(param_3,extraout_r1,0,0,2);
    std::istream::tellg();
    iVar4 = (int)local_f0 - (int)local_1a0;
    iVar7 = (int)apuStack_ec[0] + (-(uint)(local_f0 < local_1a0) - iStack_19c);
    std::istream::seekg(param_3,extraout_r1_00,local_1a0,0,0);
    piVar3 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((piVar3 != (int *)0x0) && (iVar6 = (**(code **)(*piVar3 + 8))(), 5 < iVar6)) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)&local_f0);
      poVar5 = std::operator<<((ostream *)&local_f0,"Setting content-length to ");
      poVar5 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_01,poVar5));
      poVar5 = std::operator<<(poVar5," bytes. To upload file to bucket: ");
      poVar5 = std::operator<<(poVar5,param_4);
      poVar5 = std::operator<<(poVar5," with key: ");
      std::operator<<(poVar5,(string *)param_5);
      (**(code **)(*piVar3 + 0x14))(piVar3,6,"TransferManager",(ostringstream *)&local_f0);
      std::__cxx11::ostringstream::~ostringstream((ostringstream *)&local_f0);
    }
    iVar6 = *(int *)param_1;
    DataMemoryBarrier(0x1b);
    piVar3 = (int *)(iVar6 + 0x90);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4;
    *(int *)(iVar6 + 0x94) = iVar7;
    DataMemoryBarrier(0x1b);
  }
  else {
    piVar3 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 8))(), 1 < iVar4)) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)&local_f0);
      poVar5 = std::operator<<((ostream *)&local_f0,
                               "Failed to read from input stream to upload file to bucket: ");
      poVar5 = std::operator<<(poVar5,param_4);
      poVar5 = std::operator<<(poVar5," with key: ");
      std::operator<<(poVar5,(string *)param_5);
      (**(code **)(*piVar3 + 0x14))(piVar3,2,"TransferManager",(ostringstream *)&local_f0);
      std::__cxx11::ostringstream::~ostringstream((ostringstream *)&local_f0);
    }
    pTVar8 = *(TransferHandle **)param_1;
    FUN_00034290(auStack_1d0,"NoSuchUpload");
    FUN_00034290(auStack_1b8,"The requested file could not be opened.");
    Client::AWSError<Aws::Client::CoreErrors>::AWSError
              ((AWSError<Aws::Client::CoreErrors> *)&local_1a0,0x86,auStack_1d0,auStack_1b8,0);
    Client::AWSError<Aws::S3::S3Errors>::AWSError<Aws::Client::CoreErrors>
              ((AWSError<Aws::S3::S3Errors> *)&local_f0,(AWSError *)&local_1a0);
    TransferHandle::SetError(pTVar8,(AWSError *)&local_f0);
    Client::AWSError<Aws::S3::S3Errors>::~AWSError((AWSError<Aws::S3::S3Errors> *)&local_f0);
    Client::AWSError<Aws::Client::CoreErrors>::~AWSError
              ((AWSError<Aws::Client::CoreErrors> *)&local_1a0);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    TransferHandle::UpdateStatus(*(TransferHandle **)param_1,4);
    std::__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2>::
    __shared_ptr<Aws::Transfer::TransferHandle,void>
              ((__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> *)
               &local_f0,(__shared_ptr *)param_1);
    TriggerTransferStatusUpdatedCallback((shared_ptr *)param_2);
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
              ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)apuStack_ec);
  }
  return param_1;
}
