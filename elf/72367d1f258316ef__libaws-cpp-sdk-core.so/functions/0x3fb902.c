// 功能：析构 promise 对象。
// 名称：~promise
// 地址：0x3fb902
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::promise<void>::~promise() */

promise<void> * __thiscall std::promise<void>::~promise(promise<void> *this)

{
  bool bVar1;
  char cVar2;
  _State_baseV2 *p_Var3;
  type *ptVar4;
  unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
  auStack_14 [8];

  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)this);
  if ((bVar1) &&
     (cVar2 = __shared_ptr<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2>::unique
                        ((__shared_ptr<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2>
                          *)this), cVar2 != '\x01')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    p_Var3 = (_State_baseV2 *)
             __shared_ptr_access<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)this);
    ptVar4 = move<std::unique_ptr<std::__future_base::_Result<void>,std::__future_base::_Result_base::_Deleter>&>
                       ((unique_ptr *)(this + 8));
    unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::
    unique_ptr<std::__future_base::_Result<void>,std::__future_base::_Result_base::_Deleter,void>
              (auStack_14,(unique_ptr *)ptVar4);
    __future_base::_State_baseV2::_M_break_promise(p_Var3,auStack_14);
    unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::
    ~unique_ptr(auStack_14);
  }
  unique_ptr<std::__future_base::_Result<void>,std::__future_base::_Result_base::_Deleter>::
  ~unique_ptr((unique_ptr<std::__future_base::_Result<void>,std::__future_base::_Result_base::_Deleter>
               *)(this + 8));
  shared_ptr<std::__future_base::_State_baseV2>::~shared_ptr
            ((shared_ptr<std::__future_base::_State_baseV2> *)this);
  return this;
}
