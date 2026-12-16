// 功能：析构 Value 对象。
// 名称：~Value
// 地址：0x17ac6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::~Value() */

Value * __thiscall Json::Value::~Value(Value *this)

{
  CommentInfo *pCVar1;
  CommentInfo *pCVar2;
  CommentInfo *this_00;
  _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *this_01;

  switch(this[8]) {
  case (Value)0x0:
  case (Value)0x1:
  case (Value)0x2:
  case (Value)0x3:
  case (Value)0x5:
    break;
  case (Value)0x4:
    if ((int)((uint)(byte)this[9] << 0x1f) < 0) {
      free(*(void **)this);
    }
    break;
  case (Value)0x6:
  case (Value)0x7:
    this_01 = *(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                **)this;
    if (this_01 !=
        (_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
         *)0x0) {
      std::
      _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
      ::_M_erase(this_01,*(_Rb_tree_node **)(this_01 + 8));
      operator_delete(this_01);
    }
    break;
  default:
                    /* WARNING: Subroutine does not return */
    __assert_fail("false","src/json_value.cpp",0x1f7,"Json::Value::~Value()");
  }
  pCVar2 = *(CommentInfo **)(this + 0xc);
  if (pCVar2 != (CommentInfo *)0x0) {
    pCVar1 = pCVar2 + *(int *)(pCVar2 + -4) * 4;
    this_00 = pCVar1;
    if (pCVar2 != pCVar1) {
      do {
        this_00 = this_00 + -4;
        CommentInfo::~CommentInfo(this_00);
        pCVar1 = *(CommentInfo **)(this + 0xc);
      } while (pCVar1 != this_00);
    }
    operator_delete__(pCVar1 + -8);
  }
  return this;
}
