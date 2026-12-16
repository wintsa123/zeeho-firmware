// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009777e、FUN_00080db4、FUN_0001c630、FUN_0009905c、FUN_000974c8，使用字符串 "standard output"，并访问全局量 DAT_000d9230，根据条件分支处理。
// 名称：FUN_0003b55c
// 地址：0x3b55c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b55c(char *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint extraout_r1;
  uint uVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined8 uVar12;
  int local_38 [2];
  undefined4 local_30;
  uint local_2c;

  if (param_1 == (char *)0x0) {
    param_1 = "standard output";
    uVar7 = 0;
  }
  else {
    uVar12 = FUN_0009777e(param_1,0);
    param_2 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar7 = (undefined4)uVar12;
  }
  iVar8 = 0;
  iVar1 = FUN_00080db4(uVar7,param_2,0x60,0,1);
  DAT_000d9230 = 0;
  iVar9 = 0;
  iVar10 = 0;
  while( true ) {
    FUN_0001c630(uVar7,local_38,0x10);
    iVar6 = local_38[0];
    iVar2 = FUN_0009905c(0x8eade801);
    if (iVar6 != iVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("invalid RPM header magic in \'%s\'",param_1);
    }
    local_2c = FUN_0009950c(local_2c);
    iVar2 = FUN_0009950c(local_30);
    DAT_000d9230 = DAT_000d9230 + iVar2;
    iVar10 = FUN_00097564(iVar10,DAT_000d9230 * 0x10);
    piVar11 = (int *)(iVar10 + iVar8 * 0x10);
    FUN_0001c630(uVar7,piVar11,(iVar2 + 1) * 0x10 + -0x10);
    uVar4 = extraout_r1;
    for (iVar6 = iVar2; iVar6 != 0; iVar6 = iVar6 + -1) {
      iVar3 = FUN_0009950c(*piVar11);
      *piVar11 = iVar3;
      iVar3 = FUN_0009950c(piVar11[1]);
      piVar11[1] = iVar3;
      iVar3 = FUN_0009950c(piVar11[3]);
      piVar11[3] = iVar3;
      uVar12 = FUN_0009950c(piVar11[2]);
      uVar4 = (uint)((ulonglong)uVar12 >> 0x20);
      piVar11[2] = (int)uVar12 + iVar1 + (iVar2 + 1) * 0x10;
      if (iVar9 == 0) {
        *piVar11 = *piVar11 + -0x2e7;
      }
      piVar11 = piVar11 + 4;
    }
    iVar8 = iVar8 + iVar2;
    if (iVar9 == 0) {
      bVar5 = false;
      uVar4 = local_2c;
      while ((uVar4 & 7) != 0) {
        bVar5 = true;
        uVar4 = uVar4 + 1;
      }
      if (bVar5) {
        local_2c = uVar4;
      }
    }
    iVar1 = FUN_00080db4(uVar7,uVar4,local_2c,0,1);
    if (iVar9 != 0) break;
    iVar9 = 1;
  }
  DAT_000d9234 = -DAT_000d9238 & DAT_000d9238 + iVar1;
  DAT_000d922c = iVar10;
  DAT_000d9228 = FUN_00086aac(0,DAT_000d9234,iVar9,2,uVar7);
  if (DAT_000d9228 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("mmap \'%s\'",param_1);
  }
  return uVar7;
}
