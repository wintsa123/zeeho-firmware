// 功能：_Rb_tree：移除指定元素。
// 名称：erase
// 地址：0x77a00
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* std::_Rb_tree<Json::Value::CZString, std::pair<Json::Value::CZString const, Json::Value>,
   std::_Select1st<std::pair<Json::Value::CZString const, Json::Value> >,
   std::less<Json::Value::CZString>, std::allocator<std::pair<Json::Value::CZString const,
   Json::Value> > >::erase(Json::Value::CZString const&) */

int __thiscall
std::
_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
::erase(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
        *this,CZString *param_1)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  _Rb_tree_node_base *p_Var10;

  p_Var9 = (_Rb_tree_node_base *)(this + 4);
  if (*(_Rb_tree_node_base **)(this + 8) == (_Rb_tree_node_base *)0x0) {
    bVar1 = true;
    p_Var5 = p_Var9;
  }
  else {
    p_Var10 = *(_Rb_tree_node_base **)(this + 8);
    p_Var8 = p_Var9;
    do {
      while( true ) {
        p_Var5 = p_Var10;
        iVar2 = Json::Value::CZString::operator<((CZString *)(p_Var5 + 0x10),param_1);
        if (iVar2 == 0) break;
        p_Var7 = p_Var5 + 0xc;
        p_Var10 = *(_Rb_tree_node_base **)p_Var7;
        p_Var5 = p_Var8;
        if (*(_Rb_tree_node_base **)p_Var7 == (_Rb_tree_node_base *)0x0) goto LAB_00077a2a;
      }
      iVar2 = Json::Value::CZString::operator<(param_1,(CZString *)(p_Var5 + 0x10));
      if (iVar2 == 0) {
        p_Var7 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
        p_Var10 = *(_Rb_tree_node_base **)(p_Var5 + 8);
        while (p_Var6 = p_Var5, p_Var10 != (_Rb_tree_node_base *)0x0) {
          while (p_Var6 = p_Var10,
                iVar2 = Json::Value::CZString::operator<((CZString *)(p_Var6 + 0x10),param_1),
                iVar2 == 0) {
            p_Var5 = p_Var6;
            p_Var10 = *(_Rb_tree_node_base **)(p_Var6 + 8);
            if (*(_Rb_tree_node_base **)(p_Var6 + 8) == (_Rb_tree_node_base *)0x0)
            goto joined_r0x00077a98;
          }
          p_Var10 = *(_Rb_tree_node_base **)(p_Var6 + 0xc);
        }
joined_r0x00077a98:
        while (p_Var10 = p_Var7, p_Var10 != (_Rb_tree_node_base *)0x0) {
          iVar2 = Json::Value::CZString::operator<(param_1,(CZString *)(p_Var10 + 0x10));
          if (iVar2 == 0) {
            p_Var7 = *(_Rb_tree_node_base **)(p_Var10 + 0xc);
          }
          else {
            p_Var7 = *(_Rb_tree_node_base **)(p_Var10 + 8);
            p_Var8 = p_Var10;
          }
        }
        iVar2 = *(int *)(this + 0x14);
        if (*(_Rb_tree_node_base **)(this + 0xc) != p_Var6 || p_Var9 != p_Var8) {
          if (p_Var8 == p_Var6) {
            return 0;
          }
          do {
            p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var6);
            pvVar3 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var6,p_Var9);
            Json::Value::~Value((Value *)((int)pvVar3 + 0x18));
            Json::Value::CZString::~CZString((CZString *)((int)pvVar3 + 0x10));
            operator_delete(pvVar3);
            iVar4 = *(int *)(this + 0x14);
            *(int *)(this + 0x14) = iVar4 + -1;
            p_Var6 = p_Var10;
          } while (p_Var10 != p_Var8);
          return iVar2 - (iVar4 + -1);
        }
        goto LAB_00077a48;
      }
      p_Var10 = *(_Rb_tree_node_base **)(p_Var5 + 8);
      p_Var8 = p_Var5;
    } while (*(_Rb_tree_node_base **)(p_Var5 + 8) != (_Rb_tree_node_base *)0x0);
LAB_00077a2a:
    bVar1 = p_Var9 == p_Var5;
  }
  iVar2 = *(int *)(this + 0x14);
  if (*(_Rb_tree_node_base **)(this + 0xc) != p_Var5) {
    bVar1 = false;
  }
  if (!bVar1) {
    return 0;
  }
LAB_00077a48:
  _M_erase(this,*(_Rb_tree_node **)(this + 8));
  *(_Rb_tree_node_base **)(this + 0xc) = p_Var9;
  *(_Rb_tree_node_base **)(this + 0x10) = p_Var9;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return iVar2;
}
