// 功能：析构 ECSDKFrameContext 对象。
// 名称：~ECSDKFrameContext
// 地址：0x5d5ac
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameContext::~ECSDKFrameContext() */

ECSDKFrameContext * __thiscall
ECSDKFrameWork::ECSDKFrameContext::~ECSDKFrameContext(ECSDKFrameContext *this)

{
  *(undefined ***)this = &PTR__ECSDKFrameContext_000a2230;
  std::
  _Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  ::clear((_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
           *)(this + 0x27a0));
  if (*(ECSDKFrameContext **)(this + 0x27a0) != this + 0x27b8) {
    operator_delete(*(ECSDKFrameContext **)(this + 0x27a0));
  }
  if (*(ECSDKFrameContext **)(this + 0x2788) != this + 0x2790) {
    operator_delete(*(ECSDKFrameContext **)(this + 0x2788));
  }
  ECMutex::~ECMutex((ECMutex *)(this + 0x128));
  ECMutex::~ECMutex((ECMutex *)(this + 0x104));
  ECMutex::~ECMutex((ECMutex *)(this + 0xe0));
  ECMutex::~ECMutex((ECMutex *)(this + 0xbc));
  ECMutex::~ECMutex((ECMutex *)(this + 0x98));
  ECMutex::~ECMutex((ECMutex *)(this + 0x74));
  ECMutex::~ECMutex((ECMutex *)(this + 0x50));
  ECMutex::~ECMutex((ECMutex *)(this + 0x2c));
  ECMutex::~ECMutex((ECMutex *)(this + 8));
  return this;
}
