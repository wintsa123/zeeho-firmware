// 功能：CallbackManager：添加 CallbackObject。
// 名称：addCallbackObject
// 地址：0x127a4
// 组件：libservice_common.so
// 反编译器：Ghidra 12.2

/* CallbackManager::addCallbackObject(int, int, int) */

undefined4 __thiscall
CallbackManager::addCallbackObject(CallbackManager *this,int param_1,int param_2,int param_3)

{
  CallbackManager *pCVar1;
  _Rb_tree_header *p_Var2;
  int iVar3;
  undefined4 uVar4;
  _Rb_tree<int,std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>,std::_Select1st<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>,std::less<int>,std::allocator<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>>
  *this_00;
  sem_t *__sem;
  int local_74;
  int local_70;
  int local_6c [2];
  pair_conflict apStack_64 [8];
  int local_5c;
  int local_58;
  _Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> a_Stack_54 [4];
  _Rb_tree_header a_Stack_50 [4];
  _Rb_tree_node *local_4c;
  _Rb_tree_header *p_Stack_48;
  _Rb_tree_header *local_44;
  undefined4 uStack_40;
  int local_3c;
  _Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> a_Stack_38 [24];

  __sem = (sem_t *)(this + 0x48);
  local_74 = param_3;
  local_70 = param_2;
  local_6c[0] = param_1;
  std::_Rb_tree_header::_Rb_tree_header(a_Stack_50);
  sem_wait(__sem);
  pCVar1 = (CallbackManager *)
           std::
           _Rb_tree<int,std::pair<int_const,android::sp<android::IInterface>>,std::_Select1st<std::pair<int_const,android::sp<android::IInterface>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<android::IInterface>>>>
           ::find((_Rb_tree<int,std::pair<int_const,android::sp<android::IInterface>>,std::_Select1st<std::pair<int_const,android::sp<android::IInterface>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<android::IInterface>>>>
                   *)this,local_6c);
  if (this + 4 == pCVar1) {
    __android_log_print(6,"CallbackManager",
                        "[%s:%d] Fatal! Client PID(%d) was not found in handler map! Please check your flow!\n"
                        ,"addCallbackObject",0x55,local_6c[0]);
    uVar4 = 0xffffffff;
    sem_post(__sem);
  }
  else {
    pCVar1 = (CallbackManager *)
             std::
             _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
             ::find((_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
                     *)(this + 0x18),&local_70);
    if (this + 0x1c == pCVar1) {
      local_5c = local_70;
      local_58 = local_6c[0];
      std::
      _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
      ::_M_emplace_unique<std::pair<int,int>>((pair_conflict *)&local_3c);
    }
    this_00 = (_Rb_tree<int,std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>,std::_Select1st<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>,std::less<int>,std::allocator<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>>
               *)(this + 0x30);
    pCVar1 = (CallbackManager *)
             std::
             _Rb_tree<int,std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>,std::_Select1st<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>,std::less<int>,std::allocator<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>>
             ::find(this_00,&local_74);
    if (this + 0x34 == pCVar1) {
      std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase
                (a_Stack_54,local_4c);
      local_4c = (_Rb_tree_node *)0x0;
      uStack_40 = 0;
      local_3c = local_74;
      p_Stack_48 = a_Stack_50;
      local_44 = a_Stack_50;
      std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_Rb_tree
                (a_Stack_38,(_Rb_tree *)a_Stack_54);
      std::
      _Rb_tree<int,std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>,std::_Select1st<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>,std::less<int>,std::allocator<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>>
      ::_M_emplace_unique<std::pair<int,std::set<int,std::less<int>,std::allocator<int>>>>
                (apStack_64);
      std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::~_Rb_tree
                (a_Stack_38);
    }
    else {
      iVar3 = std::
              _Rb_tree<int,std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>,std::_Select1st<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>,std::less<int>,std::allocator<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>>
              ::find(this_00,&local_74);
      std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::operator=
                (a_Stack_54,(_Rb_tree *)(iVar3 + 0x14));
    }
    p_Var2 = (_Rb_tree_header *)
             std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::find
                       (a_Stack_54,&local_70);
    if (a_Stack_50 == p_Var2) {
      std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::
      _M_insert_unique<int_const&>(&local_3c);
      std::
      _Rb_tree<int,std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>,std::_Select1st<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>,std::less<int>,std::allocator<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>>
      ::erase(this_00,&local_74);
      local_3c = local_74;
      std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_Rb_tree
                (a_Stack_38,(_Rb_tree *)a_Stack_54);
      std::
      _Rb_tree<int,std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>,std::_Select1st<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>,std::less<int>,std::allocator<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>>
      ::_M_emplace_unique<std::pair<int,std::set<int,std::less<int>,std::allocator<int>>>>
                ((pair_conflict *)&local_5c);
      std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::~_Rb_tree
                (a_Stack_38);
    }
    uVar4 = 0;
    sem_post(__sem);
  }
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::~_Rb_tree
            (a_Stack_54);
  return uVar4;
}
