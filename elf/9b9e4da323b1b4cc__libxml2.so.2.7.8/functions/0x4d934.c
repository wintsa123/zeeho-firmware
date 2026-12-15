// 功能：实现 xmlAddAttributeDecl：设置、写入或发送数据；调用 FUN_0004bec4、FUN_0004c9d0、FUN_0004bf50、xmlHashLookup3、xmlFreeEnumeration，使用字符串 "Internal: ATTRIBUTE struct corrupted invalid …"，并访问全局量 LAB_0004d94e，根据条件分支处理。
// 名称：xmlAddAttributeDecl
// 地址：0x4d934
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * xmlAddAttributeDecl(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                          int param_6,undefined4 param_7,int param_8,undefined4 param_9)

{
  int iVar1;
  void *__s;
  undefined4 uVar2;
  void *__s_00;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int local_2c [2];

  if (((param_2 == 0) || (param_4 == 0)) || (param_3 == 0)) goto LAB_0004d94e;
  iVar1 = *(int *)(param_2 + 0x20);
  if (iVar1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(iVar1 + 0x50);
  }
  if (9 < param_6 - 1U) {
    FUN_0004bec4(param_1,1,"Internal: ATTRIBUTE struct corrupted invalid type\n",0);
    goto LAB_0004d94e;
  }
  if (param_8 == 0) {
LAB_0004d992:
    param_8 = 0;
  }
  else {
    iVar1 = FUN_0004c9d0(iVar1,param_6,param_8);
    if (iVar1 == 0) {
      FUN_0004bf50(param_1,param_2,500,"Attribute %s of %s: invalid default value\n",param_3,param_4
                   ,param_8);
      if (param_1 == 0) goto LAB_0004d992;
      *(undefined4 *)(param_1 + 0x24) = 0;
      param_8 = 0;
    }
  }
  iVar1 = *(int *)(param_2 + 0x20);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x30) == param_2)) &&
     ((*(int *)(iVar1 + 0x2c) != 0 &&
      ((iVar1 = *(int *)(*(int *)(iVar1 + 0x2c) + 0x2c), iVar1 != 0 &&
       (iVar1 = xmlHashLookup3(iVar1,param_4,param_5,param_3), iVar1 != 0)))))) {
LAB_0004d94e:
    xmlFreeEnumeration(param_9);
    return (void *)0x0;
  }
  iVar1 = *(int *)(param_2 + 0x2c);
  if (iVar1 == 0) {
    iVar1 = xmlHashCreateDict(0,iVar5);
    *(int *)(param_2 + 0x2c) = iVar1;
    if (iVar1 == 0) {
      FUN_0004bda8(param_1,"xmlAddAttributeDecl: Table creation failed!\n");
      goto LAB_0004d94e;
    }
  }
  __s = (void *)(*xmlMalloc)(0x40);
  if (__s == (void *)0x0) {
    FUN_0004bda8(param_1,"malloc failed");
    xmlFreeEnumeration(param_9);
    return (void *)0x0;
  }
  memset(__s,0,0x40);
  *(undefined4 *)((int)__s + 4) = 0x10;
  *(int *)((int)__s + 0x28) = param_6;
  *(undefined4 *)((int)__s + 0x20) = *(undefined4 *)(param_2 + 0x20);
  if (iVar5 == 0) {
    uVar2 = xmlStrdup(param_4);
    *(undefined4 *)((int)__s + 8) = uVar2;
    uVar2 = xmlStrdup(param_5);
    *(undefined4 *)((int)__s + 0x38) = uVar2;
    uVar2 = xmlStrdup(param_3);
  }
  else {
    uVar2 = xmlDictLookup(iVar5,param_4,0xffffffff);
    *(undefined4 *)((int)__s + 8) = uVar2;
    uVar2 = xmlDictLookup(iVar5,param_5,0xffffffff);
    *(undefined4 *)((int)__s + 0x38) = uVar2;
    uVar2 = xmlDictLookup(iVar5,param_3,0xffffffff);
  }
  *(undefined4 *)((int)__s + 0x3c) = uVar2;
  *(undefined4 *)((int)__s + 0x34) = param_9;
  *(undefined4 *)((int)__s + 0x2c) = param_7;
  if (param_8 != 0) {
    if (iVar5 == 0) {
      uVar2 = xmlStrdup(param_8);
    }
    else {
      uVar2 = xmlDictLookup(iVar5,param_8,0xffffffff);
    }
    *(undefined4 *)((int)__s + 0x30) = uVar2;
  }
  iVar1 = xmlHashAddEntry3(iVar1,*(undefined4 *)((int)__s + 8),*(undefined4 *)((int)__s + 0x38),
                           *(undefined4 *)((int)__s + 0x3c),__s);
  if (iVar1 < 0) {
    FUN_0004c1f4(param_1,param_2,0x1f5,"Attribute %s of element %s: already defined\n",param_4,
                 param_3,0);
    FUN_0004d7f8(__s);
    return (void *)0x0;
  }
  local_2c[0] = 0;
  if (*(int *)(param_2 + 0x28) == 0) {
    uVar2 = 0;
    if (*(int *)(param_2 + 0x20) != 0) {
      uVar2 = *(undefined4 *)(*(int *)(param_2 + 0x20) + 0x50);
    }
    iVar1 = xmlHashCreateDict(0,uVar2);
    *(int *)(param_2 + 0x28) = iVar1;
    if (iVar1 != 0) goto LAB_0004db12;
    pcVar4 = "element table allocation failed";
LAB_0004dafe:
    FUN_0004bda8(0,pcVar4);
  }
  else {
LAB_0004db12:
    uVar2 = *(undefined4 *)(param_2 + 0x28);
    iVar1 = xmlSplitQName2(param_3,local_2c);
    if (iVar1 == 0) {
      iVar5 = param_3;
    }
    else {
      iVar5 = iVar1;
    }
    __s_00 = (void *)xmlHashLookup2(uVar2,iVar5,local_2c[0]);
    if (__s_00 == (void *)0x0) {
      __s_00 = (void *)(*xmlMalloc)(0x38);
      if (__s_00 == (void *)0x0) {
        pcVar4 = "malloc failed";
        goto LAB_0004dafe;
      }
      memset(__s_00,0,0x38);
      *(undefined4 *)((int)__s_00 + 4) = 0xf;
      uVar3 = xmlStrdup(iVar5);
      *(undefined4 *)((int)__s_00 + 8) = uVar3;
      uVar3 = xmlStrdup(local_2c[0]);
      *(undefined4 *)((int)__s_00 + 0x24) = 0;
      *(undefined4 *)((int)__s_00 + 0x30) = uVar3;
      xmlHashAddEntry2(uVar2,iVar5,local_2c[0],__s_00);
    }
    if (local_2c[0] != 0) {
      (*xmlFree)();
    }
    if (iVar1 != 0) {
      (*xmlFree)(iVar1);
    }
    if (((param_6 == 2) && (iVar1 = FUN_0004ca1c(__s_00,1), iVar1 != 0)) &&
       (FUN_0004bf50(param_1,param_2,0x208,"Element %s has too may ID attributes defined : %s\n",
                     param_3,param_4,0), param_1 != 0)) {
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    iVar1 = xmlStrEqual(*(undefined4 *)((int)__s + 8),"xmlns");
    if ((iVar1 == 0) &&
       ((*(int *)((int)__s + 0x38) == 0 ||
        (iVar1 = xmlStrEqual(*(int *)((int)__s + 0x38),"xmlns"), iVar1 == 0)))) {
      iVar1 = *(int *)((int)__s_00 + 0x2c);
      while (iVar1 != 0) {
        iVar5 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"xmlns");
        if (((iVar5 == 0) &&
            ((*(int *)((int)__s + 0x38) == 0 ||
             (iVar5 = xmlStrEqual(*(int *)((int)__s + 0x38),"xmlns"), iVar5 == 0)))) ||
           (*(int *)(iVar1 + 0x24) == 0)) {
          *(undefined4 *)((int)__s + 0x24) = *(undefined4 *)(iVar1 + 0x24);
          *(void **)(iVar1 + 0x24) = __s;
          goto LAB_0004db02;
        }
        iVar1 = *(int *)(iVar1 + 0x24);
      }
    }
    *(undefined4 *)((int)__s + 0x24) = *(undefined4 *)((int)__s_00 + 0x2c);
    *(void **)((int)__s_00 + 0x2c) = __s;
  }
LAB_0004db02:
  iVar1 = *(int *)(param_2 + 0x10);
  *(int *)((int)__s + 0x14) = param_2;
  if (iVar1 == 0) {
    *(void **)(param_2 + 0xc) = __s;
    *(void **)(param_2 + 0x10) = __s;
    return __s;
  }
  *(void **)(iVar1 + 0x18) = __s;
  *(int *)((int)__s + 0x1c) = iVar1;
  *(void **)(param_2 + 0x10) = __s;
  return __s;
}
