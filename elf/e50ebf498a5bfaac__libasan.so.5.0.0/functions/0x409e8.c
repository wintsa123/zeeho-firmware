// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e39e4、FUN_0003f944、FUN_0003f990、FUN_000e3a54，使用字符串 "Search"，并访问全局量 DAT_0015ae58，根据条件分支处理。
// 名称：FUN_000409e8
// 地址：0x409e8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000409e8(uint param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;

  if (DAT_0015ae58 == 0) {
    return 0;
  }
  FUN_000e39e4(&DAT_0015aeb0,&__DT_PLTGOT);
  if (DAT_0015aeec == (undefined4 *)0x0) {
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    puVar6 = DAT_0015aeec;
    do {
      piVar5 = (int *)*puVar6;
      if (1 < DAT_0015ae58) {
        FUN_0003f944(piVar5,"Search");
      }
      piVar8 = (int *)(param_2 + iVar7 * 0x20);
      if ((*piVar5 - 0x40U < param_1) && (param_1 < (uint)(*piVar5 + piVar5[2]))) {
        iVar2 = piVar5[1];
        iVar3 = piVar5[2];
        iVar4 = piVar5[3];
        *piVar8 = *piVar5;
        piVar8[1] = iVar2;
        piVar8[2] = iVar3;
        piVar8[3] = iVar4;
        iVar2 = piVar5[5];
        iVar3 = piVar5[6];
        iVar4 = piVar5[7];
        piVar8[4] = piVar5[4];
        piVar8[5] = iVar2;
        piVar8[6] = iVar3;
        piVar8[7] = iVar4;
        if (param_3 != 0) {
          uVar1 = FUN_0003f990(piVar5);
          *(undefined4 *)(param_3 + iVar7 * 4) = uVar1;
        }
        iVar7 = iVar7 + 1;
        if (iVar7 == param_4) break;
      }
      puVar6 = (undefined4 *)puVar6[1];
    } while (puVar6 != (undefined4 *)0x0);
  }
  FUN_000e3a54(&DAT_0015aeb0);
  return iVar7;
}
