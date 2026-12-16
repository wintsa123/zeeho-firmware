// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlFreeDtd、xmlFreeNs、FUN_0008f2e4、FUN_0008f186、__xmlDeregisterNodeDefaultValue，操作全局量 LAB_0008f75e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008f630
// 地址：0x8f630
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0008f630(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = *(int *)(param_2 + 4);
  if (iVar3 == 0xe) {
    xmlFreeDtd(param_2);
    return;
  }
  if (iVar3 == 0x12) {
    xmlFreeNs(param_2);
    return;
  }
  if (iVar3 == 2) {
    FUN_0008f2e4();
    return;
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x14) + 0x128);
  if ((*(int *)(param_2 + 0xc) != 0) && (iVar3 != 5)) {
    if (*(int *)(*(int *)(param_2 + 0xc) + 0x14) == param_2) {
      FUN_0008f186();
    }
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  if ((__xmlRegisterCallbacks != 0) &&
     (piVar1 = (int *)__xmlDeregisterNodeDefaultValue(), *piVar1 != 0)) {
    puVar2 = (undefined4 *)__xmlDeregisterNodeDefaultValue();
    (*(code *)*puVar2)(param_2);
  }
  if ((*(int *)(param_2 + 4) == 1) || (*(int *)(param_2 + 4) - 0x13U < 2)) {
    iVar3 = *(int *)(param_2 + 0x2c);
    while (iVar3 != 0) {
      iVar4 = *(int *)(iVar3 + 0x18);
      FUN_0008f2e4(param_1,iVar3);
      iVar3 = iVar4;
    }
  }
  if (((((*(int *)(param_2 + 0x28) != param_2 + 0x2c) &&
        ((*(uint *)(param_2 + 4) & 0xfffffffb) != 1)) && (1 < *(uint *)(param_2 + 4) - 0x13)) &&
      (*(int *)(param_2 + 0x28) != 0)) && ((iVar5 == 0 || (iVar3 = xmlDictOwns(iVar5), iVar3 == 0)))
     ) {
    (*xmlFree)(*(undefined4 *)(param_2 + 0x28));
  }
  if (((*(int *)(param_2 + 4) == 1) || (*(int *)(param_2 + 4) - 0x13U < 2)) &&
     (*(int *)(param_2 + 0x30) != 0)) {
    xmlFreeNsList();
  }
  if (*(int *)(param_2 + 4) != 3) {
    if (*(int *)(param_2 + 4) == 8) goto LAB_0008f75e;
    if ((*(int *)(param_2 + 8) != 0) && ((iVar5 == 0 || (iVar3 = xmlDictOwns(iVar5), iVar3 == 0))))
    {
      (*xmlFree)(*(undefined4 *)(param_2 + 8));
    }
    if ((*(uint *)(param_2 + 4) & 0xfffffffd) != 1) goto LAB_0008f75e;
  }
  iVar3 = *(int *)(param_1 + 0x14);
  if ((iVar3 != 0) && (iVar5 = *(int *)(iVar3 + 0x170), iVar5 < 100)) {
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(iVar3 + 0x174);
    *(int *)(iVar3 + 0x174) = param_2;
    *(int *)(iVar3 + 0x170) = iVar5 + 1;
    return;
  }
LAB_0008f75e:
  (*xmlFree)(param_2);
  return;
}
