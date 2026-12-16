// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlDictLookup，操作全局量 LAB_0005b88e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005b814
// 地址：0x5b814
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0005b814(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte bStack_7d;
  byte local_7c [104];

  pbVar6 = *(byte **)(param_1 + 0x10);
  uVar5 = (uint)pbVar6[1];
  if ((uVar5 & 0xffffffdf) - 0x41 < 0x1a || (uVar5 == 0x5f || uVar5 == 0x3a)) {
    pbVar7 = &bStack_7d;
    iVar3 = 0;
    do {
      while( true ) {
        pbVar6 = pbVar6 + 1;
        bVar4 = *pbVar6;
        uVar5 = (uint)bVar4;
        iVar2 = iVar3 + 1;
        if (0x19 < (uVar5 & 0xffffffdf) - 0x41) break;
        if (uVar5 - 0x41 < 0x1a) {
          bVar4 = bVar4 + 0x20;
        }
        pbVar7 = pbVar7 + 1;
        *pbVar7 = bVar4;
        iVar3 = iVar2;
        if (iVar2 == 100) goto LAB_0005b88e;
      }
      if (10 < uVar5 - 0x30 && (uVar5 != 0x2d && uVar5 != 0x5f)) break;
      pbVar7 = pbVar7 + 1;
      *pbVar7 = bVar4;
      iVar3 = iVar2;
    } while (iVar2 != 100);
LAB_0005b88e:
    uVar1 = xmlDictLookup(*param_2,local_7c,iVar3);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
