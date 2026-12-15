// 功能：TransferManager::UploadDirectory：创建目录上传临时句柄并加入任务表，再向执行器投递携带目录、bucket/key、元数据与句柄的目录遍历任务。
// 名称：UploadDirectory
// 地址：0x3929c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::UploadDirectory(std::__cxx11::string const&, std::__cxx11::string
   const&, std::__cxx11::string const&, std::map<std::__cxx11::string, std::__cxx11::string,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > > const&) */

void __thiscall
Aws::Transfer::TransferManager::UploadDirectory
          (TransferManager *this,string *param_1,string *param_2,string *param_3,map *param_4)

{
  void *pvVar1;
  int *piVar2;
  __shared_ptr a_Stack_1a4 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_1a0 [4];
  __weak_ptr a_Stack_19c [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_198 [4];
  void *local_194 [2];
  undefined4 local_18c;
  undefined4 local_188;
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> a_Stack_184 [8];
  string asStack_17c [24];
  string asStack_164 [24];
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_14c [24];
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> a_Stack_134 [8];
  string asStack_12c [24];
  undefined1 auStack_114 [88];
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> a_Stack_bc [8];
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> a_Stack_b4 [8];
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> a_Stack_ac [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_a8 [132];

  FUN_0003921c(a_Stack_1a4,param_2,param_3);
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Transfer::TransferManager,void>(a_Stack_19c);
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (a_Stack_184,(__shared_ptr *)a_Stack_19c);
  std::__cxx11::string::string(asStack_17c,param_2);
  std::__cxx11::string::string(asStack_164,param_3);
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_Rb_tree(a_Stack_14c,(_Rb_tree *)param_4);
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (a_Stack_134,a_Stack_1a4);
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (a_Stack_ac,a_Stack_1a4);
  AddTask(this,a_Stack_ac);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_a8);
  piVar2 = *(int **)(this + 0x70);
  std::__cxx11::string::string(asStack_12c,param_1);
  FUN_0003767c(auStack_114,a_Stack_184);
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (a_Stack_bc,(__shared_ptr *)a_Stack_19c);
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (a_Stack_b4,a_Stack_1a4);
  FUN_0003780e(a_Stack_ac,asStack_12c);
  local_18c = 0;
  pvVar1 = operator_new(0x84);
  FUN_0003780e(pvVar1,a_Stack_ac);
  local_188 = 0x3784d;
  local_18c = 0x376dd;
  local_194[0] = pvVar1;
  FUN_00034d8a(a_Stack_ac);
  (**(code **)(*piVar2 + 0xc))(piVar2,(_Function_base *)local_194);
  std::_Function_base::~_Function_base((_Function_base *)local_194);
  FUN_00034d8a(asStack_12c);
  FUN_00034d5e(a_Stack_184);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_198);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_1a0);
  return;
}
