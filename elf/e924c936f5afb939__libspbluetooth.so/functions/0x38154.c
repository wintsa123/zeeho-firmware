// 功能：构造 SPBlueToothImpl 对象。
// 名称：SPBlueToothImpl
// 地址：0x38154
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::SPBlueToothImpl() */

SPBlueToothImpl * __thiscall spbt::SPBlueToothImpl::SPBlueToothImpl(SPBlueToothImpl *this)

{
  _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
  *this_00;
  _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>>
  *this_01;
  int iVar1;
  _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>>
  *p_Var2;
  _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
  *p_Var3;

  *(undefined **)(this + 4) = &DAT_0005ccd0;
  *(undefined ***)this = &PTR__SPBlueToothImpl_0005c9cc;
  *(undefined4 *)(this + 8) = 0;
  iVar1 = mGlobalIdPool + 1;
  mGlobalIdPool = iVar1;
  *(int *)(this + 0xc) = iVar1;
  *(undefined4 *)(this + 0x10) = 0;
  if (iVar1 == 0) {
    __android_log_print(6,"SPBlueTooth",
                        "[%s][%s][line is %d] AssertNotEqual is not successfully.So abort!!!\n\n",
                        "SPBlueTooth.cpp","SPBlueToothImpl",0x19f);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (mCbkObjIdMultiMap ==
      (_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
       *)0x0) {
    this_00 = operator_new(0x18);
    p_Var3 = this_00 + 4;
    *(undefined4 *)(this_00 + 4) = 0;
    *(undefined4 *)(this_00 + 8) = 0;
    *(_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
      **)(this_00 + 0xc) = p_Var3;
    *(_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
      **)(this_00 + 0x10) = p_Var3;
    *(undefined4 *)(this_00 + 0x14) = 0;
    mCbkObjIdMultiMap = this_00;
    std::
    _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
    ::_M_erase(this_00,(_Rb_tree_node *)0x0);
    *(undefined4 *)(this_00 + 8) = 0;
    *(_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
      **)(this_00 + 0xc) = p_Var3;
    *(_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
      **)(this_00 + 0x10) = p_Var3;
    *(undefined4 *)(this_00 + 0x14) = 0;
  }
  if (mUUidBondCallbackMultiMap ==
      (_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>>
       *)0x0) {
    this_01 = operator_new(0x18);
    p_Var2 = this_01 + 4;
    *(undefined4 *)(this_01 + 4) = 0;
    *(undefined4 *)(this_01 + 8) = 0;
    *(_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>>
      **)(this_01 + 0xc) = p_Var2;
    *(_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>>
      **)(this_01 + 0x10) = p_Var2;
    *(undefined4 *)(this_01 + 0x14) = 0;
    mUUidBondCallbackMultiMap = this_01;
    std::
    _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>>
    ::_M_erase(this_01,(_Rb_tree_node *)0x0);
    *(undefined4 *)(this_01 + 8) = 0;
    *(_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>>
      **)(this_01 + 0xc) = p_Var2;
    *(_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>>
      **)(this_01 + 0x10) = p_Var2;
    *(undefined4 *)(this_01 + 0x14) = 0;
  }
  iVar1 = getBlueToothService(this);
  if ((iVar1 != 0) || (*(int *)(this + 8) == 0)) {
    __android_log_print(6,"SPBlueTooth",
                        "[%s:%d] FATAL!! BlueTooth service was not initialized successfully!\n",
                        "SPBlueToothImpl",0x1b8);
  }
  iVar1 = establishCallback(this);
  if (iVar1 != 0) {
    __android_log_print(6,"SPBlueTooth",
                        "[%s:%d] FATAL!! BlueToothCallback was not established successfully!\n",
                        "SPBlueToothImpl",0x1bf);
  }
  return this;
}
