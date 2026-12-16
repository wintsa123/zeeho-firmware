// 功能：实现 xmlAddElementDecl：设置、写入或发送数据；调用 FUN_0004bec4、xmlSplitQName2、xmlHashCreateDict、FUN_0004bda8、xmlHashLookup2，使用字符串 "xmlAddElementDecl: content != NULL for EMPTY "，并访问全局量 LAB_0004d3c4，按多分支选择处理路径。
// 名称：xmlAddElementDecl
// 地址：0x4d380
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * xmlAddElementDecl(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  void *pvVar2;
  void *__s;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int local_3c;
  undefined4 local_38;
  void *local_2c [2];

  if (param_2 == 0) {
    return (void *)0x0;
  }
  if (param_3 == 0) {
    return (void *)0x0;
  }
  switch(param_4) {
  case 1:
    if (param_5 != 0) {
      param_5 = 0;
      pcVar4 = "xmlAddElementDecl: content != NULL for EMPTY\n";
      goto LAB_0004d3c4;
    }
    break;
  case 2:
    if (param_5 != 0) {
      param_5 = 0;
      pcVar4 = "xmlAddElementDecl: content != NULL for ANY\n";
      goto LAB_0004d3c4;
    }
    break;
  case 3:
    if (param_5 == 0) {
      pcVar4 = "xmlAddElementDecl: content == NULL for MIXED\n";
      goto LAB_0004d3c4;
    }
    break;
  case 4:
    if (param_5 == 0) {
      pcVar4 = "xmlAddElementDecl: content == NULL for ELEMENT\n";
      goto LAB_0004d3c4;
    }
    break;
  default:
    param_5 = 0;
    pcVar4 = "Internal: ELEMENT decl corrupted invalid type\n";
LAB_0004d3c4:
    FUN_0004bec4(param_1,1,pcVar4,param_5);
    return (void *)0x0;
  }
  iVar1 = xmlSplitQName2(param_3,local_2c);
  local_3c = *(int *)(param_2 + 0x28);
  if (iVar1 != 0) {
    param_3 = iVar1;
  }
  if (local_3c == 0) {
    uVar3 = 0;
    if (*(int *)(param_2 + 0x20) != 0) {
      uVar3 = *(undefined4 *)(*(int *)(param_2 + 0x20) + 0x50);
    }
    local_3c = xmlHashCreateDict(0,uVar3);
    *(int *)(param_2 + 0x28) = local_3c;
    if (local_3c != 0) goto LAB_0004d432;
    pcVar4 = "xmlAddElementDecl: Table creation failed!\n";
LAB_0004d42a:
    FUN_0004bda8(param_1,pcVar4);
LAB_0004d46e:
    if (iVar1 != 0) {
      (*xmlFree)(iVar1);
    }
    if (local_2c[0] == (void *)0x0) {
      return (void *)0x0;
    }
    __s = local_2c[0];
LAB_0004d48a:
    (*xmlFree)(__s);
    return (void *)0x0;
  }
LAB_0004d432:
  if ((((*(int *)(param_2 + 0x20) == 0) ||
       (iVar5 = *(int *)(*(int *)(param_2 + 0x20) + 0x2c), iVar5 == 0)) ||
      (iVar5 = xmlHashLookup2(*(undefined4 *)(iVar5 + 0x28),param_3,local_2c[0]), iVar5 == 0)) ||
     (*(int *)(iVar5 + 0x24) != 0)) {
    local_38 = 0;
  }
  else {
    local_38 = *(undefined4 *)(iVar5 + 0x2c);
    *(undefined4 *)(iVar5 + 0x2c) = 0;
    xmlHashRemoveEntry2(*(undefined4 *)(*(int *)(*(int *)(param_2 + 0x20) + 0x2c) + 0x28),param_3,
                        local_2c[0]);
    FUN_0004ce0c(iVar5);
  }
  pvVar2 = (void *)xmlHashLookup2(local_3c,param_3,local_2c[0]);
  if (pvVar2 == (void *)0x0) {
    __s = (void *)(*xmlMalloc)(0x38);
    if (__s == (void *)0x0) {
      pcVar4 = "malloc failed";
      goto LAB_0004d42a;
    }
    memset(__s,0,0x38);
    *(undefined4 *)((int)__s + 4) = 0xf;
    iVar5 = xmlStrdup(param_3);
    *(int *)((int)__s + 8) = iVar5;
    if (iVar5 == 0) {
      FUN_0004bda8(param_1,"malloc failed");
      if (iVar1 != 0) {
        (*xmlFree)(iVar1);
      }
      if (local_2c[0] != (void *)0x0) {
        (*xmlFree)();
      }
      goto LAB_0004d48a;
    }
    *(void **)((int)__s + 0x30) = local_2c[0];
    iVar5 = xmlHashAddEntry2(local_3c,param_3,local_2c[0],__s);
    if (iVar5 != 0) {
      FUN_0004bf50(param_1,param_2,0x1fd,"Redefinition of element %s\n",param_3,0,0);
      FUN_0004ce0c(__s);
      if (iVar1 == 0) {
        return (void *)0x0;
      }
      goto LAB_0004d59c;
    }
    *(undefined4 *)((int)__s + 0x2c) = local_38;
  }
  else {
    if (*(int *)((int)pvVar2 + 0x24) != 0) {
      FUN_0004bf50(param_1,param_2,0x1fd,"Redefinition of element %s\n",param_3,0,0);
      goto LAB_0004d46e;
    }
    __s = pvVar2;
    if (local_2c[0] != (void *)0x0) {
      (*xmlFree)();
      local_2c[0] = (void *)0x0;
    }
  }
  *(undefined4 *)((int)__s + 0x24) = param_4;
  if ((param_1 == 0) || (1 < *(int *)(param_1 + 0x1c) + 0x5432edccU)) {
    uVar3 = xmlCopyDocElementContent(*(undefined4 *)(param_2 + 0x20),param_5);
    *(undefined4 *)((int)__s + 0x28) = uVar3;
  }
  else {
    *(int *)((int)__s + 0x28) = param_5;
    if (param_5 != 0) {
      *(undefined4 *)(param_5 + 0x14) = 1;
    }
  }
  uVar3 = *(undefined4 *)(param_2 + 0x20);
  *(int *)((int)__s + 0x14) = param_2;
  *(undefined4 *)((int)__s + 0x20) = uVar3;
  iVar5 = *(int *)(param_2 + 0x10);
  if (iVar5 == 0) {
    *(void **)(param_2 + 0xc) = __s;
    *(void **)(param_2 + 0x10) = __s;
  }
  else {
    *(void **)(iVar5 + 0x18) = __s;
    *(int *)((int)__s + 0x1c) = iVar5;
    *(void **)(param_2 + 0x10) = __s;
  }
  pvVar2 = __s;
  if (iVar1 == 0) {
    return __s;
  }
LAB_0004d59c:
  (*xmlFree)(iVar1);
  return pvVar2;
}
