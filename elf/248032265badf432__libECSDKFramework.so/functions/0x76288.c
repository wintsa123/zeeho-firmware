// 功能：Value：移除 Member。
// 名称：removeMember
// 地址：0x76288
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::removeMember(char const*, Json::Value*) */

undefined4 __thiscall Json::Value::removeMember(Value *this,char *param_1,Value *param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  size_t sVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  undefined4 uVar7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  CZString aCStack_28 [20];

  sVar4 = strlen(param_1);
  iVar1 = type(this);
  if (iVar1 != 7) {
    return 0;
  }
  CZString::CZString(aCStack_28,param_1,sVar4,0);
  p_Var5 = *(_Rb_tree_node_base **)(*(int *)this + 8);
  p_Var9 = (_Rb_tree_node_base *)(*(int *)this + 4);
  uVar7 = 0;
  p_Var8 = p_Var9;
  if (p_Var5 != (_Rb_tree_node_base *)0x0) {
    do {
      while (p_Var6 = p_Var5, iVar1 = CZString::operator<((CZString *)(p_Var6 + 0x10),aCStack_28),
            iVar1 == 0) {
        p_Var5 = *(_Rb_tree_node_base **)(p_Var6 + 8);
        p_Var8 = p_Var6;
        if (*(_Rb_tree_node_base **)(p_Var6 + 8) == (_Rb_tree_node_base *)0x0) goto LAB_000761f8;
      }
      p_Var5 = *(_Rb_tree_node_base **)(p_Var6 + 0xc);
    } while (*(_Rb_tree_node_base **)(p_Var6 + 0xc) != (_Rb_tree_node_base *)0x0);
LAB_000761f8:
    if (p_Var9 == p_Var8) {
      iVar1 = *(int *)this;
    }
    else {
      iVar2 = CZString::operator<(aCStack_28,(CZString *)(p_Var8 + 0x10));
      iVar1 = *(int *)this;
      if (iVar2 != 0) {
        p_Var8 = p_Var9;
      }
    }
    p_Var5 = (_Rb_tree_node_base *)(iVar1 + 4);
    if (p_Var8 == p_Var5) {
      uVar7 = 0;
    }
    else {
      if (param_2 != (Value *)0x0) {
        operator=(param_2,(Value *)(p_Var8 + 0x18));
        iVar1 = *(int *)this;
        p_Var5 = (_Rb_tree_node_base *)(iVar1 + 4);
      }
      pvVar3 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var8,p_Var5);
      ~Value((Value *)((int)pvVar3 + 0x18));
      CZString::~CZString((CZString *)((int)pvVar3 + 0x10));
      uVar7 = 1;
      operator_delete(pvVar3);
      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + -1;
    }
  }
  CZString::~CZString(aCStack_28);
  return uVar7;
}
