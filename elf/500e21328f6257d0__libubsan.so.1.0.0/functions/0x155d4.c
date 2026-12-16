// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、FUN_0002a528、FUN_00027ae8、FUN_000212fc、FUN_0001ddd8，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00057c80，根据条件分支处理。
// 名称：FUN_000155d4
// 地址：0x155d4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000155d4(void)

{
  char *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  undefined1 *puVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [12];
  undefined8 local_20;

  if (DAT_00057c80 != (undefined *)0x0) {
    VectorShiftRight(CONCAT44(DAT_00057c80,DAT_00057c80),0x20);
    local_20 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.cc"
                 ,0x18d,"((nullptr)) == ((suppression_ctx))");
  }
  FUN_00027ae8(&DAT_00057cc0,&PTR_s_undefined_000552d8,0x1b);
  pcVar7 = DAT_00057cfc;
  DAT_00057c80 = &DAT_00057cc0;
  if (*DAT_00057cfc == '\0') {
    return;
  }
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_00028050:
    FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  uVar8 = DAT_000c0a70 + 0xfff & -DAT_000c0a70;
  pcVar1 = (char *)FUN_000221d0(uVar8,"InternalMmapVector",0);
  FUN_0001f840(pcVar1,0,0);
  FUN_00022258(0,0);
  pcVar4 = pcVar1;
  uVar9 = uVar8;
  if (uVar8 < 0x1000) {
    if (DAT_000c0a70 == 0) {
      DAT_000c0a70 = FUN_000212fc();
    }
    if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_00028050;
    uVar9 = DAT_000c0a70 + 0xfff & -DAT_000c0a70;
    pcVar4 = (char *)FUN_000221d0(uVar9,"InternalMmapVector",0);
    FUN_0001f840(pcVar4,pcVar1,0);
    FUN_00022258(pcVar1,uVar8);
  }
  FUN_0001f8b0(pcVar4,0,0x1000);
  *pcVar4 = '\0';
  iVar2 = FUN_000205fc(pcVar7);
  if ((iVar2 == 0) && (iVar2 = FUN_000228bc(pcVar7), iVar2 == 0)) {
    if (DAT_000c0a70 == 0) {
      DAT_000c0a70 = FUN_000212fc();
    }
    if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_00028050;
    uVar6 = DAT_000c0a70 + 0xfff & -DAT_000c0a70;
    puVar3 = (undefined1 *)FUN_000221d0(uVar6,"InternalMmapVector",0);
    FUN_0001f840(puVar3,0,0);
    FUN_00022258(0,0);
    uVar8 = uVar6;
    puVar5 = puVar3;
    if (uVar6 < 0x1000) {
      if (DAT_000c0a70 == 0) {
        DAT_000c0a70 = FUN_000212fc();
      }
      if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_00028050;
      uVar8 = DAT_000c0a70 + 0xfff & -DAT_000c0a70;
      puVar5 = (undefined1 *)FUN_000221d0(uVar8,"InternalMmapVector",0);
      FUN_0001f840(puVar5,puVar3,0);
      FUN_00022258(puVar3,uVar6);
    }
    FUN_0001f8b0(puVar5,0,0x1000);
    *puVar5 = 0;
    iVar2 = FUN_0001b28c(puVar5,0x1000);
    if (iVar2 != 0) {
      iVar2 = FUN_0001af1c(puVar5);
      uVar6 = iVar2 - (int)puVar5;
      if (0xffe < uVar6) {
        uVar6 = 0xfff;
      }
      FUN_0001faec(pcVar4,puVar5,uVar6);
      iVar2 = FUN_0001fa78(pcVar4);
      FUN_0001faec(pcVar4,pcVar7,0xfff - iVar2);
      pcVar7 = pcVar4;
    }
    FUN_00022258(puVar5,uVar8);
  }
  if (DAT_000c2a84 != 0) {
    FUN_00023d34("%s: reading suppressions file at %s\n",DAT_00055380,pcVar7);
  }
  iVar2 = FUN_0001dff4(pcVar7,&local_34,auStack_30,auStack_2c,0x4000000,0);
  if (iVar2 == 0) {
    FUN_00023d34("%s: failed to read suppressions file \'%s\'\n",DAT_00055380,pcVar7);
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  FUN_00027ba4(&DAT_00057cc0,local_34);
  FUN_00022258(pcVar4,uVar9);
  return;
}
