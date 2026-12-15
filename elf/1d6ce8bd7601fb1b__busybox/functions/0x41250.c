// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009499c、FUN_000974c8，使用字符串 "not enough good blocks"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00041250
// 地址：0x41250
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00041250(void)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int *extraout_r2;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar6 = DAT_000d9a80[10];
  if (iVar6 < 0x1ff) {
    if (iVar6 == 0) {
      uVar5 = (uint)*(ushort *)(DAT_000d9a80 + 0x10f);
    }
    else {
      uVar5 = *(ushort *)((int)DAT_000d9a80 + iVar6 * 2 + 0xa32) + 1;
    }
    iVar7 = *DAT_000d9a80;
    piVar3 = DAT_000d9a80;
    while( true ) {
      if (iVar7 == 0) {
        uVar4 = (uint)*(ushort *)((int)piVar3 + 0x436);
      }
      else {
        uVar4 = piVar3[0x112];
      }
      if (uVar4 <= uVar5) break;
      iVar2 = FUN_0009499c(piVar3[9],(uVar5 - *(ushort *)(piVar3 + 0x10f)) + 1);
      if (iVar2 == 0) {
        *(short *)((int)extraout_r2 + iVar6 * 2 + 0xa34) = (short)uVar5;
        extraout_r2[10] = iVar6 + 1;
        return uVar5;
      }
      uVar5 = uVar5 + 1;
      piVar3 = extraout_r2;
    }
    pcVar1 = "not enough good blocks";
  }
  else {
    pcVar1 = "too many bad blocks";
  }
                    /* WARNING: Subroutine does not return */
  FUN_000974c8(pcVar1);
}
