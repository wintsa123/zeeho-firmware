// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlNewDocProp、FUN_0004c80c、xmlSearchNs、xmlNewNs、xmlStrEqual，操作全局量 LAB_0004c912，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004c898
// 地址：0x4c898
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0004c898(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;

  if (param_3 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    if ((param_1 == 0) &&
       ((iVar2 = *(int *)(param_3 + 0x14), iVar2 != 0 ||
        (iVar2 = *(int *)(param_3 + 0xc), iVar2 != 0)))) {
      param_1 = *(int *)(iVar2 + 0x20);
    }
    iVar2 = xmlNewDocProp(param_1,*(undefined4 *)(param_3 + 8),0);
    if (iVar2 == 0) {
      return 0;
    }
    iVar7 = *(int *)(param_3 + 0xc);
    bVar1 = false;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0;
    if (iVar7 == 0) {
      return iVar2;
    }
    iVar7 = FUN_0004c80c(iVar7,*(undefined4 *)(iVar2 + 0x20),iVar2);
    *(int *)(iVar2 + 0xc) = iVar7;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    if (iVar7 == 0) {
      return iVar2;
    }
  }
  else {
    if (*(int *)(param_2 + 4) != 1) {
      return 0;
    }
    iVar2 = xmlNewDocProp(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_3 + 8),0);
    if (iVar2 == 0) {
      return 0;
    }
    iVar7 = *(int *)(param_3 + 0x24);
    *(int *)(iVar2 + 0x14) = param_2;
    if (iVar7 == 0) {
      iVar7 = *(int *)(param_3 + 0xc);
      *(undefined4 *)(iVar2 + 0x24) = 0;
      if (iVar7 == 0) goto LAB_0004c912;
      iVar7 = FUN_0004c80c(iVar7,*(undefined4 *)(iVar2 + 0x20),iVar2);
      *(int *)(iVar2 + 0xc) = iVar7;
      *(undefined4 *)(iVar2 + 0x10) = 0;
    }
    else {
      iVar7 = xmlSearchNs(*(undefined4 *)(param_2 + 0x20),param_2,*(undefined4 *)(iVar7 + 0xc));
      if (iVar7 == 0) {
        iVar4 = xmlSearchNs(*(undefined4 *)(param_3 + 0x20),*(undefined4 *)(param_3 + 0x14),
                            *(undefined4 *)(*(int *)(param_3 + 0x24) + 0xc));
        iVar7 = param_2;
        iVar3 = 0;
        if (iVar4 != 0) {
          while (iVar5 = iVar7, *(int *)(iVar5 + 0x14) != 0) {
            iVar7 = *(int *)(iVar5 + 0x14);
            iVar3 = iVar5;
          }
          if (*(int *)(param_2 + 0x20) == iVar5) {
            iVar5 = iVar3;
          }
          uVar6 = xmlNewNs(iVar5,*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc));
          *(undefined4 *)(iVar2 + 0x24) = uVar6;
        }
      }
      else {
        iVar3 = xmlStrEqual(*(undefined4 *)(iVar7 + 8),*(undefined4 *)(*(int *)(param_3 + 0x24) + 8)
                           );
        if (iVar3 == 0) {
          uVar6 = FUN_0004aebc(*(undefined4 *)(param_2 + 0x20),param_2,
                               *(undefined4 *)(param_3 + 0x24));
          *(undefined4 *)(iVar2 + 0x24) = uVar6;
        }
        else {
          *(int *)(iVar2 + 0x24) = iVar7;
        }
      }
      if (*(int *)(param_3 + 0xc) == 0) goto LAB_0004c912;
      iVar7 = FUN_0004c80c(*(int *)(param_3 + 0xc),*(undefined4 *)(iVar2 + 0x20),iVar2);
      *(int *)(iVar2 + 0xc) = iVar7;
      *(undefined4 *)(iVar2 + 0x10) = 0;
    }
    bVar1 = true;
    if (iVar7 == 0) goto LAB_0004c912;
  }
  do {
    iVar3 = iVar7;
    iVar7 = *(int *)(iVar3 + 0x18);
  } while (iVar7 != 0);
  *(int *)(iVar2 + 0x10) = iVar3;
  if (!bVar1) {
    return iVar2;
  }
LAB_0004c912:
  if (*(int *)(param_2 + 0x20) == 0) {
    return iVar2;
  }
  iVar7 = *(int *)(param_3 + 0x20);
  if (iVar7 == 0) {
    return iVar2;
  }
  if (*(int *)(iVar7 + 0x40) == 0) {
    return iVar2;
  }
  if (*(int *)(param_3 + 0x14) == 0) {
    return iVar2;
  }
  iVar7 = xmlIsID(iVar7,*(int *)(param_3 + 0x14),param_3);
  if (iVar7 == 0) {
    return iVar2;
  }
  iVar7 = xmlNodeListGetString(*(undefined4 *)(param_3 + 0x20),*(undefined4 *)(param_3 + 0xc),1);
  if (iVar7 == 0) {
    return iVar2;
  }
  xmlAddID(0,*(undefined4 *)(param_2 + 0x20),iVar7,iVar2);
  (*xmlFree)(iVar7);
  return iVar2;
}
