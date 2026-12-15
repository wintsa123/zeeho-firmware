// 功能：std::_Rb_tree<...>::_M_emplace_hint_unique(pair<CZString const,Value>&)：带插入提示的成员插入，复用 std::pair 实参构造键值节点并在必要时重新平衡。
// 名称：_M_emplace_hint_unique<std::pair<Json::Value::CZString_const,Json::Value>&>
// 地址：0x78494
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<Json::Value::CZString const, Json::Value> >
   std::_Rb_tree<Json::Value::CZString, std::pair<Json::Value::CZString const, Json::Value>,
   std::_Select1st<std::pair<Json::Value::CZString const, Json::Value> >,
   std::less<Json::Value::CZString>, std::allocator<std::pair<Json::Value::CZString const,
   Json::Value> > >::_M_emplace_hint_unique<std::pair<Json::Value::CZString const,
   Json::Value>&>(std::_Rb_tree_const_iterator<std::pair<Json::Value::CZString const, Json::Value>
   >, std::pair<Json::Value::CZString const, Json::Value>&) */

_Rb_tree_node_base * __thiscall
std::
_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
::_M_emplace_hint_unique<std::pair<Json::Value::CZString_const,Json::Value>&>
          (_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
           *this,_Rb_tree_node_base *param_2,CZString *param_3)

{
  undefined1 uVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  CZString *this_00;
  CZString *this_01;
  _Rb_tree_node_base *p_Var6;

  p_Var2 = operator_new(0x30);
  this_00 = (CZString *)(p_Var2 + 0x10);
  Json::Value::CZString::CZString(this_00,param_3);
  Json::Value::Value((Value *)(p_Var2 + 0x18),(Value *)(param_3 + 8));
  p_Var6 = (_Rb_tree_node_base *)(this + 4);
  if (p_Var6 == param_2) {
    if ((*(int *)(this + 0x14) == 0) ||
       (iVar3 = Json::Value::CZString::operator<((CZString *)(*(int *)(this + 0x10) + 0x10),this_00)
       , iVar3 == 0)) {
      p_Var4 = *(_Rb_tree_node_base **)(this + 8);
      if (*(_Rb_tree_node_base **)(this + 8) == (_Rb_tree_node_base *)0x0) {
LAB_00078568:
        p_Var4 = *(_Rb_tree_node_base **)(this + 0xc);
        if (p_Var4 != param_2) {
          p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
          this_01 = (CZString *)(p_Var5 + 0x10);
          p_Var4 = param_2;
          goto LAB_0007857e;
        }
      }
      else {
        while( true ) {
          this_01 = (CZString *)(p_Var4 + 0x10);
          iVar3 = Json::Value::CZString::operator<(this_00,this_01);
          if (iVar3 == 0) {
            p_Var5 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
          }
          else {
            p_Var5 = *(_Rb_tree_node_base **)(p_Var4 + 8);
          }
          if (p_Var5 == (_Rb_tree_node_base *)0x0) break;
          p_Var4 = p_Var5;
        }
LAB_00078564:
        param_2 = p_Var4;
        if (iVar3 != 0) goto LAB_00078568;
        p_Var5 = p_Var4;
LAB_0007857e:
        param_2 = p_Var5;
        iVar3 = Json::Value::CZString::operator<(this_01,this_00);
        if (iVar3 == 0) goto LAB_00078588;
      }
      p_Var5 = (_Rb_tree_node_base *)0x0;
    }
    else {
      p_Var4 = *(_Rb_tree_node_base **)(this + 0x10);
      p_Var5 = (_Rb_tree_node_base *)0x0;
    }
LAB_00078500:
    param_2 = p_Var5;
    if (p_Var4 == (_Rb_tree_node_base *)0x0) {
LAB_00078588:
      Json::Value::~Value((Value *)(p_Var2 + 0x18));
      Json::Value::CZString::~CZString(this_00);
      operator_delete(p_Var2);
      return param_2;
    }
LAB_00078506:
    param_2 = p_Var4;
    uVar1 = true;
    if (p_Var6 == param_2 || p_Var5 != (_Rb_tree_node_base *)0x0) goto LAB_0007851a;
  }
  else {
    iVar3 = Json::Value::CZString::operator<(this_00,(CZString *)(param_2 + 0x10));
    if (iVar3 != 0) {
      if (*(_Rb_tree_node_base **)(this + 0xc) == param_2) {
LAB_000784fe:
        p_Var5 = param_2;
        p_Var4 = param_2;
        goto LAB_00078500;
      }
      p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
      iVar3 = Json::Value::CZString::operator<((CZString *)(p_Var4 + 0x10),this_00);
      if (iVar3 == 0) {
        p_Var4 = *(_Rb_tree_node_base **)(this + 8);
        if (*(_Rb_tree_node_base **)(this + 8) != (_Rb_tree_node_base *)0x0) {
          while( true ) {
            this_01 = (CZString *)(p_Var4 + 0x10);
            iVar3 = Json::Value::CZString::operator<(this_00,this_01);
            if (iVar3 == 0) {
              p_Var5 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
            }
            else {
              p_Var5 = *(_Rb_tree_node_base **)(p_Var4 + 8);
            }
            if (p_Var5 == (_Rb_tree_node_base *)0x0) break;
            p_Var4 = p_Var5;
          }
          goto LAB_00078564;
        }
LAB_0007863e:
        param_2 = p_Var6;
        goto LAB_00078568;
      }
      if (*(int *)(p_Var4 + 0xc) != 0) goto LAB_000784fe;
      p_Var5 = (_Rb_tree_node_base *)0x0;
      goto LAB_00078506;
    }
    iVar3 = Json::Value::CZString::operator<((CZString *)(param_2 + 0x10),this_00);
    if (iVar3 == 0) goto LAB_00078588;
    if (*(_Rb_tree_node_base **)(this + 0x10) != param_2) {
      p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
      iVar3 = Json::Value::CZString::operator<(this_00,(CZString *)(p_Var5 + 0x10));
      if (iVar3 == 0) {
        p_Var4 = *(_Rb_tree_node_base **)(this + 8);
        if (*(_Rb_tree_node_base **)(this + 8) == (_Rb_tree_node_base *)0x0) goto LAB_0007863e;
        while( true ) {
          this_01 = (CZString *)(p_Var4 + 0x10);
          iVar3 = Json::Value::CZString::operator<(this_00,this_01);
          if (iVar3 == 0) {
            p_Var5 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
          }
          else {
            p_Var5 = *(_Rb_tree_node_base **)(p_Var4 + 8);
          }
          if (p_Var5 == (_Rb_tree_node_base *)0x0) break;
          p_Var4 = p_Var5;
        }
        goto LAB_00078564;
      }
      p_Var4 = p_Var5;
      if (*(int *)(param_2 + 0xc) != 0) goto LAB_00078500;
    }
    if (param_2 == (_Rb_tree_node_base *)0x0) goto LAB_00078588;
  }
  uVar1 = Json::Value::CZString::operator<(this_00,(CZString *)(param_2 + 0x10));
LAB_0007851a:
  std::_Rb_tree_insert_and_rebalance((bool)uVar1,p_Var2,param_2,p_Var6);
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  return p_Var2;
}
