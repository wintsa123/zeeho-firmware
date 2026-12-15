// 功能：TransferManager::SubmitUpload：检查句柄状态后按是否支持分片选择单分片或多分片上传，把句柄加入任务表并向执行器投递对应的上传函数。
// 名称：SubmitUpload
// 地址：0x389b4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::SubmitUpload(std::shared_ptr<Aws::Transfer::TransferHandle>
   const&, std::shared_ptr<std::iostream > const&) */

shared_ptr * Aws::Transfer::TransferManager::SubmitUpload(shared_ptr *param_1,shared_ptr *param_2)

{
  int iVar1;
  int *piVar2;
  ostream *poVar3;
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *p_Var4;
  __shared_ptr *in_r2;
  __shared_ptr *in_r3;
  __weak_ptr a_Stack_120 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_11c [4];
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *local_118 [2];
  undefined4 local_110;
  undefined *local_10c;
  TransferHandle aTStack_108 [8];
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> a_Stack_100 [8];
  __shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2> a_Stack_f8 [8];
  ostringstream aoStack_f0 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_ec [4];
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> a_Stack_e8 [8];
  __shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2> a_Stack_e0 [188];

  iVar1 = TransferHandle::GetStatus(*(TransferHandle **)in_r2);
  if (iVar1 == 1) {
    std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::
    __shared_ptr<Aws::Transfer::TransferManager,void>(a_Stack_120);
    TransferHandle::GetBytesTotalSize(*(TransferHandle **)in_r2);
    iVar1 = MultipartUploadSupported(CONCAT44(a_Stack_11c,param_2));
    if (iVar1 == 0) {
      piVar2 = (int *)Aws::Utils::Logging::GetLogSystem();
      if ((piVar2 != (int *)0x0) && (iVar1 = (**(code **)(*piVar2 + 8))(), 4 < iVar1)) {
        std::__cxx11::ostringstream::ostringstream(aoStack_f0);
        poVar3 = std::operator<<((ostream *)aoStack_f0,"Transfer handle [");
        TransferHandle::GetId_abi_cxx11_(aTStack_108);
        poVar3 = std::operator<<(poVar3,(string *)aTStack_108);
        std::operator<<(poVar3,"] Scheduling a single-part upload.");
        std::__cxx11::string::_M_dispose();
        (**(code **)(*piVar2 + 0x14))(piVar2,5,"TransferManager",aoStack_f0);
        std::__cxx11::ostringstream::~ostringstream(aoStack_f0);
      }
      std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)
                 aoStack_f0,in_r2);
      AddTask((TransferManager *)param_2,aoStack_f0);
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_ec);
      piVar2 = *(int **)(param_2 + 0x70);
      std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                ((__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)
                 aTStack_108,(__shared_ptr *)a_Stack_120);
      std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                (a_Stack_100,in_r2);
      std::__shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2>::__shared_ptr(a_Stack_f8,in_r3);
      std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                ((__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)
                 aoStack_f0,(__shared_ptr *)aTStack_108);
      std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                (a_Stack_e8,(__shared_ptr *)a_Stack_100);
      std::__shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                (a_Stack_e0,(__shared_ptr *)a_Stack_f8);
      local_110 = 0;
      p_Var4 = operator_new(0x1c);
      std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                (p_Var4,(__shared_ptr *)aoStack_f0);
      std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)
                 (p_Var4 + 8),(__shared_ptr *)a_Stack_e8);
      std::__shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                ((__shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2> *)(p_Var4 + 0x10),
                 (__shared_ptr *)a_Stack_e0);
      local_10c = &DAT_0003a3fd;
      local_110 = 0x35691;
      local_118[0] = p_Var4;
      FUN_00034ca8(aoStack_f0);
      (**(code **)(*piVar2 + 0xc))(piVar2,(_Function_base *)local_118);
      std::_Function_base::~_Function_base((_Function_base *)local_118);
      FUN_00034ca8(aTStack_108);
    }
    else {
      piVar2 = (int *)Aws::Utils::Logging::GetLogSystem();
      if ((piVar2 != (int *)0x0) && (iVar1 = (**(code **)(*piVar2 + 8))(), 4 < iVar1)) {
        std::__cxx11::ostringstream::ostringstream(aoStack_f0);
        poVar3 = std::operator<<((ostream *)aoStack_f0,"Transfer handle [");
        TransferHandle::GetId_abi_cxx11_(aTStack_108);
        poVar3 = std::operator<<(poVar3,(string *)aTStack_108);
        std::operator<<(poVar3,"] Scheduling a multi-part upload.");
        std::__cxx11::string::_M_dispose();
        (**(code **)(*piVar2 + 0x14))(piVar2,5,"TransferManager",aoStack_f0);
        std::__cxx11::ostringstream::~ostringstream(aoStack_f0);
      }
      std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)
                 aoStack_f0,in_r2);
      AddTask((TransferManager *)param_2,aoStack_f0);
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_ec);
      piVar2 = *(int **)(param_2 + 0x70);
      std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                ((__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)
                 aTStack_108,(__shared_ptr *)a_Stack_120);
      std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                (a_Stack_100,in_r2);
      std::__shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2>::__shared_ptr(a_Stack_f8,in_r3);
      std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                ((__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)
                 aoStack_f0,(__shared_ptr *)aTStack_108);
      std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                (a_Stack_e8,(__shared_ptr *)a_Stack_100);
      std::__shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                (a_Stack_e0,(__shared_ptr *)a_Stack_f8);
      local_110 = 0;
      p_Var4 = operator_new(0x1c);
      std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                (p_Var4,(__shared_ptr *)aoStack_f0);
      std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)
                 (p_Var4 + 8),(__shared_ptr *)a_Stack_e8);
      std::__shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                ((__shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2> *)(p_Var4 + 0x10),
                 (__shared_ptr *)a_Stack_e0);
      local_10c = &DAT_0003c359;
      local_110 = 0x3562d;
      local_118[0] = p_Var4;
      FUN_00034c8c(aoStack_f0);
      (**(code **)(*piVar2 + 0xc))(piVar2,(_Function_base *)local_118);
      std::_Function_base::~_Function_base((_Function_base *)local_118);
      FUN_00034c8c(aTStack_108);
    }
    std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
              ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)param_1,
               in_r2);
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_11c);
  }
  else {
    std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
              ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)param_1,
               in_r2);
  }
  return param_1;
}
