// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_00104150
// address: 0x104150
// body: available
// range: 0x104150-0x10446b inclusive
// range: 0x104470-0x1044fb inclusive
// range: 0x104500-0x10458f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00104150(long param_1,long *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  undefined *puVar6;
  uint uVar7;
  ulong uVar8;
  undefined *puVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  undefined *puVar13;
  char *pcVar14;
  undefined *puVar15;
  char *pcVar16;
  uint uVar17;
  char *pcVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  char *pcVar22;
  uint uVar23;
  undefined *puVar24;
  uint uVar25;
  undefined *puVar26;
  uint uVar27;
  undefined8 in_stack_ffffffffffffff60;
  undefined4 uVar28;
  undefined8 in_stack_ffffffffffffff68;
  undefined4 uVar29;
  
  uVar28 = (undefined4)((ulong)in_stack_ffffffffffffff60 >> 0x20);
  uVar29 = (undefined4)((ulong)in_stack_ffffffffffffff68 >> 0x20);
  _mcount();
  uVar1 = *(uint *)(*(long *)(param_1 + 8) + 0x48);
  uVar8 = (ulong)uVar1;
  DataSynchronizationBarrier(3,1,0);
  if (uVar1 == 0xffffffff) {
    *(undefined4 *)(param_1 + 0x380) = 0;
    return;
  }
  if ((*(ulong *)(param_1 + 0x420) & 1) != 0) {
    while ((uVar1 & 0xfc0fe000) != 0) {
      uVar1 = *(uint *)(*(long *)(param_1 + 8) + 0x48);
      uVar8 = (ulong)uVar1;
      DataSynchronizationBarrier(3,1,0);
    }
  }
  if (param_2 == (long *)0x0) goto LAB_00104238;
  uVar1 = (uint)uVar8;
  if ((uVar1 >> 0xc & 1) == 0) {
    pcVar10 = "";
    if ((uVar1 >> 0xb & 1) == 0) goto LAB_00104564;
LAB_001041e8:
    pcVar11 = " OCPM";
    if ((uVar1 >> 10 & 1) != 0) goto LAB_001041f0;
LAB_0010456c:
    puVar13 = &DAT_00107ff0;
    if ((uVar1 >> 9 & 1) == 0) goto LAB_00104574;
LAB_001041f8:
    puVar6 = &DAT_001086f0;
    if ((uVar1 >> 8 & 1) != 0) goto LAB_00104200;
LAB_0010457c:
    puVar15 = &DAT_00107ff0;
  }
  else {
    pcVar10 = " NOCP";
    if ((uVar1 >> 0xb & 1) != 0) goto LAB_001041e8;
LAB_00104564:
    pcVar11 = "";
    if ((uVar1 >> 10 & 1) == 0) goto LAB_0010456c;
LAB_001041f0:
    puVar13 = &DAT_001086e8;
    if ((uVar1 >> 9 & 1) != 0) goto LAB_001041f8;
LAB_00104574:
    puVar6 = &DAT_00107ff0;
    if ((uVar1 >> 8 & 1) == 0) goto LAB_0010457c;
LAB_00104200:
    puVar15 = &DAT_001086f8;
  }
  uVar1 = scnprintf(*param_2,*param_3,"roothub.a %08x POTPGT=%d%s%s%s%s%s NDP=%d(%d)\n",uVar8,
                    uVar8 >> 0x18,pcVar10,pcVar11,puVar13,puVar6,puVar15,
                    CONCAT44(uVar28,uVar1) & 0xffffffff000000ff,
                    CONCAT44(uVar29,*(undefined4 *)(param_1 + 900)));
  *param_3 = *param_3 - uVar1;
  *param_2 = *param_2 + (ulong)uVar1;
LAB_00104238:
  uVar1 = *(uint *)(*(long *)(param_1 + 8) + 0x4c);
  DataSynchronizationBarrier(3,1,0);
  if (param_2 != (long *)0x0) {
    uVar1 = scnprintf(*param_2,*param_3,"roothub.b %08x PPCM=%04x DR=%04x\n",uVar1,uVar1 >> 0x10,
                      (short)uVar1);
    *param_3 = *param_3 - uVar1;
    *param_2 = *param_2 + (ulong)uVar1;
  }
  DataSynchronizationBarrier(3,1,0);
  if (param_2 != (long *)0x0) {
    uVar1 = scnprintf(*param_2,*param_3,"roothub.status %08x%s%s%s%s%s%s\n");
    *param_3 = *param_3 - uVar1;
    *param_2 = *param_2 + (ulong)uVar1;
  }
  uVar1 = 0;
  if (*(int *)(param_1 + 900) != 0) {
    pcVar10 = "";
    do {
      lVar3 = ((long)(int)uVar1 + 0x10) * 4;
      uVar2 = *(uint *)(*(long *)(param_1 + 8) + lVar3 + 0x14);
      DataSynchronizationBarrier(3,1,0);
      if (uVar2 == 0xffffffff) {
        *(undefined4 *)(param_1 + 0x380) = 0;
        if (param_2 != (long *)0x0) {
          iVar4 = *param_3;
          lVar3 = *param_2;
          uVar27 = 1;
          uVar25 = 2;
          uVar23 = 4;
          uVar21 = 8;
          uVar20 = 0x10;
          uVar19 = 0x100;
          uVar17 = 0x200;
          uVar7 = 0x10000;
          uVar5 = 0x20000;
          pcVar11 = " PRSC";
          pcVar12 = " OCIC";
LAB_001044f4:
          pcVar14 = " PSSC";
          goto LAB_001043bc;
        }
      }
      else {
        if ((*(ulong *)(param_1 + 0x420) & 1) != 0) {
          while ((uVar2 & 0xffe0fce0) != 0) {
            uVar2 = *(uint *)(*(long *)(param_1 + 8) + lVar3 + 0x14);
            DataSynchronizationBarrier(3,1,0);
          }
        }
        if (param_2 != (long *)0x0) {
          iVar4 = *param_3;
          lVar3 = *param_2;
          pcVar11 = pcVar10;
          if ((uVar2 >> 0x14 & 1) != 0) {
            pcVar11 = " PRSC";
          }
          uVar5 = uVar2 & 0x20000;
          uVar7 = uVar2 & 0x10000;
          uVar17 = uVar2 & 0x200;
          uVar19 = uVar2 & 0x100;
          uVar20 = uVar2 & 0x10;
          uVar21 = uVar2 & 8;
          uVar23 = uVar2 & 4;
          uVar25 = uVar2 & 2;
          uVar27 = uVar2 & 1;
          if ((uVar2 >> 0x13 & 1) == 0) {
            pcVar12 = pcVar10;
          }
          else {
            pcVar12 = " OCIC";
          }
          if ((uVar2 & 0x40000) != 0) goto LAB_001044f4;
          pcVar14 = pcVar10;
LAB_001043bc:
          if (uVar5 == 0) {
            pcVar16 = "";
            if (uVar7 == 0) goto LAB_001043c8;
LAB_00104478:
            puVar13 = &DAT_00108748;
            if (uVar17 != 0) goto LAB_00104480;
LAB_001043d0:
            pcVar18 = "";
            if (uVar19 == 0) goto LAB_001043d8;
LAB_00104488:
            puVar6 = &DAT_00108758;
            if (uVar20 != 0) goto LAB_00104490;
LAB_001043e0:
            puVar15 = &DAT_00107ff0;
            if (uVar21 == 0) goto LAB_001043e8;
LAB_00104498:
            pcVar22 = " POCI";
            if (uVar23 != 0) goto LAB_001044a0;
LAB_001043f0:
            puVar24 = &DAT_00107ff0;
            if (uVar25 == 0) goto LAB_001043f8;
LAB_001044a8:
            puVar26 = &DAT_00108778;
            if (uVar27 != 0) goto LAB_001044b0;
LAB_00104400:
            puVar9 = &DAT_00107ff0;
          }
          else {
            pcVar16 = " PESC";
            if (uVar7 != 0) goto LAB_00104478;
LAB_001043c8:
            puVar13 = &DAT_00107ff0;
            if (uVar17 == 0) goto LAB_001043d0;
LAB_00104480:
            pcVar18 = " LSDA";
            if (uVar19 != 0) goto LAB_00104488;
LAB_001043d8:
            puVar6 = &DAT_00107ff0;
            if (uVar20 == 0) goto LAB_001043e0;
LAB_00104490:
            puVar15 = &DAT_00108760;
            if (uVar21 != 0) goto LAB_00104498;
LAB_001043e8:
            pcVar22 = "";
            if (uVar23 == 0) goto LAB_001043f0;
LAB_001044a0:
            puVar24 = &DAT_00108770;
            if (uVar25 != 0) goto LAB_001044a8;
LAB_001043f8:
            puVar26 = &DAT_00107ff0;
            if (uVar27 == 0) goto LAB_00104400;
LAB_001044b0:
            puVar9 = &DAT_00108780;
          }
          uVar2 = scnprintf(lVar3,iVar4,"roothub.portstatus [%d] 0x%08x%s%s%s%s%s%s%s%s%s%s%s%s\n",
                            uVar1,uVar2,pcVar11,pcVar12,pcVar14,pcVar16,puVar13,pcVar18,puVar6,
                            puVar15,pcVar22,puVar24,puVar26,puVar9);
          *param_3 = *param_3 - uVar2;
          *param_2 = *param_2 + (ulong)uVar2;
        }
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 900));
  }
  return;
}

