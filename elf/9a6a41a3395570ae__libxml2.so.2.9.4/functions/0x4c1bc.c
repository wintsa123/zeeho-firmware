// 功能：实现 xmlAddPrevSibling：设置、写入或发送数据；调用 xmlUnlinkNode、xmlStrdup、xmlStrcat、xmlNodeSetContent、xmlFreeNode，操作全局量 LAB_0004c1ec、LAB_0004b3b8，根据条件分支处理，读写参数对象字段。
// 名称：xmlAddPrevSibling
// 地址：0x4c1bc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlAddPrevSibling(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_lr;

  if (param_1 == 0) {
    return 0;
  }
  if ((param_2 == 0 || *(int *)(param_1 + 4) == 0x12) ||
     (param_1 == param_2 || *(int *)(param_2 + 4) == 0x12)) {
    return 0;
  }
  xmlUnlinkNode(param_2);
  if (*(int *)(param_2 + 4) == 3) {
    if (*(int *)(param_1 + 4) == 3) {
      uVar2 = xmlStrdup(*(undefined4 *)(param_2 + 0x28));
      uVar2 = xmlStrcat(uVar2,*(undefined4 *)(param_1 + 0x28));
      xmlNodeSetContent(param_1,uVar2);
      (*xmlFree)(uVar2);
      xmlFreeNode(param_2);
      return param_1;
    }
    iVar4 = *(int *)(param_1 + 0x1c);
    if (((iVar4 != 0) && (*(int *)(iVar4 + 4) == 3)) &&
       (*(int *)(param_1 + 8) == *(int *)(iVar4 + 8))) {
      if (*(int *)(param_2 + 0x28) != 0) {
        FUN_0004b5c8();
      }
      xmlFreeNode(param_2);
      return *(int *)(param_1 + 0x1c);
    }
LAB_0004c1ec:
    if (*(int *)(param_2 + 0x20) != *(int *)(param_1 + 0x20)) {
      xmlSetTreeDoc(param_2);
    }
    iVar4 = *(int *)(param_1 + 0x14);
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    *(int *)(param_2 + 0x14) = iVar4;
    *(int *)(param_2 + 0x18) = param_1;
    *(int *)(param_1 + 0x1c) = param_2;
    if (*(int *)(param_2 + 0x1c) != 0) {
      *(int *)(*(int *)(param_2 + 0x1c) + 0x18) = param_2;
    }
    if ((iVar4 != 0) && (param_1 == *(int *)(iVar4 + 0xc))) {
      *(int *)(iVar4 + 0xc) = param_2;
    }
    return param_2;
  }
  if (*(int *)(param_2 + 4) != 2) goto LAB_0004c1ec;
  iVar4 = *(int *)(param_1 + 0x1c);
  if ((param_1 == 0) || (*(int *)(param_1 + 4) != 2 || param_2 == 0)) {
    return 0;
  }
  if (*(int *)(param_2 + 4) != 2) {
    return 0;
  }
  if ((iVar4 != 0) && (*(int *)(iVar4 + 4) != 2)) {
    return 0;
  }
  uVar2 = 0;
  if (*(int *)(param_2 + 0x24) != 0) {
    uVar2 = *(undefined4 *)(*(int *)(param_2 + 0x24) + 8);
  }
  iVar1 = xmlHasNsProp(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_2 + 8),uVar2,
                       param_2 == 0,param_4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_lr);
  if (*(int *)(param_2 + 0x20) != *(int *)(param_1 + 0x20)) {
    xmlSetTreeDoc(param_2);
  }
  iVar3 = *(int *)(param_1 + 0x14);
  *(int *)(param_2 + 0x1c) = iVar4;
  *(int *)(param_2 + 0x14) = iVar3;
  if (iVar4 == 0) {
    *(int *)(param_2 + 0x18) = param_1;
    *(int *)(param_1 + 0x1c) = param_2;
  }
  else {
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(iVar4 + 0x18);
    *(int *)(iVar4 + 0x18) = param_2;
    if (*(int *)(param_2 + 0x18) == 0) goto LAB_0004b3b8;
    *(int *)(*(int *)(param_2 + 0x18) + 0x1c) = param_2;
  }
  if (*(int *)(param_2 + 0x1c) == 0 && iVar3 != 0) {
    *(int *)(iVar3 + 0x2c) = param_2;
  }
LAB_0004b3b8:
  if ((iVar1 == 0) || (*(int *)(iVar1 + 4) == 0x10)) {
    return param_2;
  }
  xmlRemoveProp(iVar1);
  return param_2;
}
