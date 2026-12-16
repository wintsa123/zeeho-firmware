// 功能：实现 dfb_layer_activate_context：处理相关业务逻辑；调用 fusion_skirmish_prevail、dfb_layer_context_lock、fusion_skirmish_dismiss、dfb_layer_context_activate、dfb_layer_context_deactivate，操作全局量 LAB_00052a08、LAB_00052a2e，根据条件分支处理，包含循环遍历。
// 名称：dfb_layer_activate_context
// 地址：0x529d8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_layer_activate_context(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  bool bVar7;

  iVar5 = *param_1;
  iVar6 = iVar5 + 0x7c;
  iVar2 = fusion_skirmish_prevail(iVar6);
  if (iVar2 != 0) {
    return 0x192fa3be;
  }
  iVar2 = *(int *)(iVar5 + 0xa0) + -1;
  if (-1 < iVar2) {
    piVar4 = (int *)(*(int *)(iVar5 + 0x9c) + *(int *)(iVar5 + 0xa0) * 4);
    do {
      piVar4 = piVar4 + -1;
      if (param_2 == *piVar4) goto LAB_00052a08;
      bVar7 = iVar2 != 0;
      iVar2 = iVar2 + -1;
    } while (bVar7);
  }
  iVar2 = -0x20000000;
LAB_00052a08:
  iVar3 = dfb_layer_context_lock(param_2);
  if (iVar3 != 0) {
    fusion_skirmish_dismiss(iVar6);
    return 0x192fa3be;
  }
  iVar3 = *(int *)(iVar5 + 0xac);
  if (iVar3 == iVar2) goto LAB_00052a2e;
  if (iVar3 < 0) {
    cVar1 = *(char *)(iVar5 + 0xb4);
LAB_00052a5c:
    if ((cVar1 == '\0') && (iVar3 = dfb_layer_context_activate(param_2), iVar3 != 0))
    goto LAB_00052a2e;
  }
  else if (*(char *)(iVar5 + 0xb4) == '\0') {
    iVar3 = dfb_layer_context_deactivate(*(undefined4 *)(*(int *)(iVar5 + 0x9c) + iVar3 * 4));
    if (iVar3 != 0) goto LAB_00052a2e;
    cVar1 = *(char *)(iVar5 + 0xb4);
    *(undefined4 *)(iVar5 + 0xac) = 0xffffffff;
    goto LAB_00052a5c;
  }
  *(int *)(iVar5 + 0xac) = iVar2;
LAB_00052a2e:
  dfb_layer_context_unlock(param_2);
  fusion_skirmish_dismiss(iVar6);
  return 0;
}
