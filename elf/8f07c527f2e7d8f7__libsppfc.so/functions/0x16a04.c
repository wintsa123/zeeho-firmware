// 功能：实现 RegisterCallback：初始化、分配或创建对象并建立所需关联；调用 spplfctrl::SPPlatformControlImpl::RegisterCallback、find、_M_emplace_unique<std::pair<int,SPCallbackBase*>>、getpid、__android_log_print，使用字符串 "[%s:%d] Invalid mCbkObjIdMap to be NULL! "，根据条件分支处理，读写参数对象字段。
// 名称：RegisterCallback
// 地址：0x16a04
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::RegisterCallback(SPCallbackBase*) */

bool __thiscall
spplfctrl::SPPlatformControlImpl::RegisterCallback
          (SPPlatformControlImpl *this,SPCallbackBase *param_1)

{
  int iVar1;
  __pid_t _Var2;
  char *pcVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 uVar6;
  int local_24;
  int local_20;
  SPCallbackBase *pSStack_1c;
  pair_conflict apStack_18 [8];

  if (*(_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
        **)(this + 0x10) ==
      (_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
       *)0x0) {
    uVar6 = 0x65;
    pcVar3 = "[%s:%d] Invalid mCbkObjIdMap to be NULL!\n";
  }
  else {
    if (param_1 != (SPCallbackBase *)0x0) {
      local_24 = *(int *)(param_1 + 8);
      iVar1 = std::
              _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
              ::find(*(_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
                       **)(this + 0x10),&local_24);
      if (*(int *)(this + 0x10) + 4 == iVar1) {
        local_20 = local_24;
        pSStack_1c = param_1;
        std::
        _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
        ::_M_emplace_unique<std::pair<int,SPCallbackBase*>>(apStack_18);
        piVar4 = *(int **)(this + 8);
        pcVar5 = *(code **)(*piVar4 + 0x10);
        _Var2 = getpid();
        iVar1 = (*pcVar5)(piVar4,_Var2,local_24,*(undefined4 *)(param_1 + 4));
        return iVar1 == 0;
      }
      __android_log_print(6,"SPPlatformControl","[%s:%d] Object ID %d already exists in map\n",
                          "RegisterCallback",0x75,local_24);
      return false;
    }
    uVar6 = 0x6b;
    pcVar3 = "[%s:%d] Input object is NULL!\n";
  }
  __android_log_print(5,"SPPlatformControl",pcVar3,"RegisterCallback",uVar6);
  return false;
}
