// 功能：EnumParseOverflowContainer::RetrieveOverflow(int)：获取 ReaderLockGuard 后在溢出 map 中按整数键查找并返回保存的枚举字符串；未找到时记录“Could not find a previously stored overflow value...”日志。
// 名称：RetrieveOverflow[abi:cxx11]
// 地址：0x348ef4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::EnumParseOverflowContainer::RetrieveOverflow[abi:cxx11](int) const */

EnumParseOverflowContainer * __thiscall
Aws::Utils::EnumParseOverflowContainer::RetrieveOverflow_abi_cxx11_
          (EnumParseOverflowContainer *this,int param_1)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  EnumParseOverflowContainer *pEVar4;
  int local_f8;
  EnumParseOverflowContainer *local_f4;
  ostringstream aoStack_f0 [200];
  undefined4 local_28;
  ReaderLockGuard aRStack_24 [8];
  undefined4 local_1c;
  int *local_18;
  int *local_14;

  local_f8 = param_1;
  local_f4 = this;
  Threading::ReaderLockGuard::ReaderLockGuard(aRStack_24,(ReaderWriterLock *)this);
  local_28 = std::
             map<int,std::__cxx11::string,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
             ::find((map<int,std::__cxx11::string,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
                     *)(local_f4 + 200),&local_f8);
  local_1c = std::
             map<int,std::__cxx11::string,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
             ::end((map<int,std::__cxx11::string,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
                    *)(local_f4 + 200));
  iVar2 = std::operator!=((_Rb_tree_const_iterator *)&local_28,(_Rb_tree_const_iterator *)&local_1c)
  ;
  if (iVar2 == 0) {
    local_14 = (int *)Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_f0);
      poVar3 = std::operator<<((ostream *)aoStack_f0,
                               "Could not find a previously stored overflow value for hash ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,local_f8);
      std::operator<<(poVar3,". This will likely break some requests.");
      (**(code **)(*local_14 + 0x14))(local_14,2,"EnumParseOverflowContainer",aoStack_f0);
      std::__cxx11::ostringstream::~ostringstream(aoStack_f0);
    }
    pEVar4 = local_f4 + 0xe0;
  }
  else {
    local_18 = (int *)Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_f0);
      poVar3 = std::operator<<((ostream *)aoStack_f0,"Found value ");
      iVar2 = std::_Rb_tree_const_iterator<std::pair<int_const,std::__cxx11::string>>::operator->
                        ((_Rb_tree_const_iterator<std::pair<int_const,std::__cxx11::string>> *)
                         &local_28);
      poVar3 = std::operator<<(poVar3,(string *)(iVar2 + 4));
      poVar3 = std::operator<<(poVar3," for hash ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,local_f8);
      std::operator<<(poVar3," from enum overflow container.");
      (**(code **)(*local_18 + 0x14))(local_18,5,"EnumParseOverflowContainer",aoStack_f0);
      std::__cxx11::ostringstream::~ostringstream(aoStack_f0);
    }
    iVar2 = std::_Rb_tree_const_iterator<std::pair<int_const,std::__cxx11::string>>::operator->
                      ((_Rb_tree_const_iterator<std::pair<int_const,std::__cxx11::string>> *)
                       &local_28);
    pEVar4 = (EnumParseOverflowContainer *)(iVar2 + 4);
  }
  Threading::ReaderLockGuard::~ReaderLockGuard(aRStack_24);
  return pEVar4;
}
