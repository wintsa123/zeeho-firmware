// 功能：实现 xmlCreateIntSubset：初始化、分配或创建对象并建立所需关联；调用 __xmlSimpleError、xmlStrdup、__xmlRegisterNodeDefaultValue，使用字符串 "building internal subset"，并访问全局量 LAB_00048dd0，根据条件分支处理。
// 名称：xmlCreateIntSubset
// 地址：0x48d4c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlCreateIntSubset(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;

  if (param_1 != 0) {
    for (iVar8 = *(int *)(param_1 + 0xc); iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x18)) {
      if (*(int *)(iVar8 + 4) == 0xe) {
        return (undefined4 *)0x0;
      }
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      return (undefined4 *)0x0;
    }
  }
  puVar4 = (undefined4 *)(*xmlMalloc)(0x40);
  if (puVar4 == (undefined4 *)0x0) {
    __xmlSimpleError(2,2,0,0,"building internal subset");
    return (undefined4 *)0x0;
  }
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *puVar4 = 0;
  puVar4[1] = uVar1;
  puVar4[2] = uVar2;
  puVar4[3] = uVar3;
  puVar4[4] = 0;
  puVar4[5] = uVar1;
  puVar4[6] = uVar2;
  puVar4[7] = uVar3;
  puVar4[8] = 0;
  puVar4[9] = uVar1;
  puVar4[10] = uVar2;
  puVar4[0xb] = uVar3;
  puVar4[0xc] = 0;
  puVar4[0xd] = uVar1;
  puVar4[0xe] = uVar2;
  puVar4[0xf] = uVar3;
  puVar4[1] = 0xe;
  if (param_2 != 0) {
    iVar8 = xmlStrdup(param_2);
    puVar4[2] = iVar8;
    if (iVar8 == 0) {
      __xmlSimpleError(2,2,0,0,"building internal subset");
      (*xmlFree)(puVar4);
      return (undefined4 *)0x0;
    }
  }
  if (param_3 == 0) {
LAB_00048dd0:
    if (param_4 != 0) {
      iVar8 = xmlStrdup(param_4);
      puVar4[0xe] = iVar8;
      if (iVar8 == 0) {
        __xmlSimpleError(2,2,0,0,"building internal subset");
        if (puVar4[2] != 0) {
          (*xmlFree)();
        }
        iVar8 = puVar4[0xd];
        goto joined_r0x00048eba;
      }
    }
    if (param_1 != 0) {
      iVar8 = *(int *)(param_1 + 0xc);
      *(undefined4 **)(param_1 + 0x2c) = puVar4;
      puVar4[5] = param_1;
      puVar4[8] = param_1;
      if (iVar8 == 0) {
        *(undefined4 **)(param_1 + 0xc) = puVar4;
        *(undefined4 **)(param_1 + 0x10) = puVar4;
      }
      else if (*(int *)(param_1 + 4) == 0xd) {
        *(undefined4 **)(iVar8 + 0x1c) = puVar4;
        puVar4[6] = iVar8;
        *(undefined4 **)(param_1 + 0xc) = puVar4;
      }
      else {
        do {
          if (*(int *)(iVar8 + 4) == 1) {
            iVar7 = *(int *)(iVar8 + 0x1c);
            puVar4[6] = iVar8;
            puVar4[7] = iVar7;
            if (iVar7 == 0) {
              *(undefined4 **)(param_1 + 0xc) = puVar4;
            }
            else {
              *(undefined4 **)(iVar7 + 0x18) = puVar4;
            }
            *(undefined4 **)(iVar8 + 0x1c) = puVar4;
            goto joined_r0x00048e56;
          }
          iVar8 = *(int *)(iVar8 + 0x18);
        } while (iVar8 != 0);
        iVar8 = *(int *)(param_1 + 0x10);
        puVar4[7] = iVar8;
        *(undefined4 **)(iVar8 + 0x18) = puVar4;
        puVar4[6] = 0;
        *(undefined4 **)(param_1 + 0x10) = puVar4;
      }
    }
joined_r0x00048e56:
    if ((__xmlRegisterCallbacks != 0) &&
       (piVar5 = (int *)__xmlRegisterNodeDefaultValue(), *piVar5 != 0)) {
      puVar6 = (undefined4 *)__xmlRegisterNodeDefaultValue();
      (*(code *)*puVar6)(puVar4);
      return puVar4;
    }
  }
  else {
    iVar8 = xmlStrdup(param_3);
    puVar4[0xd] = iVar8;
    if (iVar8 != 0) goto LAB_00048dd0;
    __xmlSimpleError(2,2,0,0,"building internal subset");
    iVar8 = puVar4[2];
joined_r0x00048eba:
    if (iVar8 != 0) {
      (*xmlFree)();
    }
    (*xmlFree)(puVar4);
    puVar4 = (undefined4 *)0x0;
  }
  return puVar4;
}
