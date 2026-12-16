// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlFreeNsList、xmlFreeDoc、__xmlDeregisterNodeDefaultValue、FUN_0008f2e4、xmlDictOwns，操作全局量 LAB_0008f250、LAB_0008f26e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008f186
// 地址：0x8f186
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0008f186(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (param_2 != 0) {
    if (*(uint *)(param_2 + 4) == 0x12) {
      xmlFreeNsList(param_2);
      return;
    }
    if ((*(uint *)(param_2 + 4) & 0xfffffffb) == 9) {
      xmlFreeDoc(param_2);
      return;
    }
    iVar6 = *(int *)(*(int *)(param_1 + 0x14) + 0x128);
    do {
      iVar5 = *(int *)(param_2 + 0x18);
      if (*(int *)(param_2 + 4) != 0xe) {
        if ((*(int *)(param_2 + 0xc) != 0) && (*(int *)(param_2 + 4) != 5)) {
          if (*(int *)(*(int *)(param_2 + 0xc) + 0x14) == param_2) {
            FUN_0008f186(param_1);
          }
          *(undefined4 *)(param_2 + 0xc) = 0;
        }
        if ((__xmlRegisterCallbacks != 0) &&
           (piVar1 = (int *)__xmlDeregisterNodeDefaultValue(), *piVar1 != 0)) {
          puVar2 = (undefined4 *)__xmlDeregisterNodeDefaultValue();
          (*(code *)*puVar2)(param_2);
        }
        if ((*(int *)(param_2 + 4) == 1) || (*(int *)(param_2 + 4) - 0x13U < 2)) {
          iVar4 = *(int *)(param_2 + 0x2c);
          while (iVar4 != 0) {
            iVar3 = *(int *)(iVar4 + 0x18);
            FUN_0008f2e4(param_1,iVar4);
            iVar4 = iVar3;
          }
        }
        if (((((*(int *)(param_2 + 0x28) != param_2 + 0x2c) &&
              ((*(uint *)(param_2 + 4) & 0xfffffffb) != 1)) && (1 < *(uint *)(param_2 + 4) - 0x13))
            && (*(int *)(param_2 + 0x28) != 0)) &&
           ((iVar6 == 0 || (iVar4 = xmlDictOwns(iVar6), iVar4 == 0)))) {
          (*xmlFree)(*(undefined4 *)(param_2 + 0x28));
        }
        if (((*(int *)(param_2 + 4) == 1) || (*(int *)(param_2 + 4) - 0x13U < 2)) &&
           (*(int *)(param_2 + 0x30) != 0)) {
          xmlFreeNsList();
        }
        if (*(int *)(param_2 + 4) == 3) {
LAB_0008f250:
          iVar4 = *(int *)(param_1 + 0x14);
          if ((iVar4 != 0) && (iVar3 = *(int *)(iVar4 + 0x170), iVar3 < 100)) {
            *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(iVar4 + 0x174);
            *(int *)(iVar4 + 0x174) = param_2;
            *(int *)(iVar4 + 0x170) = iVar3 + 1;
            goto LAB_0008f26e;
          }
        }
        else if (*(int *)(param_2 + 4) != 8) {
          if ((*(int *)(param_2 + 8) != 0) &&
             ((iVar6 == 0 || (iVar4 = xmlDictOwns(iVar6), iVar4 == 0)))) {
            (*xmlFree)(*(undefined4 *)(param_2 + 8));
          }
          if ((*(uint *)(param_2 + 4) & 0xfffffffd) == 1) goto LAB_0008f250;
        }
        (*xmlFree)(param_2);
      }
LAB_0008f26e:
      param_2 = iVar5;
    } while (iVar5 != 0);
  }
  return;
}
