// 功能：实现 xmlAddAttributeDecl：设置、写入或发送数据；调用 xmlFreeEnumeration、FUN_0005544c、FUN_00056280、FUN_000554e8、xmlHashLookup3，使用字符串 "Internal: ATTRIBUTE struct corrupted invalid …"，并访问全局量 LAB_00057bf6，根据条件分支处理。
// 名称：xmlAddAttributeDecl
// 地址：0x5795c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 *
xmlAddAttributeDecl(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6,
                   undefined4 param_7,int param_8,undefined4 param_9)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  int local_38;
  int local_2c [2];

  if (((param_2 == 0) || (param_4 == 0)) || (param_3 == 0)) {
LAB_00057bf6:
    xmlFreeEnumeration(param_9);
    return (undefined4 *)0x0;
  }
  iVar2 = *(int *)(param_2 + 0x20);
  iVar7 = 0;
  if (iVar2 != 0) {
    iVar7 = *(int *)(iVar2 + 0x50);
  }
  if (9 < param_6 - 1U) {
    FUN_0005544c(param_1,1,"Internal: ATTRIBUTE struct corrupted invalid type\n",0);
    xmlFreeEnumeration(param_9);
    return (undefined4 *)0x0;
  }
  if (param_8 != 0) {
    iVar2 = FUN_00056280(iVar2,param_6,param_8);
    if (iVar2 == 0) {
      FUN_000554e8(param_1,param_2,500,"Attribute %s of %s: invalid default value\n",param_3,param_4
                   ,param_8);
      iVar2 = *(int *)(param_2 + 0x20);
      param_8 = 0;
      if (param_1 != 0) {
        *(undefined4 *)(param_1 + 0x24) = 0;
        param_8 = 0;
      }
    }
    else {
      iVar2 = *(int *)(param_2 + 0x20);
    }
  }
  if (((iVar2 != 0) && (*(int *)(iVar2 + 0x30) == param_2)) &&
     ((*(int *)(iVar2 + 0x2c) != 0 &&
      ((iVar2 = *(int *)(*(int *)(iVar2 + 0x2c) + 0x2c), iVar2 != 0 &&
       (iVar2 = xmlHashLookup3(iVar2,param_4,param_5,param_3), iVar2 != 0)))))) goto LAB_00057bf6;
  iVar2 = *(int *)(param_2 + 0x2c);
  if (iVar2 == 0) {
    iVar2 = xmlHashCreateDict(0,iVar7);
    *(int *)(param_2 + 0x2c) = iVar2;
    if (iVar2 == 0) {
      FUN_00055320(param_1,"xmlAddAttributeDecl: Table creation failed!\n");
      xmlFreeEnumeration(param_9);
      return (undefined4 *)0x0;
    }
  }
  puVar3 = (undefined4 *)(*xmlMalloc)(0x40);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_00055320(param_1,"malloc failed");
    xmlFreeEnumeration(param_9);
    return (undefined4 *)0x0;
  }
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *puVar3 = 0;
  puVar3[1] = uVar6;
  puVar3[2] = uVar4;
  puVar3[3] = uVar1;
  puVar3[4] = 0;
  puVar3[5] = uVar6;
  puVar3[6] = uVar4;
  puVar3[7] = uVar1;
  puVar3[8] = 0;
  puVar3[9] = uVar6;
  puVar3[10] = uVar4;
  puVar3[0xb] = uVar1;
  puVar3[0xc] = 0;
  puVar3[0xd] = uVar6;
  puVar3[0xe] = uVar4;
  puVar3[0xf] = uVar1;
  uVar6 = *(undefined4 *)(param_2 + 0x20);
  puVar3[10] = param_6;
  puVar3[1] = 0x10;
  puVar3[8] = uVar6;
  if (iVar7 == 0) {
    uVar6 = xmlStrdup(param_4);
    puVar3[2] = uVar6;
    uVar6 = xmlStrdup(param_5);
    puVar3[0xe] = uVar6;
    uVar8 = xmlStrdup(param_3);
    uVar6 = (undefined4)uVar8;
    puVar3[0xb] = param_7;
    puVar3[0xd] = param_9;
    puVar3[0xf] = uVar6;
    if (param_8 != 0) {
      uVar4 = xmlStrdup(param_8,(int)((ulonglong)uVar8 >> 0x20),param_9,uVar6);
      uVar6 = puVar3[0xf];
      puVar3[0xc] = uVar4;
    }
  }
  else {
    uVar6 = xmlDictLookup(iVar7,param_4,0xffffffff);
    puVar3[2] = uVar6;
    uVar6 = xmlDictLookup(iVar7,param_5,0xffffffff);
    puVar3[0xe] = uVar6;
    uVar6 = xmlDictLookup(iVar7,param_3,0xffffffff);
    puVar3[0xb] = param_7;
    puVar3[0xd] = param_9;
    puVar3[0xf] = uVar6;
    if (param_8 != 0) {
      uVar4 = xmlDictLookup(iVar7,param_8,0xffffffff,uVar6);
      uVar6 = puVar3[0xf];
      puVar3[0xc] = uVar4;
    }
  }
  iVar7 = xmlHashAddEntry3(iVar2,puVar3[2],puVar3[0xe],uVar6,puVar3);
  if (iVar7 < 0) {
    FUN_000557c8(param_1,param_2,0x1f5,"Attribute %s of element %s: already defined\n",param_4,
                 param_3,0);
    FUN_000577d4(puVar3);
    return (undefined4 *)0x0;
  }
  local_38 = *(int *)(param_2 + 0x28);
  local_2c[0] = 0;
  if (local_38 == 0) {
    uVar6 = 0;
    if (*(int *)(param_2 + 0x20) != 0) {
      uVar6 = *(undefined4 *)(*(int *)(param_2 + 0x20) + 0x50);
    }
    local_38 = xmlHashCreateDict(0,uVar6);
    *(int *)(param_2 + 0x28) = local_38;
    if (local_38 == 0) {
      FUN_00055320(0,"element table allocation failed");
      goto LAB_00057b6a;
    }
  }
  iVar7 = xmlSplitQName2(param_3,local_2c);
  if (iVar7 == 0) {
    iVar2 = param_3;
  }
  else {
    iVar2 = iVar7;
  }
  puVar5 = (undefined4 *)xmlHashLookup2(local_38,iVar2,local_2c[0]);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)(*xmlMalloc)(0x38);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_00055320(0,"malloc failed");
      goto LAB_00057b6a;
    }
    uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar5 = 0;
    puVar5[1] = uVar6;
    puVar5[2] = uVar4;
    puVar5[3] = uVar1;
    puVar5[4] = 0;
    puVar5[5] = uVar6;
    puVar5[6] = uVar4;
    puVar5[7] = uVar1;
    puVar5[8] = 0;
    puVar5[9] = uVar6;
    puVar5[10] = uVar4;
    puVar5[0xb] = uVar1;
    puVar5[0xc] = 0;
    puVar5[0xd] = uVar6;
    puVar5[1] = 0xf;
    uVar6 = xmlStrdup(iVar2);
    puVar5[2] = uVar6;
    uVar6 = xmlStrdup(local_2c[0]);
    puVar5[9] = 0;
    puVar5[0xc] = uVar6;
    xmlHashAddEntry2(local_38,iVar2,local_2c[0],puVar5);
  }
  if (local_2c[0] != 0) {
    (*xmlFree)();
  }
  if (iVar7 != 0) {
    (*xmlFree)(iVar7);
  }
  if (((param_6 == 2) && (iVar7 = FUN_0005675c(puVar5,1), iVar7 != 0)) &&
     (FUN_000554e8(param_1,param_2,0x208,"Element %s has too may ID attributes defined : %s\n",
                   param_3,param_4,0), param_1 != 0)) {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  iVar7 = xmlStrEqual(puVar3[2],"xmlns");
  if ((iVar7 == 0) && ((puVar3[0xe] == 0 || (iVar7 = xmlStrEqual(puVar3[0xe],"xmlns"), iVar7 == 0)))
     ) {
    iVar7 = puVar5[0xb];
    while (iVar7 != 0) {
      iVar2 = xmlStrEqual(*(undefined4 *)(iVar7 + 8),"xmlns");
      if ((iVar2 == 0) &&
         ((puVar3[0xe] == 0 || (iVar2 = xmlStrEqual(puVar3[0xe],"xmlns"), iVar2 == 0)))) {
        uVar6 = *(undefined4 *)(iVar7 + 0x24);
LAB_00057c8a:
        puVar3[9] = uVar6;
        *(undefined4 **)(iVar7 + 0x24) = puVar3;
        goto LAB_00057b6a;
      }
      uVar6 = 0;
      if (*(int *)(iVar7 + 0x24) == 0) goto LAB_00057c8a;
      iVar7 = *(int *)(iVar7 + 0x24);
    }
  }
  puVar3[9] = puVar5[0xb];
  puVar5[0xb] = puVar3;
LAB_00057b6a:
  iVar7 = *(int *)(param_2 + 0x10);
  puVar3[5] = param_2;
  if (iVar7 == 0) {
    *(undefined4 **)(param_2 + 0xc) = puVar3;
    *(undefined4 **)(param_2 + 0x10) = puVar3;
    return puVar3;
  }
  *(undefined4 **)(iVar7 + 0x18) = puVar3;
  puVar3[7] = iVar7;
  *(undefined4 **)(param_2 + 0x10) = puVar3;
  return puVar3;
}
