// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、VectorAdd、SBORROW4，操作全局量 UNK_00042290、UNK_000422c7，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001cd1c
// 地址：0x1cd1c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void FUN_0001cd1c(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  bool bVar9;
  undefined8 uVar10;

  pbVar3 = &UNK_00042290;
  uVar6 = 0;
  iVar7 = 0;
  uVar4 = 7;
  while( true ) {
    bVar9 = CARRY4(uVar6,uVar6);
    uVar2 = uVar6 * 2;
    uVar4 = (param_3 >> uVar4 | param_4 << (0x20 - uVar4 & 0xff) | param_4 >> (uVar4 - 0x20 & 0xff))
            & 1;
    uVar6 = uVar4 + uVar2;
    iVar7 = iVar7 * 2 + (uint)bVar9 + (uint)CARRY4(uVar4,uVar2);
    if (pbVar3 == &UNK_000422c7) break;
    pbVar3 = pbVar3 + 1;
    uVar4 = (uint)*pbVar3;
  }
  puVar8 = (undefined8 *)(param_1 + -8);
  uVar2 = (uVar6 >> 0x1b | iVar7 * 0x20) & 0x10000001 | uVar6 * 2 & 0xeffffffe;
  uVar4 = iVar7 * 2 + (uint)CARRY4(uVar6,uVar6);
  iVar7 = 0;
  while( true ) {
    uVar10 = 0;
    pbVar3 = &UNK_000422c8;
    uVar6 = 0x2a;
    while( true ) {
      uVar10 = VectorAdd(uVar10,uVar10,8);
      uVar10 = VectorAdd((ulonglong)
                         ((uVar2 >> uVar6 | uVar4 << (0x20 - uVar6 & 0xff) |
                          uVar4 >> (uVar6 - 0x20 & 0xff)) & 1),uVar10,8);
      if (pbVar3 == &UNK_000422f7) break;
      pbVar3 = pbVar3 + 1;
      uVar6 = (uint)*pbVar3;
    }
    iVar5 = iVar7 + 1;
    puVar8 = puVar8 + 1;
    *puVar8 = uVar10;
    if (iVar5 == 0x10) break;
    uVar6 = uVar4 * 2 + (uint)CARRY4(uVar2,uVar2);
    bVar9 = SBORROW4(iVar5,8);
    iVar1 = iVar7 + -7;
    if (iVar5 != 8) {
      bVar9 = SBORROW4(iVar5,1);
      iVar1 = iVar7;
    }
    uVar2 = (uVar2 >> 0x1b | uVar4 << 5) & 0x10000001 | uVar2 * 2 & 0xeffffffe;
    uVar4 = uVar6;
    iVar7 = iVar5;
    if (iVar5 != 0xf && ((iVar5 != 8 && iVar5 != 1) && iVar1 < 0 == bVar9)) {
      uVar4 = uVar6 * 2 + (uint)CARRY4(uVar2,uVar2);
      uVar2 = uVar2 * 2 & 0xeffffffe | (uVar2 >> 0x1b | uVar6 * 0x20) & 0x10000001;
    }
  }
  return;
}
