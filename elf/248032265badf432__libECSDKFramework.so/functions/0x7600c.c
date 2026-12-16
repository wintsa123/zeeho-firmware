// 功能：Json::Value::append(Value const&)：向数组尾部追加元素；null 自动转数组，非数组抛 LogicError；为末尾索引构造 CZString 与 Value 拷贝，新建节点并插入红黑树。
// 名称：append
// 地址：0x7600c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::append(Json::Value&&) */

_Rb_tree_node_base * __thiscall Json::Value::append(Value *this,Value *param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  CZString *this_00;
  CZString *this_01;
  Value *this_02;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  string asStack_108 [24];
  Value aVStack_f0 [204];

  iVar2 = type(this);
  if ((iVar2 != 0) && (iVar2 = type(this), iVar2 != 6)) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aVStack_f0,0x10);
    std::operator<<((ostream *)aVStack_f0,"in Json::Value::append: requires arrayValue");
    std::__cxx11::stringbuf::str();
    throwLogicError(asStack_108);
    __cxa_end_catch();
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  iVar2 = type(this);
  if (iVar2 == 0) {
    Value(aVStack_f0,6);
    operator=(this,aVStack_f0);
    ~Value(aVStack_f0);
  }
  iVar2 = *(int *)this;
  uVar3 = size(this);
  p_Var4 = operator_new(0x30);
  this_01 = (CZString *)(p_Var4 + 0x10);
  CZString::CZString(this_01,uVar3);
  this_02 = (Value *)(p_Var4 + 0x18);
  Value(this_02,param_1);
  p_Var8 = (_Rb_tree_node_base *)(iVar2 + 4);
  p_Var6 = *(_Rb_tree_node_base **)(iVar2 + 8);
  if (*(_Rb_tree_node_base **)(iVar2 + 8) == (_Rb_tree_node_base *)0x0) {
    p_Var7 = p_Var8;
LAB_0007609a:
    p_Var9 = *(_Rb_tree_node_base **)(iVar2 + 0xc);
    if (p_Var9 == p_Var7) goto LAB_000760de;
    p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var7);
    this_00 = (CZString *)(p_Var6 + 0x10);
    p_Var9 = p_Var7;
  }
  else {
    while( true ) {
      this_00 = (CZString *)(p_Var6 + 0x10);
      iVar5 = CZString::operator<(this_01,this_00);
      if (iVar5 == 0) {
        p_Var7 = *(_Rb_tree_node_base **)(p_Var6 + 0xc);
      }
      else {
        p_Var7 = *(_Rb_tree_node_base **)(p_Var6 + 8);
      }
      if (p_Var7 == (_Rb_tree_node_base *)0x0) break;
      p_Var6 = p_Var7;
    }
    p_Var7 = p_Var6;
    if (iVar5 != 0) goto LAB_0007609a;
    p_Var9 = p_Var6;
  }
  iVar5 = CZString::operator<(this_00,this_01);
  if (iVar5 != 0) {
    if (p_Var9 != (_Rb_tree_node_base *)0x0) {
LAB_000760de:
      if (p_Var8 == p_Var9) {
        uVar1 = true;
      }
      else {
        uVar1 = CZString::operator<(this_01,(CZString *)(p_Var9 + 0x10));
      }
      std::_Rb_tree_insert_and_rebalance((bool)uVar1,p_Var4,p_Var9,p_Var8);
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      return (_Rb_tree_node_base *)this_02;
    }
    p_Var6 = (_Rb_tree_node_base *)0x0;
  }
  ~Value(this_02);
  CZString::~CZString(this_01);
  operator_delete(p_Var4);
  return p_Var6 + 0x18;
}
