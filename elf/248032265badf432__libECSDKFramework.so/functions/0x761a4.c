// 功能：Value：移除 Member。
// 名称：removeMember
// 地址：0x761a4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::removeMember(char const*, char const*, Json::Value*) */

undefined4 __thiscall
Json::Value::removeMember(Value *this,char *param_1,char *param_2,Value *param_3)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  undefined4 uVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  CZString aCStack_28 [8];

  iVar1 = type(this);
  if (iVar1 != 7) {
    return 0;
  }
  CZString::CZString(aCStack_28,param_1,(int)param_2 - (int)param_1,0);
  p_Var4 = *(_Rb_tree_node_base **)(*(int *)this + 8);
  p_Var8 = (_Rb_tree_node_base *)(*(int *)this + 4);
  uVar6 = 0;
  p_Var7 = p_Var8;
  if (p_Var4 != (_Rb_tree_node_base *)0x0) {
    do {
      while (p_Var5 = p_Var4, iVar1 = CZString::operator<((CZString *)(p_Var5 + 0x10),aCStack_28),
            iVar1 == 0) {
        p_Var4 = *(_Rb_tree_node_base **)(p_Var5 + 8);
        p_Var7 = p_Var5;
        if (*(_Rb_tree_node_base **)(p_Var5 + 8) == (_Rb_tree_node_base *)0x0) goto LAB_000761f8;
      }
      p_Var4 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
    } while (*(_Rb_tree_node_base **)(p_Var5 + 0xc) != (_Rb_tree_node_base *)0x0);
LAB_000761f8:
    if (p_Var8 == p_Var7) {
      iVar1 = *(int *)this;
    }
    else {
      iVar2 = CZString::operator<(aCStack_28,(CZString *)(p_Var7 + 0x10));
      iVar1 = *(int *)this;
      if (iVar2 != 0) {
        p_Var7 = p_Var8;
      }
    }
    p_Var4 = (_Rb_tree_node_base *)(iVar1 + 4);
    if (p_Var7 == p_Var4) {
      uVar6 = 0;
    }
    else {
      if (param_3 != (Value *)0x0) {
        operator=(param_3,(Value *)(p_Var7 + 0x18));
        iVar1 = *(int *)this;
        p_Var4 = (_Rb_tree_node_base *)(iVar1 + 4);
      }
      pvVar3 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var7,p_Var4);
      ~Value((Value *)((int)pvVar3 + 0x18));
      CZString::~CZString((CZString *)((int)pvVar3 + 0x10));
      uVar6 = 1;
      operator_delete(pvVar3);
      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + -1;
    }
  }
  CZString::~CZString(aCStack_28);
  return uVar6;
}
