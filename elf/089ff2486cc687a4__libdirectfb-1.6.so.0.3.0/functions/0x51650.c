// 功能：实现 dfb_layer_context_add_region：设置、写入或发送数据；调用 dfb_layer_context_lock、fusion_vector_add、dfb_layer_context_unlock，操作全局量 LAB_0005167a，根据条件分支处理，包含循环遍历。
// 名称：dfb_layer_context_add_region
// 地址：0x51650
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
dfb_layer_context_add_region(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;

  iVar1 = dfb_layer_context_lock();
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  piVar2 = *(int **)(param_1 + 0xfc);
  iVar1 = *(int *)(param_1 + 0x100) + -1;
  if (-1 < iVar1) {
    piVar2 = piVar2 + *(int *)(param_1 + 0x100);
    iVar3 = iVar1;
    do {
      piVar2 = piVar2 + -1;
      iVar1 = iVar3 + -1;
      if (param_2 == *piVar2) goto LAB_0005167a;
      bVar5 = iVar3 != 0;
      iVar3 = iVar1;
    } while (bVar5);
  }
  iVar1 = fusion_vector_add(param_1 + 0xf8,param_2,piVar2,iVar1,param_4);
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0xcc) != '\0') {
      *(uint *)(param_2 + 200) = *(uint *)(param_2 + 200) | 4;
    }
LAB_0005167a:
    dfb_layer_context_unlock(param_1);
    uVar4 = 0;
  }
  else {
    dfb_layer_context_unlock(param_1);
    uVar4 = 0x192fa3be;
  }
  return uVar4;
}
