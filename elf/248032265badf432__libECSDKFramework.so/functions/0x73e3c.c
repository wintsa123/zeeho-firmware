// 功能：Value：比较两个值是否相等。
// 名称：operator==
// 地址：0x73e3c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

bool __thiscall Json::Value::operator==(Value *this,Value *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  size_t __n;
  size_t sVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  size_t *psVar8;
  size_t *__s1;
  size_t *__s;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];

  iVar2 = type(this);
  iVar3 = type(param_1);
  if (iVar2 != iVar3) goto switchD_00073e64_default;
  uVar4 = type(this);
  switch(uVar4) {
  case 1:
  case 2:
    bVar1 = *(int *)(this + 4) == *(int *)(param_1 + 4) && *(int *)this == *(int *)param_1;
    break;
  case 3:
    bVar1 = *(double *)this == *(double *)param_1;
    break;
  case 4:
    psVar8 = *(size_t **)this;
    __s = *(size_t **)param_1;
    if ((psVar8 == (size_t *)0x0) || (__s == (size_t *)0x0)) {
      return psVar8 == __s;
    }
    if ((int)((uint)(byte)this[9] << 0x1f) < 0) {
      __s1 = psVar8 + 1;
      __n = *psVar8;
    }
    else {
      __n = strlen((char *)psVar8);
      __s1 = psVar8;
    }
    if ((int)((uint)(byte)param_1[9] << 0x1f) < 0) {
      psVar8 = __s + 1;
      sVar5 = *__s;
    }
    else {
      sVar5 = strlen((char *)__s);
      psVar8 = __s;
    }
    if (__n == sVar5) {
      if (psVar8 != (size_t *)0x0 && __s1 != (size_t *)0x0) {
        iVar2 = memcmp(__s1,psVar8,__n);
        return iVar2 == 0;
      }
      FUN_000734e4(local_30,"assert json failed");
      throwLogicError((string *)local_30);
      if (local_30[0] != auStack_28) {
        operator_delete(local_30[0]);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
  default:
switchD_00073e64_default:
    bVar1 = false;
    break;
  case 5:
    bVar1 = *this == *param_1;
    break;
  case 6:
  case 7:
    iVar2 = *(int *)this;
    if (*(int *)(*(int *)param_1 + 0x14) != *(int *)(iVar2 + 0x14)) goto switchD_00073e64_default;
    p_Var6 = *(_Rb_tree_node_base **)(iVar2 + 0xc);
    p_Var7 = *(_Rb_tree_node_base **)(*(int *)param_1 + 0xc);
    while (p_Var6 != (_Rb_tree_node_base *)(iVar2 + 4)) {
      iVar3 = CZString::operator==((CZString *)(p_Var6 + 0x10),(CZString *)(p_Var7 + 0x10));
      if ((iVar3 == 0) ||
         (iVar3 = operator==((Value *)(p_Var6 + 0x18),(Value *)(p_Var7 + 0x18)), iVar3 == 0))
      goto switchD_00073e64_default;
      p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var6);
      p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7);
    }
  case 0:
    bVar1 = true;
  }
  return bVar1;
}
