// 功能：实现 xmlCreateIntSubset：初始化、分配或创建对象并建立所需关联；调用 xmlGetIntSubset、FUN_00040268、memset、xmlStrdup、__xmlRegisterNodeDefaultValue，使用字符串 "building internal subset"，并访问全局量 LAB_00041622，根据条件分支处理。
// 名称：xmlCreateIntSubset
// 地址：0x415c8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * xmlCreateIntSubset(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  void *__s;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;

  if ((param_1 != 0) && (iVar1 = xmlGetIntSubset(), iVar1 != 0)) {
    return (void *)0x0;
  }
  __s = (void *)(*xmlMalloc)(0x40);
  if (__s == (void *)0x0) {
    FUN_00040268("building internal subset");
    return (void *)0x0;
  }
  memset(__s,0,0x40);
  *(undefined4 *)((int)__s + 4) = 0xe;
  if (param_2 != 0) {
    iVar1 = xmlStrdup(param_2);
    *(int *)((int)__s + 8) = iVar1;
    if (iVar1 == 0) {
      FUN_00040268("building internal subset");
      goto LAB_00041622;
    }
  }
  if (param_3 != 0) {
    iVar1 = xmlStrdup(param_3);
    *(int *)((int)__s + 0x34) = iVar1;
    if (iVar1 != 0) goto LAB_00041652;
    FUN_00040268("building internal subset");
    iVar1 = *(int *)((int)__s + 8);
LAB_00041648:
    if (iVar1 != 0) {
      (*xmlFree)();
    }
LAB_00041622:
    (*xmlFree)(__s);
    return (void *)0x0;
  }
LAB_00041652:
  if (param_4 != 0) {
    iVar1 = xmlStrdup(param_4);
    *(int *)((int)__s + 0x38) = iVar1;
    if (iVar1 == 0) {
      FUN_00040268("building internal subset");
      if (*(int *)((int)__s + 8) != 0) {
        (*xmlFree)();
      }
      iVar1 = *(int *)((int)__s + 0x34);
      goto LAB_00041648;
    }
  }
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    *(void **)(param_1 + 0x2c) = __s;
    *(int *)((int)__s + 0x14) = param_1;
    *(int *)((int)__s + 0x20) = param_1;
    if (iVar1 == 0) {
      *(void **)(param_1 + 0xc) = __s;
    }
    else {
      if (*(int *)(param_1 + 4) == 0xd) {
        *(void **)(iVar1 + 0x1c) = __s;
        *(int *)((int)__s + 0x18) = iVar1;
        *(void **)(param_1 + 0xc) = __s;
        goto LAB_00041698;
      }
      do {
        if (*(int *)(iVar1 + 4) == 1) {
          iVar4 = *(int *)(iVar1 + 0x1c);
          *(int *)((int)__s + 0x18) = iVar1;
          *(int *)((int)__s + 0x1c) = iVar4;
          if (iVar4 == 0) {
            *(void **)(param_1 + 0xc) = __s;
          }
          else {
            *(void **)(iVar4 + 0x18) = __s;
          }
          *(void **)(iVar1 + 0x1c) = __s;
          goto LAB_00041698;
        }
        iVar1 = *(int *)(iVar1 + 0x18);
      } while (iVar1 != 0);
      iVar1 = *(int *)(param_1 + 0x10);
      *(int *)((int)__s + 0x1c) = iVar1;
      *(void **)(iVar1 + 0x18) = __s;
      *(undefined4 *)((int)__s + 0x18) = 0;
    }
    *(void **)(param_1 + 0x10) = __s;
  }
LAB_00041698:
  if (__xmlRegisterCallbacks == 0) {
    return __s;
  }
  piVar2 = (int *)__xmlRegisterNodeDefaultValue();
  if (*piVar2 == 0) {
    return __s;
  }
  puVar3 = (undefined4 *)__xmlRegisterNodeDefaultValue();
  (*(code *)*puVar3)(__s);
  return __s;
}
