// 功能：下载目录入口：创建本地目标目录、创建下载传输句柄并登记任务，构造携带桶名/前缀的 DownloadDirectoryContext 后发起 ListObjectsV2Async 列举对象。
// 名称：DownloadToDirectory
// 地址：0x3c5b0
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Aws::Transfer::TransferManager::DownloadToDirectory(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&) */

void __thiscall
Aws::Transfer::TransferManager::DownloadToDirectory
          (TransferManager *this,string *param_1,string *param_2,string *param_3)

{
  undefined4 *puVar1;
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *this_00;
  AsyncCallerContext *this_01;
  S3Client *this_02;
  __weak_ptr a_Stack_1e8 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_1e4 [4];
  __shared_ptr a_Stack_1e0 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_1dc [4];
  AsyncCallerContext *local_1d8;
  undefined4 *puStack_1d4;
  AsyncCallerContext *local_1d0;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_1cc [4];
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> a_Stack_1c8 [8];
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> a_Stack_1c0 [8];
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> a_Stack_1b8 [8];
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> a_Stack_1b0 [8];
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *local_1a8 [2];
  undefined4 local_1a0;
  undefined *local_19c;
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> a_Stack_198 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_194 [128];
  string asStack_114 [24];
  undefined1 local_fc;
  string asStack_cc [24];
  undefined1 local_b4;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_44 [24];
  undefined1 local_2c;

  Aws::FileSystem::CreateDirectoryIfNotExists(*(char **)param_1,false);
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Transfer::TransferManager,void>(a_Stack_1e8);
  FUN_0003921c(a_Stack_1e0,param_2,param_3);
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (a_Stack_198,a_Stack_1e0);
  AddTask(this,a_Stack_198);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_194);
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (a_Stack_1c8,(__shared_ptr *)a_Stack_1e8);
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (a_Stack_1c0,a_Stack_1e0);
  Aws::S3::Model::ListObjectsV2Request::ListObjectsV2Request((ListObjectsV2Request *)a_Stack_198);
  local_2c = 1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::operator=(a_Stack_44,(_Rb_tree *)(this + 0xeb8));
  local_fc = 1;
  std::__cxx11::string::_M_assign(asStack_114);
  local_b4 = 1;
  std::__cxx11::string::_M_assign(asStack_cc);
  puVar1 = operator_new(0x58);
  puVar1[1] = 1;
  puVar1[2] = 1;
  this_01 = (AsyncCallerContext *)(puVar1 + 3);
  *puVar1 = &PTR___Sp_counted_ptr_inplace_0005b990;
  memset(this_01,0,0x4c);
  Aws::Client::AsyncCallerContext::AsyncCallerContext(this_01);
  puVar1[3] = &PTR__DownloadDirectoryContext_0005b964;
  puVar1[10] = puVar1 + 0xc;
  puVar1[0xb] = 0;
  *(undefined1 *)(puVar1 + 0xc) = 0;
  puVar1[0x10] = puVar1 + 0x12;
  puVar1[0x11] = 0;
  *(undefined1 *)(puVar1 + 0x12) = 0;
  local_1d8 = this_01;
  puStack_1d4 = puVar1;
  std::__cxx11::string::_M_assign((string *)(puVar1 + 10));
  std::__cxx11::string::_M_assign((string *)(local_1d8 + 0x34));
  this_02 = *(S3Client **)(this + 0x68);
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (a_Stack_1b8,(__shared_ptr *)a_Stack_1c8);
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (a_Stack_1b0,(__shared_ptr *)a_Stack_1c0);
  local_1a0 = 0;
  this_00 = operator_new(0x10);
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (this_00,(__shared_ptr *)a_Stack_1b8);
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)(this_00 + 8)
             ,(__shared_ptr *)a_Stack_1b0);
  local_19c = &DAT_0003cdd5;
  local_1a0 = 0x356f5;
  local_1d0 = local_1d8;
  local_1a8[0] = this_00;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            (a_Stack_1cc,(__shared_count *)&puStack_1d4);
  S3::S3Client::ListObjectsV2Async<Aws::S3::Model::ListObjectsV2Request>
            (this_02,(ListObjectsV2Request *)a_Stack_198,(function *)local_1a8,
             (shared_ptr *)&local_1d0);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_1cc);
  std::_Function_base::~_Function_base((_Function_base *)local_1a8);
  FUN_00034b88(a_Stack_1b8);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&puStack_1d4);
  S3::Model::ListObjectsV2Request::~ListObjectsV2Request((ListObjectsV2Request *)a_Stack_198);
  FUN_00034b88(a_Stack_1c8);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_1dc);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_1e4);
  return;
}
