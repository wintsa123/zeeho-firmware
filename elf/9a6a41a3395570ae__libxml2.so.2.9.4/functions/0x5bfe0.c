// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlInitParser、inputPop、xmlFreeInputStream、xmlDictOwns、xmlFreeDoc，操作全局量 LAB_0005c126、LAB_0005c138，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005bfe0
// 地址：0x5bfe0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0005bfe0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_r3;
  undefined4 uVar3;
  int iVar4;

  xmlInitParser();
  iVar4 = *(int *)(param_1 + 0x128);
  while (iVar1 = inputPop(param_1), iVar1 != 0) {
    xmlFreeInputStream();
  }
  puVar2 = *(undefined4 **)(param_1 + 0xf4);
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0xe8) = 0;
    uVar3 = extraout_r3;
  }
  else {
    uVar3 = 0xffffffff;
    *puVar2 = 0xffffffff;
    *(undefined4 **)(param_1 + 0xe8) = puVar2;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  if (iVar1 == 0) {
LAB_0005c126:
    iVar1 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x14) = 0;
    if (iVar1 == 0) {
LAB_0005c138:
      iVar1 = *(int *)(param_1 + 0xb4);
      *(undefined4 *)(param_1 + 0x18) = 0;
      if (iVar1 != 0) {
        if (iVar4 != 0) {
          iVar1 = xmlDictOwns(iVar4,iVar1);
          goto joined_r0x0005c152;
        }
        goto LAB_0005c05c;
      }
      goto LAB_0005c064;
    }
    if (iVar4 == 0) {
LAB_0005c130:
      (*xmlFree)(iVar1);
      goto LAB_0005c138;
    }
LAB_0005c18c:
    iVar1 = xmlDictOwns(iVar4,iVar1);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x18);
      goto LAB_0005c130;
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (*(int *)(param_1 + 0xb4) == 0) goto LAB_0005c064;
    iVar1 = xmlDictOwns(iVar4,*(int *)(param_1 + 0xb4));
joined_r0x0005c152:
    if (iVar1 == 0) goto LAB_0005c058;
LAB_0005c154:
    iVar1 = *(int *)(param_1 + 0xe0);
    *(undefined4 *)(param_1 + 0xb4) = 0;
    if (iVar1 != 0) goto LAB_0005c162;
LAB_0005c07c:
    iVar1 = *(int *)(param_1 + 0xe4);
    *(undefined4 *)(param_1 + 0xe0) = 0;
    if (iVar1 == 0) goto LAB_0005c094;
    if (iVar4 != 0) goto LAB_0005c17a;
  }
  else {
    if (iVar4 == 0) {
LAB_0005c11e:
      (*xmlFree)(iVar1);
      goto LAB_0005c126;
    }
    iVar1 = xmlDictOwns(iVar4,iVar1,puVar2,uVar3,param_4);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x14);
      goto LAB_0005c11e;
    }
    iVar1 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x14) = 0;
    if (iVar1 != 0) goto LAB_0005c18c;
    if (*(int *)(param_1 + 0xb4) == 0) goto LAB_0005c064;
    iVar1 = xmlDictOwns(iVar4,*(int *)(param_1 + 0xb4));
    if (iVar1 != 0) goto LAB_0005c154;
LAB_0005c058:
    iVar1 = *(int *)(param_1 + 0xb4);
LAB_0005c05c:
    (*xmlFree)(iVar1);
LAB_0005c064:
    iVar1 = *(int *)(param_1 + 0xe0);
    *(undefined4 *)(param_1 + 0xb4) = 0;
    if (iVar1 == 0) goto LAB_0005c07c;
    if (iVar4 == 0) {
LAB_0005c074:
      (*xmlFree)(iVar1);
      goto LAB_0005c07c;
    }
LAB_0005c162:
    iVar1 = xmlDictOwns(iVar4,iVar1);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0xe0);
      goto LAB_0005c074;
    }
    iVar1 = *(int *)(param_1 + 0xe4);
    *(undefined4 *)(param_1 + 0xe0) = 0;
    if (iVar1 == 0) goto LAB_0005c094;
LAB_0005c17a:
    iVar4 = xmlDictOwns(iVar4,iVar1);
    if (iVar4 != 0) goto LAB_0005c094;
    iVar1 = *(int *)(param_1 + 0xe4);
  }
  (*xmlFree)(iVar1);
LAB_0005c094:
  *(undefined4 *)(param_1 + 0xe4) = 0;
  if (*(int *)(param_1 + 8) != 0) {
    xmlFreeDoc();
  }
  *(int *)(param_1 + 0x6c) = param_1;
  *(undefined4 *)(param_1 + 0x70) = 0x33505;
  *(undefined4 *)(param_1 + 0x74) = 0x33681;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x20) = 1;
  *(undefined4 *)(param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 0x164) = 1;
  *(undefined4 *)(param_1 + 100) = 1;
  xmlInitNodeInfoSeq(param_1 + 0x48);
  if (*(int *)(param_1 + 0x15c) != 0) {
    xmlHashFree(*(int *)(param_1 + 0x15c),xmlFree);
    *(undefined4 *)(param_1 + 0x15c) = 0;
  }
  if (*(int *)(param_1 + 0x160) != 0) {
    xmlHashFree(*(int *)(param_1 + 0x160),0);
    *(undefined4 *)(param_1 + 0x160) = 0;
  }
  return;
}
