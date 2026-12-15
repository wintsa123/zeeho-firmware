// 功能：实现 xmlCopyProp：复制、移动或整理数据；调用 block、xmlNewDocProp、xmlSearchNs、xmlNewNs、xmlStrEqual，操作全局量 LAB_00044740，根据条件分支处理，包含循环遍历。
// 名称：xmlCopyProp
// 地址：0x447cc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00044714) */

int xmlCopyProp(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  uVar2 = 0;
  if (param_2 != 0) {
    if (param_1 == 0) {
      iVar1 = *(int *)(param_2 + 0x14);
      if ((iVar1 != 0) || (iVar1 = *(int *)(param_2 + 0xc), iVar1 != 0)) {
        uVar2 = *(undefined4 *)(iVar1 + 0x20);
      }
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0x20);
    }
    iVar1 = xmlNewDocProp(uVar2,*(undefined4 *)(param_2 + 8),0);
    if (iVar1 != 0) {
      iVar3 = *(int *)(param_2 + 0x24);
      *(int *)(iVar1 + 0x14) = param_1;
      if ((iVar3 == 0) || (param_1 == 0)) {
        *(undefined4 *)(iVar1 + 0x24) = 0;
      }
      else {
        iVar3 = xmlSearchNs(*(undefined4 *)(param_1 + 0x20),param_1,*(undefined4 *)(iVar3 + 0xc));
        if (iVar3 == 0) {
          iVar3 = xmlSearchNs(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x14),
                              *(undefined4 *)(*(int *)(param_2 + 0x24) + 0xc));
          if (iVar3 == 0) goto LAB_00044740;
          iVar4 = 0;
          for (iVar5 = param_1; *(int *)(iVar5 + 0x14) != 0; iVar5 = *(int *)(iVar5 + 0x14)) {
            iVar4 = iVar5;
          }
          if (*(int *)(param_1 + 0x20) != iVar5) {
            iVar4 = iVar5;
          }
          uVar2 = xmlNewNs(iVar4,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc));
        }
        else {
          iVar4 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),
                              *(undefined4 *)(*(int *)(param_2 + 0x24) + 8));
          if (iVar4 != 0) {
            *(int *)(iVar1 + 0x24) = iVar3;
            goto LAB_00044740;
          }
          uVar2 = FUN_000431d8(*(undefined4 *)(param_1 + 0x20),param_1,
                               *(undefined4 *)(param_2 + 0x24));
        }
        *(undefined4 *)(iVar1 + 0x24) = uVar2;
      }
LAB_00044740:
      if (*(int *)(param_2 + 0xc) != 0) {
        iVar3 = FUN_00044636(*(int *)(param_2 + 0xc),*(undefined4 *)(iVar1 + 0x20),iVar1);
        *(undefined4 *)(iVar1 + 0x10) = 0;
        *(int *)(iVar1 + 0xc) = iVar3;
        while (iVar3 != 0) {
          iVar4 = *(int *)(iVar3 + 0x18);
          if (iVar4 == 0) {
            *(int *)(iVar1 + 0x10) = iVar3;
          }
          iVar3 = iVar4;
        }
      }
      if (param_1 == 0) {
        return iVar1;
      }
      if (*(int *)(param_1 + 0x20) == 0) {
        return iVar1;
      }
      iVar3 = *(int *)(param_2 + 0x20);
      if (iVar3 == 0) {
        return iVar1;
      }
      if (*(int *)(iVar3 + 0x40) == 0) {
        return iVar1;
      }
      if (*(int *)(param_2 + 0x14) == 0) {
        return iVar1;
      }
      iVar3 = xmlIsID(iVar3,*(int *)(param_2 + 0x14),param_2);
      if (iVar3 == 0) {
        return iVar1;
      }
      iVar3 = xmlNodeListGetString(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0xc),1)
      ;
      if (iVar3 == 0) {
        return iVar1;
      }
      xmlAddID(0,*(undefined4 *)(param_1 + 0x20),iVar3,iVar1);
      (*xmlFree)(iVar3);
      return iVar1;
    }
  }
  return 0;
}
