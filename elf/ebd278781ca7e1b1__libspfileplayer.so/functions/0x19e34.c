// 功能：析构 SPFilePlayerImpl 对象。
// 名称：~SPFilePlayerImpl
// 地址：0x19e34
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::~SPFilePlayerImpl() */

SPFilePlayerImpl * __thiscall
spfileplayer::SPFilePlayerImpl::~SPFilePlayerImpl(SPFilePlayerImpl *this)

{
  _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
  *p_Var1;
  int *piVar2;
  int iVar3;

  *(undefined ***)(this + 4) = &PTR_RegisterCallback_0002ba6c;
  *(undefined ***)this = &PTR__SPFilePlayerImpl_0002b8a8;
  sem_wait(pSem);
  iVar3 = mRefernceCnt + -1;
  mRefernceCnt = iVar3;
  sem_post(pSem);
  piVar2 = *(int **)(this + 8);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  *(undefined4 *)(this + 8) = 0;
  piVar2 = *(int **)(this + 0xc);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  *(undefined4 *)(this + 0xc) = 0;
  if (iVar3 == 0) {
    std::
    _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
    ::clear(mCbkObjIdMap);
    p_Var1 = mCbkObjIdMap;
    if (mCbkObjIdMap !=
        (_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
         *)0x0) {
      std::
      _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
      ::_M_erase(mCbkObjIdMap,*(_Rb_tree_node **)(mCbkObjIdMap + 8));
      operator_delete(p_Var1,0x18);
    }
    mCbkObjIdMap = (_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
                    *)0x0;
  }
  android::sp<spfileplayer::IFilePlayerCallback>::~sp
            ((sp<spfileplayer::IFilePlayerCallback> *)(this + 0xc));
  android::sp<spfileplayer::IFilePlayer>::~sp((sp<spfileplayer::IFilePlayer> *)(this + 8));
  return this;
}
