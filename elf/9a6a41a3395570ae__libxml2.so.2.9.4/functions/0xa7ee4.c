// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlFreeNsList、xmlFreeDoc、__xmlDeregisterNodeDefaultValue、FUN_000a80f0、xmlDictOwns，操作全局量 LAB_000a805e、LAB_000a8070，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a7ee4
// 地址：0xa7ee4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000a7ee4(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;

  iVar8 = 0;
  if (param_1 != 0) {
    iVar8 = 0;
    if (*(int *)(param_1 + 0x14) != 0) {
      iVar8 = *(int *)(*(int *)(param_1 + 0x14) + 0x128);
    }
  }
  if (param_2 == 0) {
    return;
  }
  uVar5 = *(uint *)(param_2 + 4);
  if (uVar5 == 0x12) {
    xmlFreeNsList(param_2);
    return;
  }
  if ((uVar5 & 0xfffffffb) == 9) {
    xmlFreeDoc(param_2);
    return;
  }
  do {
    iVar7 = *(int *)(param_2 + 0x18);
    if (uVar5 != 0xe) {
      if (*(int *)(param_2 + 0xc) != 0 && uVar5 != 5) {
        if (*(int *)(*(int *)(param_2 + 0xc) + 0x14) == param_2) {
          FUN_000a7ee4(param_1);
        }
        *(undefined4 *)(param_2 + 0xc) = 0;
      }
      if ((__xmlRegisterCallbacks != 0) &&
         (piVar2 = (int *)__xmlDeregisterNodeDefaultValue(), *piVar2 != 0)) {
        puVar3 = (undefined4 *)__xmlDeregisterNodeDefaultValue();
        (*(code *)*puVar3)(param_2);
      }
      uVar4 = *(uint *)(param_2 + 4);
      uVar9 = uVar4 - 0x13;
      uVar5 = uVar4;
      if (uVar4 != 1) {
        uVar5 = uVar9;
      }
      if (uVar5 != 0 && (uVar4 != 1 && uVar9 != 1)) {
        iVar1 = *(int *)(param_2 + 0x28);
        if ((iVar1 != param_2 + 0x2c) && ((uVar4 & 0xfffffffb) != 1 && iVar1 != 0))
        goto LAB_000a805e;
      }
      else {
        iVar1 = *(int *)(param_2 + 0x2c);
        if (*(int *)(param_2 + 0x2c) == 0) {
          iVar1 = *(int *)(param_2 + 0x28);
          if ((iVar1 != param_2 + 0x2c) && ((uVar4 & 0xfffffffb) != 1 && (iVar1 != 0 && 1 < uVar9)))
          goto LAB_000a805e;
        }
        else {
          do {
            iVar6 = *(int *)(iVar1 + 0x18);
            FUN_000a80f0(param_1,iVar1);
            iVar1 = iVar6;
          } while (iVar6 != 0);
          iVar1 = *(int *)(param_2 + 0x28);
          uVar4 = *(uint *)(param_2 + 4);
          uVar5 = uVar4 - 0x13;
          if ((iVar1 != param_2 + 0x2c) && ((uVar4 & 0xfffffffb) != 1 && (iVar1 != 0 && 1 < uVar5)))
          {
LAB_000a805e:
            if (iVar8 == 0) {
LAB_000a8070:
              (*xmlFree)(iVar1);
            }
            else {
              iVar1 = xmlDictOwns(iVar8,iVar1);
              if (iVar1 == 0) {
                iVar1 = *(int *)(param_2 + 0x28);
                goto LAB_000a8070;
              }
            }
            uVar4 = *(uint *)(param_2 + 4);
            uVar5 = uVar4 - 0x13;
          }
          uVar9 = 1;
          if (uVar4 != 1) {
            uVar9 = uVar5;
          }
          if (uVar9 != 0 && (uVar4 != 1 && uVar5 != 1)) goto LAB_000a7fae;
        }
        if (*(int *)(param_2 + 0x30) != 0) {
          xmlFreeNsList();
          uVar4 = *(uint *)(param_2 + 4);
        }
      }
LAB_000a7fae:
      if ((uVar4 != 3 && uVar4 != 8) && (iVar1 = *(int *)(param_2 + 8), iVar1 != 0)) {
        if (iVar8 == 0) {
LAB_000a80bc:
          (*xmlFree)(iVar1);
        }
        else {
          iVar1 = xmlDictOwns(iVar8,iVar1);
          if (iVar1 == 0) {
            iVar1 = *(int *)(param_2 + 8);
            goto LAB_000a80bc;
          }
        }
        uVar4 = *(uint *)(param_2 + 4);
      }
      if (((param_1 == 0 || (uVar4 & 0xfffffffd) != 1) ||
          (iVar1 = *(int *)(param_1 + 0x14), iVar1 == 0)) ||
         (iVar6 = *(int *)(iVar1 + 0x170), 99 < iVar6)) {
        (*xmlFree)(param_2);
      }
      else {
        *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(iVar1 + 0x174);
        *(int *)(iVar1 + 0x170) = iVar6 + 1;
        *(int *)(iVar1 + 0x174) = param_2;
      }
    }
    if (iVar7 == 0) {
      return;
    }
    uVar5 = *(uint *)(iVar7 + 4);
    param_2 = iVar7;
  } while( true );
}
