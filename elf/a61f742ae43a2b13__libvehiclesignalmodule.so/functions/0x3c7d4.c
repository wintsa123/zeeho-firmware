// 功能：处理 ListObjectsV2 响应：失败时记录错误并回调管理器的失败处理器；成功时继续列举下一页，并对每个对象键计算本地路径、校验不越界后建目录并发起文件下载。
// 名称：HandleListObjectsResponse
// 地址：0x3c7d4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::HandleListObjectsResponse(Aws::S3::S3Client const*,
   Aws::S3::Model::ListObjectsV2Request const&,
   Aws::Utils::Outcome<Aws::S3::Model::ListObjectsV2Result, Aws::S3::S3Error> const&,
   std::shared_ptr<Aws::Client::AsyncCallerContext const> const&) */

void __thiscall
Aws::Transfer::TransferManager::HandleListObjectsResponse
          (TransferManager *this,S3Client *param_1,ListObjectsV2Request *param_2,Outcome *param_3,
          shared_ptr *param_4)

{
  int *piVar1;
  int iVar2;
  ostream *poVar3;
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *this_00;
  undefined4 *puVar4;
  S3Client *this_01;
  string *psVar5;
  string *psVar6;
  string *psVar7;
  __weak_ptr a_Stack_2b0 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_2ac [4];
  int local_2a8;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_2a4 [4];
  undefined4 local_2a0;
  undefined4 uStack_29c;
  undefined4 ****local_298;
  undefined4 *local_294;
  TransferHandle *local_290;
  undefined4 *puStack_28c;
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> a_Stack_288 [16];
  undefined4 ****local_278;
  undefined4 *local_274;
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> a_Stack_270 [16];
  TransferManager *local_260;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_25c [4];
  undefined4 local_258;
  undefined *local_254;
  ListObjectsV2Request aLStack_198 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_194 [228];
  string asStack_b0 [24];
  undefined1 local_98;

  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Transfer::TransferManager,void>(a_Stack_2b0);
  local_2a8 = *(int *)param_4;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            (a_Stack_2a4,(__shared_count *)(param_4 + 4));
  psVar7 = (string *)(local_2a8 + 0x1c);
  psVar5 = (string *)(local_2a8 + 0x34);
  if (param_3[0x180] == (Outcome)0x0) {
    piVar1 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 8))(), 1 < iVar2)) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aLStack_198);
      poVar3 = std::operator<<((ostream *)aLStack_198,"Listing objects failed for bucket: ");
      poVar3 = std::operator<<(poVar3,psVar7);
      poVar3 = std::operator<<(poVar3," with prefix: ");
      poVar3 = std::operator<<(poVar3,psVar5);
      poVar3 = std::operator<<(poVar3,". Error message: ");
      Client::operator<<(poVar3,(AWSError *)(param_3 + 0xd4));
      (**(code **)(*piVar1 + 0x14))(piVar1,2,"TransferManager",(ostringstream *)aLStack_198);
      std::__cxx11::ostringstream::~ostringstream((ostringstream *)aLStack_198);
    }
    if (*(int *)(this + 0xeb0) != 0) {
      local_290 = (TransferHandle *)0x0;
      puVar4 = operator_new(0x2c8);
      local_278 = &local_298;
      puVar4[1] = 1;
      puVar4[2] = 1;
      *puVar4 = &PTR___Sp_counted_ptr_inplace_0005b974;
      local_274 = puVar4;
      FUN_00034290((string *)aLStack_198,"");
      FUN_00034290((string *)&local_260,"");
      TransferHandle::TransferHandle
                ((TransferHandle *)(puVar4 + 4),(string *)(param_2 + 0x84),(string *)aLStack_198,
                 (string *)&local_260);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      local_290 = (TransferHandle *)(puVar4 + 4);
      puStack_28c = puVar4;
      std::__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2>::
      __shared_ptr<Aws::Transfer::TransferHandle,void>
                ((__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> *)
                 aLStack_198,(__shared_ptr *)&local_290);
      local_260 = this;
      if (*(int *)(this + 0xeb0) == 0) {
        std::__throw_bad_function_call();
        std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_194);
        std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
                  ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&puStack_28c);
        do {
          std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_2a4);
          std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_2ac);
          __cxa_end_cleanup();
          std::__cxx11::string::_M_dispose();
          std::
          __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Transfer::TransferHandle,std::allocator<Aws::Transfer::TransferHandle>,(__gnu_cxx::_Lock_policy)2>>>
          ::~__allocated_ptr((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Transfer::TransferHandle,std::allocator<Aws::Transfer::TransferHandle>,(__gnu_cxx::_Lock_policy)2>>>
                              *)&local_278);
        } while( true );
      }
      (**(code **)(this + 0xeb4))
                (this + 0xea8,(string *)&local_260,(string *)aLStack_198,param_3 + 0xd4);
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_194);
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
                ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&puStack_28c);
    }
  }
  else {
    S3::Model::ListObjectsV2Request::ListObjectsV2Request(aLStack_198,param_2);
    piVar1 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 8))(), 5 < iVar2)) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)&local_260);
      poVar3 = std::operator<<((ostream *)&local_260,"Listing objects succeeded for bucket: ");
      poVar3 = std::operator<<(poVar3,psVar7);
      poVar3 = std::operator<<(poVar3," with prefix: ");
      poVar3 = std::operator<<(poVar3,psVar5);
      poVar3 = std::operator<<(poVar3,". Number of keys received: ");
      std::ostream::operator<<
                (poVar3,(*(int *)(param_3 + 8) - *(int *)(param_3 + 4) >> 3) * 0x684bda13);
      (**(code **)(*piVar1 + 0x14))(piVar1,6,"TransferManager",(ostringstream *)&local_260);
      std::__cxx11::ostringstream::~ostringstream((ostringstream *)&local_260);
    }
    if (*param_3 != (Outcome)0x0) {
      piVar1 = (int *)Aws::Utils::Logging::GetLogSystem();
      if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 8))(), 5 < iVar2)) {
        std::__cxx11::ostringstream::ostringstream((ostringstream *)&local_260);
        poVar3 = std::operator<<((ostream *)&local_260,
                                 "Listing objects response has a continuation token for bucket: ");
        poVar3 = std::operator<<(poVar3,psVar7);
        poVar3 = std::operator<<(poVar3," with prefix: ");
        poVar3 = std::operator<<(poVar3,psVar5);
        std::operator<<(poVar3,". Getting the next set of results.");
        (**(code **)(*piVar1 + 0x14))(piVar1,6,"TransferManager",(ostringstream *)&local_260);
        std::__cxx11::ostringstream::~ostringstream((ostringstream *)&local_260);
      }
      local_98 = 1;
      std::__cxx11::string::_M_assign(asStack_b0);
      FUN_0003921c((__shared_ptr *)&local_298,psVar7,psVar5);
      std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)
                 &local_260,(__shared_ptr *)&local_298);
      AddTask(this,(ostringstream *)&local_260);
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_25c);
      std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                ((__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)
                 &local_290,(__shared_ptr *)a_Stack_2b0);
      std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                (a_Stack_288,(__shared_ptr *)&local_298);
      this_01 = *(S3Client **)(this + 0x68);
      std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                ((__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)
                 &local_278,(__shared_ptr *)&local_290);
      std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                (a_Stack_270,(__shared_ptr *)a_Stack_288);
      local_258 = 0;
      this_00 = operator_new(0x10);
      std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                (this_00,(__shared_ptr *)&local_278);
      std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)
                 (this_00 + 8),(__shared_ptr *)a_Stack_270);
      local_254 = &DAT_0003cdf7;
      local_258 = 0x35855;
      local_260 = (TransferManager *)this_00;
      S3::S3Client::ListObjectsV2Async<Aws::S3::Model::ListObjectsV2Request>
                (this_01,aLStack_198,(function *)&local_260,param_4);
      std::_Function_base::~_Function_base((_Function_base *)&local_260);
      FUN_00034c78(&local_278);
      FUN_00034c78((__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)
                   &local_290);
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
                ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_294);
    }
    psVar5 = *(string **)(param_3 + 8);
    for (psVar6 = *(string **)(param_3 + 4); psVar5 != psVar6; psVar6 = psVar6 + 0xd8) {
      iVar2 = std::__cxx11::string::rfind((char)psVar6,0x2f);
      if ((iVar2 != *(int *)(psVar6 + 4) + -1) &&
         (iVar2 = std::__cxx11::string::rfind((char)psVar6,0x5c), iVar2 != *(int *)(psVar6 + 4) + -1
         )) {
        DetermineFilePath((TransferManager *)&local_290,(string *)(local_2a8 + 0x1c),
                          (string *)(local_2a8 + 0x34),psVar6);
        std::__cxx11::string::string((string *)&local_278,(string *)(local_2a8 + 0x1c));
        std::__cxx11::string::string((string *)&local_260,(string *)&local_290);
        iVar2 = IsWithinParentDirectory((string *)&local_278,(string *)&local_260);
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        if (iVar2 == 0) {
          piVar1 = (int *)Aws::Utils::Logging::GetLogSystem();
          if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 8))(), 1 < iVar2)) {
            std::__cxx11::ostringstream::ostringstream((ostringstream *)&local_260);
            poVar3 = std::operator<<((ostream *)&local_260,
                                     "SKIPPING PREFIX: S3 bucket contains relative prefix: ");
            poVar3 = std::operator<<(poVar3,(string *)(local_2a8 + 0x34));
            poVar3 = std::operator<<(poVar3," that goes outside local target directory: ");
            std::operator<<(poVar3,psVar7);
            (**(code **)(*piVar1 + 0x14))(piVar1,2,"TransferManager",(string *)&local_260);
            std::__cxx11::ostringstream::~ostringstream((ostringstream *)&local_260);
          }
        }
        else {
          iVar2 = std::__cxx11::string::rfind((char)(TransferManager *)&local_290,0x2f);
          if (iVar2 != -1) {
            std::__cxx11::string::substr((uint)&local_260,(uint)&local_290);
            Aws::FileSystem::CreateDirectoryIfNotExists((char *)local_260,true);
            std::__cxx11::string::_M_dispose();
          }
          piVar1 = (int *)Aws::Utils::Logging::GetLogSystem();
          if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 8))(), 3 < iVar2)) {
            std::__cxx11::ostringstream::ostringstream((ostringstream *)&local_260);
            poVar3 = std::operator<<((ostream *)&local_260,"Initiating download of key: [");
            poVar3 = std::operator<<(poVar3,psVar6);
            poVar3 = std::operator<<(poVar3,"] in bucket: [");
            poVar3 = std::operator<<(poVar3,psVar7);
            poVar3 = std::operator<<(poVar3,"] to destination file: [");
            poVar3 = std::operator<<(poVar3,(string *)&local_290);
            std::operator<<(poVar3,"]");
            (**(code **)(*piVar1 + 0x14))(piVar1,4,"TransferManager",(string *)&local_260);
            std::__cxx11::ostringstream::~ostringstream((ostringstream *)&local_260);
          }
          FUN_00034290(&local_260,"");
          local_2a0 = 0;
          uStack_29c = 0;
          DownloadFile((string *)&local_298,(string *)this,(string *)(param_2 + 0x84),
                       (DownloadConfiguration *)psVar6,(shared_ptr *)&local_290);
          local_278 = local_298;
          local_274 = local_294;
          local_294 = (undefined4 *)0x0;
          local_298 = (undefined4 ****)0x0;
          std::
          function<void(Aws::Transfer::TransferManager_const*,std::shared_ptr<Aws::Transfer::TransferHandle_const>const&)>
          ::operator()((function<void(Aws::Transfer::TransferManager_const*,std::shared_ptr<Aws::Transfer::TransferHandle_const>const&)>
                        *)(this + 0xe98),this,(shared_ptr *)&local_278);
          std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
                    ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_274);
          std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
                    ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_294);
          std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
                    ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&uStack_29c);
          std::__cxx11::string::_M_dispose();
        }
        std::__cxx11::string::_M_dispose();
      }
    }
    S3::Model::ListObjectsV2Request::~ListObjectsV2Request(aLStack_198);
  }
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_2a4);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_2ac);
  return;
}
