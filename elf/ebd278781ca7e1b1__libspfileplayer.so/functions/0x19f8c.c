// 功能：实现 UnregisterCallback：清理、释放相关资源或注销对象；调用 spfileplayer::SPFilePlayerImpl::UnregisterCallback、__android_log_print、find、erase，使用字符串 "FilePlayerClient"，根据条件分支处理，读写参数对象字段。
// 名称：UnregisterCallback
// 地址：0x19f8c
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::UnregisterCallback(SPCallbackBase*) */

void __thiscall
spfileplayer::SPFilePlayerImpl::UnregisterCallback(SPFilePlayerImpl *this,SPCallbackBase *param_1)

{
  int iVar1;
  _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
  *p_Var2;
  char *pcVar3;
  undefined4 uVar4;
  int local_14 [2];

  if (param_1 == (SPCallbackBase *)0x0) {
    __android_log_print(5,"FilePlayerClient","[%s:%d] Input object is NULL!\n","UnregisterCallback",
                        0xd3);
  }
  else {
    iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                      (*(int **)(this + 8),*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 4)
                      );
    if (iVar1 == 0) {
      local_14[0] = *(int *)(param_1 + 8);
      p_Var2 = (_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
                *)std::
                  _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
                  ::find(mCbkObjIdMap,local_14);
      if (mCbkObjIdMap + 4 != p_Var2) {
        std::
        _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
        ::erase(mCbkObjIdMap,local_14);
        return;
      }
      uVar4 = 0xe4;
      pcVar3 = "[%s:%d] Object ID %d is not found in map\n";
      iVar1 = local_14[0];
    }
    else {
      uVar4 = 0xdb;
      pcVar3 = "[%s:%d] unregisterFPCallback fail : %d\n";
    }
    __android_log_print(6,"FilePlayerClient",pcVar3,"UnregisterCallback",uVar4,iVar1);
  }
  return;
}
