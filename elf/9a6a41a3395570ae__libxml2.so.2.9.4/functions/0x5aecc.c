// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlNextChar、xmlDictLookup，操作全局量 LAB_0005af62，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005aecc
// 地址：0x5aecc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0005aecc(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  undefined1 local_7c [104];

  uVar3 = (uint)**(byte **)(*(int *)(param_1 + 0x24) + 0x10);
  uVar2 = uVar3 & 0xffffffdf;
  if (0x19 < uVar2 - 0x41 && (uVar3 != 0x2e && (uVar3 != 0x3a && uVar3 != 0x5f))) {
    return 0;
  }
  iVar4 = 0;
  do {
    if (uVar2 - 0x41 < 0x1a) {
      if (uVar3 - 0x41 < 0x1a) {
        uVar3 = uVar3 + 0x20 & 0xff;
      }
      local_7c[iVar4] = (char)uVar3;
      xmlNextChar(param_1);
    }
    else {
      bVar7 = uVar3 != 0x2d;
      bVar6 = uVar3 - 0x2d == 1;
      if (1 < uVar3 - 0x2d) {
        bVar7 = 9 < uVar3 - 0x30;
        bVar6 = uVar3 - 0x30 == 10;
      }
      iVar5 = iVar4;
      if (uVar3 != 0x5f && (bVar7 && !bVar6)) {
LAB_0005af62:
        uVar1 = xmlDictLookup(*(undefined4 *)(param_1 + 0x128),local_7c,iVar5);
        return uVar1;
      }
      local_7c[iVar4] = (char)uVar3;
      xmlNextChar(param_1);
    }
    iVar5 = iVar4 + 1;
    if (iVar4 + 1 == 100) goto LAB_0005af62;
    iVar4 = iVar4 + 1;
    uVar3 = (uint)**(byte **)(*(int *)(param_1 + 0x24) + 0x10);
    uVar2 = uVar3 & 0xffffffdf;
  } while( true );
}
