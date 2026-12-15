// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlFreeDtd、xmlFreeNs、FUN_000a80f0、FUN_000a7ee4、__xmlDeregisterNodeDefaultValue，操作全局量 LAB_000a8330、LAB_000a8342，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a81fc
// 地址：0xa81fc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000a81fc(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;

  iVar7 = 0;
  if (param_1 != 0) {
    iVar7 = 0;
    if (*(int *)(param_1 + 0x14) != 0) {
      iVar7 = *(int *)(*(int *)(param_1 + 0x14) + 0x128);
    }
  }
  iVar4 = *(int *)(param_2 + 4);
  if (iVar4 == 0xe) {
    xmlFreeDtd(param_2);
    return;
  }
  if (iVar4 == 0x12) {
    xmlFreeNs(param_2);
    return;
  }
  if (iVar4 == 2) {
    FUN_000a80f0(param_1,param_2);
    return;
  }
  if (iVar4 != 5 && *(int *)(param_2 + 0xc) != 0) {
    if (*(int *)(*(int *)(param_2 + 0xc) + 0x14) == param_2) {
      FUN_000a7ee4(param_1);
    }
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  if ((__xmlRegisterCallbacks != 0) &&
     (piVar1 = (int *)__xmlDeregisterNodeDefaultValue(), *piVar1 != 0)) {
    puVar2 = (undefined4 *)__xmlDeregisterNodeDefaultValue();
    (*(code *)*puVar2)(param_2);
  }
  uVar3 = *(uint *)(param_2 + 4);
  uVar8 = uVar3 - 0x13;
  uVar6 = uVar3;
  if (uVar3 != 1) {
    uVar6 = uVar8;
  }
  if (uVar6 != 0 && (uVar3 != 1 && uVar8 != 1)) {
    iVar4 = *(int *)(param_2 + 0x28);
    if ((iVar4 != param_2 + 0x2c) && ((uVar3 & 0xfffffffb) != 1 && iVar4 != 0)) {
LAB_000a8330:
      if (iVar7 == 0) {
LAB_000a8342:
        (*xmlFree)(iVar4);
      }
      else {
LAB_000a8336:
        iVar4 = xmlDictOwns(iVar7,iVar4);
        if (iVar4 == 0) {
          iVar4 = *(int *)(param_2 + 0x28);
          goto LAB_000a8342;
        }
      }
      uVar3 = *(uint *)(param_2 + 4);
      uVar6 = uVar3 - 0x13;
      goto LAB_000a82a0;
    }
  }
  else {
    iVar4 = *(int *)(param_2 + 0x2c);
    if (*(int *)(param_2 + 0x2c) == 0) {
      iVar4 = *(int *)(param_2 + 0x28);
      if ((iVar4 != param_2 + 0x2c) && ((uVar3 & 0xfffffffb) != 1 && (iVar4 != 0 && 1 < uVar8))) {
        if (iVar7 != 0) goto LAB_000a8336;
        goto LAB_000a8342;
      }
    }
    else {
      do {
        iVar5 = *(int *)(iVar4 + 0x18);
        FUN_000a80f0(param_1,iVar4);
        iVar4 = iVar5;
      } while (iVar5 != 0);
      iVar4 = *(int *)(param_2 + 0x28);
      uVar3 = *(uint *)(param_2 + 4);
      uVar6 = uVar3 - 0x13;
      if ((iVar4 != param_2 + 0x2c) && ((uVar3 & 0xfffffffb) != 1 && (iVar4 != 0 && 1 < uVar6)))
      goto LAB_000a8330;
LAB_000a82a0:
      uVar8 = 1;
      if (uVar3 != 1) {
        uVar8 = uVar6;
      }
      if (uVar8 != 0 && (uVar3 != 1 && uVar6 != 1)) goto LAB_000a82b4;
    }
    if (*(int *)(param_2 + 0x30) != 0) {
      xmlFreeNsList();
      uVar3 = *(uint *)(param_2 + 4);
    }
  }
LAB_000a82b4:
  if ((uVar3 == 3 || uVar3 == 8) || (iVar4 = *(int *)(param_2 + 8), iVar4 == 0)) goto LAB_000a82dc;
  if (iVar7 == 0) {
LAB_000a82d2:
    (*xmlFree)(iVar4);
  }
  else {
    iVar7 = xmlDictOwns(iVar7,iVar4);
    if (iVar7 == 0) {
      iVar4 = *(int *)(param_2 + 8);
      goto LAB_000a82d2;
    }
  }
  uVar3 = *(uint *)(param_2 + 4);
LAB_000a82dc:
  if (((param_1 == 0 || (uVar3 & 0xfffffffd) != 1) || (iVar7 = *(int *)(param_1 + 0x14), iVar7 == 0)
      ) || (iVar4 = *(int *)(iVar7 + 0x170), 99 < iVar4)) {
    (*xmlFree)(param_2);
    return;
  }
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(iVar7 + 0x174);
  *(int *)(iVar7 + 0x170) = iVar4 + 1;
  *(int *)(iVar7 + 0x174) = param_2;
  return;
}
