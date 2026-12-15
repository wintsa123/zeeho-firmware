// 功能：实现 xmlAddElementDecl：设置、写入或发送数据；调用 FUN_0005544c、xmlSplitQName2、xmlHashCreateDict、FUN_00055320、xmlHashLookup2，使用字符串 "xmlAddElementDecl: content != NULL for EMPTY "，并访问全局量 LAB_00057522，按多分支选择处理路径。
// 名称：xmlAddElementDecl
// 地址：0x5742c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 * xmlAddElementDecl(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 local_34;
  int local_2c [2];

  if (param_2 == 0 || param_3 == 0) {
    return (undefined4 *)0x0;
  }
  switch(param_4) {
  case 1:
    if (param_5 != 0) {
      FUN_0005544c(param_1,1,"xmlAddElementDecl: content != NULL for EMPTY\n",0);
      return (undefined4 *)0x0;
    }
    break;
  case 2:
    if (param_5 != 0) {
      FUN_0005544c(param_1,1,"xmlAddElementDecl: content != NULL for ANY\n",0);
      return (undefined4 *)0x0;
    }
    break;
  case 3:
    if (param_5 == 0) {
      FUN_0005544c(param_1,1,"xmlAddElementDecl: content == NULL for MIXED\n");
      return (undefined4 *)0x0;
    }
    break;
  case 4:
    if (param_5 == 0) {
      FUN_0005544c(param_1,1,"xmlAddElementDecl: content == NULL for ELEMENT\n");
      return (undefined4 *)0x0;
    }
    break;
  default:
    FUN_0005544c(param_1,1,"Internal: ELEMENT decl corrupted invalid type\n",0);
    return (undefined4 *)0x0;
  }
  iVar3 = xmlSplitQName2(param_3,local_2c);
  iVar9 = *(int *)(param_2 + 0x28);
  if (iVar3 != 0) {
    param_3 = iVar3;
  }
  if (iVar9 == 0) {
    uVar5 = 0;
    if (*(int *)(param_2 + 0x20) != 0) {
      uVar5 = *(undefined4 *)(*(int *)(param_2 + 0x20) + 0x50);
    }
    iVar9 = xmlHashCreateDict(0,uVar5);
    *(int *)(param_2 + 0x28) = iVar9;
    if (iVar9 == 0) {
      FUN_00055320(param_1,"xmlAddElementDecl: Table creation failed!\n");
      goto joined_r0x00057666;
    }
  }
  if ((((*(int *)(param_2 + 0x20) == 0) ||
       (iVar8 = *(int *)(*(int *)(param_2 + 0x20) + 0x2c), iVar8 == 0)) ||
      (iVar8 = xmlHashLookup2(*(undefined4 *)(iVar8 + 0x28),param_3,local_2c[0]), iVar8 == 0)) ||
     (*(int *)(iVar8 + 0x24) != 0)) {
    local_34 = 0;
  }
  else {
    iVar7 = *(int *)(param_2 + 0x20);
    local_34 = *(undefined4 *)(iVar8 + 0x2c);
    *(undefined4 *)(iVar8 + 0x2c) = 0;
    xmlHashRemoveEntry2(*(undefined4 *)(*(int *)(iVar7 + 0x2c) + 0x28),param_3,local_2c[0]);
    FUN_00056c38(iVar8);
  }
  puVar4 = (undefined4 *)xmlHashLookup2(iVar9,param_3,local_2c[0]);
  if (puVar4 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)(*xmlMalloc)(0x38);
    if (puVar6 == (undefined4 *)0x0) {
      FUN_00055320(param_1,"malloc failed");
      goto joined_r0x00057666;
    }
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar6 = 0;
    puVar6[1] = uVar5;
    puVar6[2] = uVar1;
    puVar6[3] = uVar2;
    puVar6[4] = 0;
    puVar6[5] = uVar5;
    puVar6[6] = uVar1;
    puVar6[7] = uVar2;
    puVar6[8] = 0;
    puVar6[9] = uVar5;
    puVar6[10] = uVar1;
    puVar6[0xb] = uVar2;
    puVar6[0xc] = 0;
    puVar6[0xd] = uVar5;
    puVar6[1] = 0xf;
    iVar8 = xmlStrdup(param_3);
    puVar6[2] = iVar8;
    if (iVar8 == 0) {
      FUN_00055320(param_1,"malloc failed");
      if (iVar3 != 0) {
        (*xmlFree)(iVar3);
      }
      if (local_2c[0] != 0) {
        (*xmlFree)();
      }
      (*xmlFree)(puVar6);
      return (undefined4 *)0x0;
    }
    puVar6[0xc] = local_2c[0];
    iVar9 = xmlHashAddEntry2(iVar9,param_3,local_2c[0]);
    if (iVar9 != 0) {
      FUN_000554e8(param_1,param_2,0x1fd,"Redefinition of element %s\n",param_3,0,0);
      FUN_00056c38(puVar6);
      if (iVar3 == 0) {
        return (undefined4 *)0x0;
      }
      goto LAB_00057522;
    }
    puVar6[0xb] = local_34;
  }
  else {
    if (puVar4[9] != 0) {
      FUN_000554e8(param_1,param_2,0x1fd,"Redefinition of element %s\n",param_3,0,0);
joined_r0x00057666:
      if (iVar3 != 0) {
        (*xmlFree)(iVar3);
      }
      if (local_2c[0] == 0) {
        return (undefined4 *)0x0;
      }
      (*xmlFree)();
      return (undefined4 *)0x0;
    }
    puVar6 = puVar4;
    if (local_2c[0] != 0) {
      (*xmlFree)();
      local_2c[0] = 0;
    }
  }
  puVar6[9] = param_4;
  if ((param_1 == 0) || (1 < *(int *)(param_1 + 0x1c) + 0x5432edccU)) {
    uVar5 = xmlCopyDocElementContent(*(undefined4 *)(param_2 + 0x20),param_5);
    puVar6[10] = uVar5;
  }
  else {
    puVar6[10] = param_5;
    if (param_5 != 0) {
      *(undefined4 *)(param_5 + 0x14) = 1;
    }
  }
  uVar5 = *(undefined4 *)(param_2 + 0x20);
  iVar9 = *(int *)(param_2 + 0x10);
  puVar6[5] = param_2;
  puVar6[8] = uVar5;
  if (iVar9 == 0) {
    *(undefined4 **)(param_2 + 0xc) = puVar6;
    *(undefined4 **)(param_2 + 0x10) = puVar6;
  }
  else {
    *(undefined4 **)(iVar9 + 0x18) = puVar6;
    puVar6[7] = iVar9;
    *(undefined4 **)(param_2 + 0x10) = puVar6;
  }
  puVar4 = puVar6;
  if (iVar3 == 0) {
    return puVar6;
  }
LAB_00057522:
  (*xmlFree)(iVar3);
  return puVar4;
}
