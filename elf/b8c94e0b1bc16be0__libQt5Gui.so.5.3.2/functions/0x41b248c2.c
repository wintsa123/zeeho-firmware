// 功能：QTextFormatCollection：创建 ObjectIndex。
// 名称：createObjectIndex
// 地址：0x41b248c2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormatCollection::createObjectIndex(QTextFormat const&) */

undefined4 QTextFormatCollection::createObjectIndex(QTextFormat *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  uVar7 = *(undefined4 *)(*(int *)(param_1 + 4) + 4);
  uVar1 = indexForFormat(param_1);
  puVar4 = *(uint **)(param_1 + 4);
  uVar3 = puVar4[2] & 0x7fffffff;
  uVar2 = puVar4[1] + 1;
  if (*puVar4 < 2) {
    if (uVar2 <= uVar3) goto LAB_41b248ec;
    uVar6 = 8;
  }
  else if (uVar3 < uVar2) {
    uVar6 = 8;
  }
  else {
    uVar6 = 0;
  }
  if (uVar3 < uVar2) {
    uVar3 = uVar2;
  }
  FUN_41b1dc50(param_1 + 4,puVar4[1],uVar3,uVar6);
LAB_41b248ec:
  iVar5 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar5 + *(int *)(iVar5 + 4) * 4 + *(int *)(iVar5 + 0xc)) = uVar1;
  *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  return uVar7;
}
