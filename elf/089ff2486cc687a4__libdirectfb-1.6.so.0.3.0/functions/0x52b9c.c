// 功能：实现 dfb_layer_remove_context：清理、释放相关资源或注销对象；调用 fusion_skirmish_prevail、dfb_layer_context_lock、fusion_skirmish_dismiss、fusion_vector_remove、dfb_layer_context_deactivate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：dfb_layer_remove_context
// 地址：0x52b9c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_layer_remove_context(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  bool bVar6;

  iVar5 = *param_1;
  iVar4 = iVar5 + 0x7c;
  iVar1 = fusion_skirmish_prevail(iVar4);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  iVar1 = *(int *)(iVar5 + 0xa0) + -1;
  if (-1 < iVar1) {
    piVar3 = (int *)(*(int *)(iVar5 + 0x9c) + *(int *)(iVar5 + 0xa0) * 4);
    do {
      piVar3 = piVar3 + -1;
      if (param_2 == *piVar3) {
        iVar2 = dfb_layer_context_lock(param_2);
        if (iVar2 != 0) {
          fusion_skirmish_dismiss(iVar4);
          return 0x192fa3be;
        }
        fusion_vector_remove(iVar5 + 0x98,iVar1);
        iVar2 = *(int *)(iVar5 + 0xac);
        if (*(int *)(iVar5 + 0xb0) == param_2) {
          *(undefined4 *)(iVar5 + 0xb0) = 0;
        }
        if (iVar2 == iVar1) {
          if (*(char *)(iVar5 + 0xb4) == '\0') {
            dfb_layer_context_deactivate(param_2);
          }
          *(undefined4 *)(iVar5 + 0xac) = 0xffffffff;
          if ((0 < *(int *)(iVar5 + 0xa0)) &&
             ((iVar1 = *(int *)(iVar5 + 0xa0) + -1, *(char *)(iVar5 + 0xb4) != '\0' ||
              (iVar2 = dfb_layer_context_activate
                                 (*(undefined4 *)(*(int *)(iVar5 + 0x9c) + iVar1 * 4)), iVar2 == 0))
             )) {
            *(int *)(iVar5 + 0xac) = iVar1;
          }
        }
        else if (iVar1 < iVar2) {
          *(int *)(iVar5 + 0xac) = iVar2 + -1;
        }
        dfb_layer_context_unlock(param_2);
        fusion_skirmish_dismiss(iVar4);
        return 0;
      }
      bVar6 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar6);
  }
  fusion_skirmish_dismiss(iVar4);
  return 0;
}
