// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlNewDocProp、xmlSearchNs、xmlNewNs、xmlStrEqual、FUN_000431d8，使用字符串 "copying node"，并访问全局量 LAB_000443ac，按多分支选择处理路径。
// 名称：FUN_00044340
// 地址：0x44340
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * FUN_00044340(int param_1,int param_2,int param_3,int param_4)

{
  void *pvVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *pvVar4;
  char *pcVar5;
  void *pvVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  if (param_1 == 0) {
LAB_000443ac:
    return (void *)0x0;
  }
  switch(*(undefined4 *)(param_1 + 4)) {
  case 2:
    if (param_1 != 0) {
      if (param_3 == 0) {
        if ((param_2 == 0) &&
           ((param_4 = *(int *)(param_1 + 0x14), param_4 != 0 ||
            (param_4 = *(int *)(param_1 + 0xc), param_4 != 0)))) {
          param_2 = *(int *)(param_4 + 0x20);
        }
      }
      else {
        param_2 = *(int *)(param_3 + 0x20);
      }
      pvVar1 = (void *)xmlNewDocProp(param_2,*(undefined4 *)(param_1 + 8),0,param_4);
      if (pvVar1 != (void *)0x0) {
        iVar8 = *(int *)(param_1 + 0x24);
        *(int *)((int)pvVar1 + 0x14) = param_3;
        if ((iVar8 == 0) || (param_3 == 0)) {
          *(undefined4 *)((int)pvVar1 + 0x24) = 0;
        }
        else {
          iVar8 = xmlSearchNs(*(undefined4 *)(param_3 + 0x20),param_3,*(undefined4 *)(iVar8 + 0xc));
          if (iVar8 == 0) {
            iVar8 = xmlSearchNs(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x14),
                                *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xc));
            if (iVar8 == 0) goto LAB_00044740;
            iVar9 = 0;
            for (iVar10 = param_3; *(int *)(iVar10 + 0x14) != 0; iVar10 = *(int *)(iVar10 + 0x14)) {
              iVar9 = iVar10;
            }
            if (*(int *)(param_3 + 0x20) != iVar10) {
              iVar9 = iVar10;
            }
            uVar7 = xmlNewNs(iVar9,*(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0xc));
          }
          else {
            iVar9 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),
                                *(undefined4 *)(*(int *)(param_1 + 0x24) + 8));
            if (iVar9 != 0) {
              *(int *)((int)pvVar1 + 0x24) = iVar8;
              goto LAB_00044740;
            }
            uVar7 = FUN_000431d8(*(undefined4 *)(param_3 + 0x20),param_3,
                                 *(undefined4 *)(param_1 + 0x24));
          }
          *(undefined4 *)((int)pvVar1 + 0x24) = uVar7;
        }
LAB_00044740:
        if (*(int *)(param_1 + 0xc) != 0) {
          iVar8 = FUN_00044636(*(int *)(param_1 + 0xc),*(undefined4 *)((int)pvVar1 + 0x20),pvVar1);
          *(undefined4 *)((int)pvVar1 + 0x10) = 0;
          *(int *)((int)pvVar1 + 0xc) = iVar8;
          while (iVar8 != 0) {
            iVar9 = *(int *)(iVar8 + 0x18);
            if (iVar9 == 0) {
              *(int *)((int)pvVar1 + 0x10) = iVar8;
            }
            iVar8 = iVar9;
          }
        }
        if (param_3 == 0) {
          return pvVar1;
        }
        if (*(int *)(param_3 + 0x20) == 0) {
          return pvVar1;
        }
        iVar8 = *(int *)(param_1 + 0x20);
        if (iVar8 == 0) {
          return pvVar1;
        }
        if (*(int *)(iVar8 + 0x40) == 0) {
          return pvVar1;
        }
        if (*(int *)(param_1 + 0x14) == 0) {
          return pvVar1;
        }
        iVar8 = xmlIsID(iVar8,*(int *)(param_1 + 0x14),param_1);
        if (iVar8 == 0) {
          return pvVar1;
        }
        iVar8 = xmlNodeListGetString
                          (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0xc),1);
        if (iVar8 == 0) {
          return pvVar1;
        }
        xmlAddID(0,*(undefined4 *)(param_3 + 0x20),iVar8,pvVar1);
        (*xmlFree)(iVar8);
        return pvVar1;
      }
    }
    return (void *)0x0;
  case 9:
  case 0xd:
  case 0x15:
    pvVar1 = (void *)xmlCopyDoc(param_1,param_4,param_3,param_4);
    return pvVar1;
  case 10:
  case 0xc:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
    goto LAB_000443ac;
  case 0x12:
    pvVar1 = (void *)xmlCopyNamespaceList();
    return pvVar1;
  }
  pvVar1 = (void *)(*xmlMalloc)(0x3c);
  if (pvVar1 == (void *)0x0) {
    FUN_00040268("copying node");
    return (void *)0x0;
  }
  memset(pvVar1,0,0x3c);
  uVar7 = *(undefined4 *)(param_1 + 4);
  pcVar5 = *(char **)(param_1 + 8);
  *(int *)((int)pvVar1 + 0x20) = param_2;
  *(undefined4 *)((int)pvVar1 + 4) = uVar7;
  *(int *)((int)pvVar1 + 0x14) = param_3;
  if (((pcVar5 == "text") || (pcVar5 == "textnoenc")) || (pcVar5 == "comment")) {
    *(char **)((int)pvVar1 + 8) = pcVar5;
  }
  else if (pcVar5 != (char *)0x0) {
    if ((param_2 == 0) || (*(int *)(param_2 + 0x50) == 0)) {
      uVar7 = xmlStrdup(pcVar5);
    }
    else {
      uVar7 = xmlDictLookup(*(int *)(param_2 + 0x50),pcVar5,0xffffffff);
    }
    *(undefined4 *)((int)pvVar1 + 8) = uVar7;
  }
  iVar8 = *(int *)(param_1 + 4);
  if (iVar8 == 1) {
    *(undefined2 *)((int)pvVar1 + 0x38) = *(undefined2 *)(param_1 + 0x38);
  }
  else if (((*(int *)(param_1 + 0x28) != 0) && (iVar8 != 5)) && (1 < iVar8 - 0x13U)) {
    uVar7 = xmlStrdup();
    *(undefined4 *)((int)pvVar1 + 0x28) = uVar7;
  }
  if (param_3 == 0) {
    if (param_4 == 0) goto LAB_00044520;
  }
  else {
    if ((__xmlRegisterCallbacks != 0) &&
       (piVar2 = (int *)__xmlRegisterNodeDefaultValue(), *piVar2 != 0)) {
      puVar3 = (undefined4 *)__xmlRegisterNodeDefaultValue();
      (*(code *)*puVar3)(pvVar1);
    }
    pvVar4 = (void *)xmlAddChild(param_3,pvVar1);
    if (pvVar1 != pvVar4) {
      return pvVar4;
    }
    if (param_4 == 0) {
      return pvVar1;
    }
  }
  if (((*(int *)(param_1 + 4) == 1) || (*(int *)(param_1 + 4) == 0x13)) &&
     (*(int *)(param_1 + 0x30) != 0)) {
    uVar7 = xmlCopyNamespaceList();
    *(undefined4 *)((int)pvVar1 + 0x30) = uVar7;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar8 = xmlSearchNs(param_2,pvVar1,*(undefined4 *)(*(int *)(param_1 + 0x24) + 0xc));
    if (iVar8 == 0) {
      iVar8 = xmlSearchNs(*(undefined4 *)(param_1 + 0x20),param_1,
                          *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xc));
      if (iVar8 == 0) {
        iVar8 = FUN_000431d8(param_2,pvVar1,*(undefined4 *)(param_1 + 0x24));
      }
      else {
        pvVar4 = pvVar1;
        do {
          pvVar6 = pvVar4;
          pvVar4 = *(void **)((int)pvVar6 + 0x14);
        } while (pvVar4 != (void *)0x0);
        iVar8 = xmlNewNs(pvVar6,*(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0xc));
      }
    }
    *(int *)((int)pvVar1 + 0x24) = iVar8;
  }
  if (((*(int *)(param_1 + 4) == 1) || (*(int *)(param_1 + 4) == 0x13)) &&
     (*(int *)(param_1 + 0x2c) != 0)) {
    uVar7 = xmlCopyPropList(pvVar1);
    *(undefined4 *)((int)pvVar1 + 0x2c) = uVar7;
  }
  if (*(int *)(param_1 + 4) == 5) {
    if ((param_2 == 0) || (*(int *)(param_1 + 0x20) != param_2)) {
      uVar7 = xmlGetDocEntity(param_2,*(undefined4 *)((int)pvVar1 + 8));
      *(undefined4 *)((int)pvVar1 + 0xc) = uVar7;
    }
    else {
      *(undefined4 *)((int)pvVar1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    }
    *(undefined4 *)((int)pvVar1 + 0x10) = *(undefined4 *)((int)pvVar1 + 0xc);
  }
  else if ((*(int *)(param_1 + 0xc) != 0) && (param_4 != 2)) {
    iVar8 = FUN_00044636(*(int *)(param_1 + 0xc),param_2,pvVar1);
    *(int *)((int)pvVar1 + 0xc) = iVar8;
    if (iVar8 != 0) {
      while( true ) {
        *(void **)(iVar8 + 0x14) = pvVar1;
        if (*(int *)(iVar8 + 0x18) == 0) break;
        iVar8 = *(int *)(iVar8 + 0x18);
      }
    }
    *(int *)((int)pvVar1 + 0x10) = iVar8;
  }
  if (param_3 != 0) {
    return pvVar1;
  }
LAB_00044520:
  if (__xmlRegisterCallbacks == 0) {
    return pvVar1;
  }
  piVar2 = (int *)__xmlRegisterNodeDefaultValue();
  if (*piVar2 == 0) {
    return pvVar1;
  }
  puVar3 = (undefined4 *)__xmlRegisterNodeDefaultValue();
  (*(code *)*puVar3)(pvVar1);
  return pvVar1;
}
