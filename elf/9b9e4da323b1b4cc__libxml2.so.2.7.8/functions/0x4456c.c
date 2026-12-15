// 功能：实现 xmlCopyDtd：复制、移动或整理数据；调用 xmlNewDtd、xmlCopyEntitiesTable、xmlCopyNotationTable、xmlCopyElementTable、xmlCopyAttributeTable，操作全局量 LAB_00044574、LAB_000445c2，根据条件分支处理，包含循环遍历。
// 名称：xmlCopyDtd
// 地址：0x4456c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlCopyDtd(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if ((param_1 == 0) ||
     (iVar4 = xmlNewDtd(0,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x34),
                        *(undefined4 *)(param_1 + 0x38),param_4), iVar4 == 0)) {
    iVar4 = 0;
LAB_00044574:
    return iVar4;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    uVar1 = xmlCopyEntitiesTable();
    *(undefined4 *)(iVar4 + 0x30) = uVar1;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = xmlCopyNotationTable();
    *(undefined4 *)(iVar4 + 0x24) = uVar1;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = xmlCopyElementTable();
    *(undefined4 *)(iVar4 + 0x28) = uVar1;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    uVar1 = xmlCopyAttributeTable();
    *(undefined4 *)(iVar4 + 0x2c) = uVar1;
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    uVar1 = xmlCopyEntitiesTable();
    *(undefined4 *)(iVar4 + 0x3c) = uVar1;
  }
  iVar5 = *(int *)(param_1 + 0xc);
  iVar6 = 0;
LAB_000445c2:
  do {
    if (iVar5 == 0) goto LAB_00044574;
    iVar2 = *(int *)(iVar5 + 4);
    if (iVar2 == 0x11) {
      uVar3 = *(uint *)(iVar5 + 0x30);
      if (uVar3 < 4) {
        if (uVar3 != 0) {
          iVar2 = *(int *)(iVar4 + 0x30);
          goto LAB_000445d6;
        }
      }
      else if (uVar3 - 4 < 2) {
        iVar2 = *(int *)(iVar4 + 0x3c);
LAB_000445d6:
        if (iVar2 != 0) {
          iVar2 = xmlHashLookup(iVar2,*(undefined4 *)(iVar5 + 8));
          goto LAB_000445de;
        }
      }
    }
    else {
      if (iVar2 == 0xf) {
        iVar2 = xmlGetDtdQElementDesc
                          (iVar4,*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0x30));
      }
      else if (iVar2 == 0x10) {
        iVar2 = xmlGetDtdQAttrDesc(iVar4,*(undefined4 *)(iVar5 + 0x3c),*(undefined4 *)(iVar5 + 8),
                                   *(undefined4 *)(iVar5 + 0x38));
      }
      else {
        if (iVar2 != 8) goto LAB_000445f6;
        iVar2 = xmlCopyNode(iVar5,0);
      }
LAB_000445de:
      if (iVar2 != 0) {
        if (iVar6 == 0) {
          *(int *)(iVar4 + 0xc) = iVar2;
        }
        else {
          *(int *)(iVar6 + 0x18) = iVar2;
        }
        *(int *)(iVar2 + 0x14) = iVar4;
        *(undefined4 *)(iVar2 + 0x18) = 0;
        *(int *)(iVar2 + 0x1c) = iVar6;
        iVar5 = *(int *)(iVar5 + 0x18);
        *(int *)(iVar4 + 0x10) = iVar2;
        iVar6 = iVar2;
        goto LAB_000445c2;
      }
    }
LAB_000445f6:
    iVar5 = *(int *)(iVar5 + 0x18);
  } while( true );
}
