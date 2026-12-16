// 功能：构造 __shared_count 对象。
// 名称：__shared_count<SelectObjectStreamBuf,std::allocator<SelectObjectStreamBuf>,std::iostream&,int&>
// 地址：0x20a396
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<SelectObjectStreamBuf,
   std::allocator<SelectObjectStreamBuf>, std::iostream&, int&>(SelectObjectStreamBuf*&,
   std::_Sp_alloc_shared_tag<std::allocator<SelectObjectStreamBuf> >, std::iostream&, int&) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<SelectObjectStreamBuf,std::allocator<SelectObjectStreamBuf>,std::iostream&,int&>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,undefined4 *param_1,undefined4 param_3,
          type *param_4,type *param_5)

{
  iostream *piVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  void *local_20;
  void *local_1c;

  FUN_0020a46c(auStack_28,param_3);
  FUN_0020a49e(auStack_30,auStack_28);
  local_1c = (void *)FUN_0020a4ee(auStack_30);
  FUN_0020a50a(auStack_24,param_3);
  piVar1 = forward<std::iostream&>(param_4);
  piVar2 = forward<int&>(param_5);
  pvVar3 = operator_new(0x16c,local_1c);
  FUN_0020a558(pvVar3,auStack_24,piVar1,piVar2);
  local_20 = pvVar3;
  FUN_0020a056(auStack_24);
  FUN_0020a5dc(auStack_30,0);
  *(void **)this = local_20;
  uVar4 = FUN_0020a5fa(local_20);
  *param_1 = uVar4;
  FUN_0020a4c4(auStack_30);
  FUN_0020a486(auStack_28);
  return this;
}
