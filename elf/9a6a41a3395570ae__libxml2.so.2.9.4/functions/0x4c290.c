// 功能：实现 xmlAddSibling：设置、写入或发送数据；调用 xmlUnlinkNode、FUN_0004b5c8、xmlFreeNode、xmlSetTreeDoc、xmlHasNsProp，操作全局量 LAB_0004c2cc、LAB_0004c2e6，根据条件分支处理，包含循环遍历。
// 名称：xmlAddSibling
// 地址：0x4c290
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlAddSibling(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;

  if ((param_1 == 0) || (param_2 == 0 || *(int *)(param_1 + 4) == 0x12)) {
    return 0;
  }
  if (param_1 == param_2 || *(int *)(param_2 + 4) == 0x12) {
    return 0;
  }
  if (*(int *)(param_1 + 4) == 2) goto LAB_0004c2cc;
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 == 0) goto LAB_0004c2cc;
  if (*(int *)(iVar3 + 0xc) == 0) goto LAB_0004c2cc;
  iVar3 = *(int *)(iVar3 + 0x10);
  if (iVar3 == 0) goto LAB_0004c2cc;
  iVar4 = *(int *)(iVar3 + 0x18);
  while (iVar4 != 0) {
LAB_0004c2cc:
    iVar4 = *(int *)(param_1 + 0x18);
    iVar3 = param_1;
    param_1 = iVar4;
  }
  xmlUnlinkNode(param_2);
  if ((*(int *)(iVar3 + 4) == 3) && (*(int *)(param_2 + 4) == 3)) {
    if (*(int *)(iVar3 + 8) == *(int *)(param_2 + 8)) {
      if (*(int *)(param_2 + 0x28) != 0) {
        FUN_0004b5c8(iVar3);
      }
      xmlFreeNode(param_2);
      return iVar3;
    }
LAB_0004c2e6:
    if (*(int *)(param_2 + 0x20) != *(int *)(iVar3 + 0x20)) {
      xmlSetTreeDoc(param_2);
    }
    iVar4 = *(int *)(iVar3 + 0x14);
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(int *)(param_2 + 0x1c) = iVar3;
    *(int *)(param_2 + 0x14) = iVar4;
    *(int *)(iVar3 + 0x18) = param_2;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 0x10) = param_2;
    }
    return param_2;
  }
  if (*(int *)(param_2 + 4) != 2) goto LAB_0004c2e6;
  if ((iVar3 == 0) || (*(int *)(iVar3 + 4) != 2 || param_2 == 0)) {
    return 0;
  }
  if (*(int *)(param_2 + 4) != 2) {
    return 0;
  }
  if ((iVar3 != 0) && (*(int *)(iVar3 + 4) != 2)) {
    return 0;
  }
  uVar1 = 0;
  if (*(int *)(param_2 + 0x24) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_2 + 0x24) + 8);
  }
  iVar4 = xmlHasNsProp(*(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(param_2 + 8),uVar1,param_2 == 0
                       ,param_4,unaff_r4,unaff_r5);
  if (*(int *)(param_2 + 0x20) != *(int *)(iVar3 + 0x20)) {
    xmlSetTreeDoc(param_2);
  }
  iVar2 = *(int *)(iVar3 + 0x14);
  *(int *)(param_2 + 0x1c) = iVar3;
  *(int *)(param_2 + 0x14) = iVar2;
  if (iVar3 == 0) {
    *(undefined4 *)(param_2 + 0x18) = 0;
    iRam0000001c = param_2;
  }
  else {
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(iVar3 + 0x18);
    *(int *)(iVar3 + 0x18) = param_2;
    if (*(int *)(param_2 + 0x18) == 0) goto LAB_0004b3b8;
    *(int *)(*(int *)(param_2 + 0x18) + 0x1c) = param_2;
  }
  if (*(int *)(param_2 + 0x1c) == 0 && iVar2 != 0) {
    *(int *)(iVar2 + 0x2c) = param_2;
  }
LAB_0004b3b8:
  if ((iVar4 == 0) || (*(int *)(iVar4 + 4) == 0x10)) {
    return param_2;
  }
  xmlRemoveProp(iVar4);
  return param_2;
}
