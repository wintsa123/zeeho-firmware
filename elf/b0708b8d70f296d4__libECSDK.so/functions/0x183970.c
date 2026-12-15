// 功能：_Rb_tree：移除指定元素。
// 名称：erase
// 地址：0x183970
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<CarbitECSDK::ECDelayEvent*, CarbitECSDK::ECDelayEvent*,
   std::_Identity<CarbitECSDK::ECDelayEvent*>, std::less<CarbitECSDK::ECDelayEvent*>,
   std::allocator<CarbitECSDK::ECDelayEvent*> >::erase(CarbitECSDK::ECDelayEvent* const&) */

int __thiscall
std::
_Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
::erase(_Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
        *this,ECDelayEvent **param_1)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  void *pvVar3;
  ECDelayEvent *pEVar4;
  _Rb_tree_node_base *p_Var5;
  int iVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  _Rb_tree_node_base *p_Var10;
  int iVar11;
  _Rb_tree_node *p_Var12;

  p_Var12 = *(_Rb_tree_node **)(this + 8);
  p_Var10 = (_Rb_tree_node_base *)(this + 4);
  if (p_Var12 == (_Rb_tree_node *)0x0) {
    bVar1 = true;
    p_Var9 = p_Var10;
  }
  else {
    pEVar4 = *param_1;
    p_Var5 = (_Rb_tree_node_base *)p_Var12;
    p_Var8 = p_Var10;
    do {
      while (p_Var9 = p_Var5, *(ECDelayEvent **)(p_Var9 + 0x10) < pEVar4) {
        p_Var7 = p_Var9 + 0xc;
        p_Var5 = *(_Rb_tree_node_base **)p_Var7;
        p_Var9 = p_Var8;
        if (*(_Rb_tree_node_base **)p_Var7 == (_Rb_tree_node_base *)0x0) goto LAB_00183994;
      }
      p_Var5 = *(_Rb_tree_node_base **)(p_Var9 + 8);
      if (*(ECDelayEvent **)(p_Var9 + 0x10) == pEVar4) {
        p_Var7 = p_Var9;
        while (p_Var2 = *(_Rb_tree_node_base **)(p_Var9 + 0xc), p_Var5 != (_Rb_tree_node_base *)0x0)
        {
          if (*(ECDelayEvent **)(p_Var5 + 0x10) < pEVar4) {
            p_Var5 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
          }
          else {
            p_Var5 = *(_Rb_tree_node_base **)(p_Var5 + 8);
            p_Var7 = p_Var5;
          }
        }
        while (p_Var2 != (_Rb_tree_node_base *)0x0) {
          if (pEVar4 < *(ECDelayEvent **)(p_Var2 + 0x10)) {
            p_Var2 = *(_Rb_tree_node_base **)(p_Var2 + 8);
            p_Var8 = p_Var2;
          }
          else {
            p_Var2 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
          }
        }
        iVar11 = *(int *)(this + 0x14);
        if (*(_Rb_tree_node_base **)(this + 0xc) != p_Var7 || p_Var8 != p_Var10) {
          if (p_Var8 == p_Var7) {
            return 0;
          }
          do {
            p_Var5 = (_Rb_tree_node_base *)_Rb_tree_increment(p_Var7);
            pvVar3 = (void *)_Rb_tree_rebalance_for_erase(p_Var7,p_Var10);
            operator_delete(pvVar3);
            iVar6 = *(int *)(this + 0x14);
            *(int *)(this + 0x14) = iVar6 + -1;
            p_Var7 = p_Var5;
          } while (p_Var5 != p_Var8);
          return iVar11 - (iVar6 + -1);
        }
        goto LAB_001839b0;
      }
      p_Var8 = p_Var9;
    } while (p_Var5 != (_Rb_tree_node_base *)0x0);
LAB_00183994:
    bVar1 = p_Var10 == p_Var9;
  }
  iVar11 = *(int *)(this + 0x14);
  if (*(_Rb_tree_node_base **)(this + 0xc) != p_Var9) {
    bVar1 = false;
  }
  if (!bVar1) {
    return 0;
  }
LAB_001839b0:
  _M_erase(this,p_Var12);
  *(_Rb_tree_node_base **)(this + 0xc) = p_Var10;
  *(_Rb_tree_node_base **)(this + 0x10) = p_Var10;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return iVar11;
}
