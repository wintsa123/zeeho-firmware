// 功能：功能未能确认；根据 uVar4 分派处理分支。
// rea decompile_all
// name: FUN_00343214
// address: 0x343214
// body: available
// range: 0x343214-0x343adb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


short * FUN_00343214(undefined8 *param_1,short *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  int *piVar11;
  short *psVar12;
  short *psVar13;
  ushort uVar14;
  ushort uVar15;
  int iVar16;
  undefined8 local_8;
  
  piVar11 = (int *)*param_1;
  sVar3 = *param_2;
  puVar5 = (undefined8 *)FUN_0033581c(piVar11,0x30);
  if (*piVar11 != 0) {
    return (short *)0x0;
  }
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[3] = 0;
  uVar2 = sVar3 - 0x71;
  puVar5[4] = 0;
  puVar5[5] = 0;
  *puVar5 = *param_3;
  puVar5[4] = param_2;
  *param_3 = puVar5;
  if (uVar2 < 2) {
    iVar16 = (uint)(ushort)param_2[1] << 1;
    psVar12 = param_2;
  }
  else {
    psVar12 = param_2 + 1;
    iVar16 = 0;
  }
  uVar4 = psVar12[2];
  puVar1 = puVar5 + 3;
  psVar13 = psVar12;
  switch(uVar4) {
  case 0x62:
  case 99:
    psVar13 = psVar12 + 3;
    break;
  case 100:
  case 0x65:
    psVar13 = psVar12 + 3;
    uVar14 = 0;
    uVar15 = 1;
    if ((uVar4 & 1) == 0) {
LAB_00343828:
      FUN_00339724(param_1,1);
      if (uVar2 < 2) {
        FUN_00336dec(piVar11,0x20,1,0,0x9b,(long)*(int *)((long)param_1 + 0x44) + (long)iVar16 * 8);
      }
      FUN_00336dec(piVar11,0x20,0x99,0,0x40,0);
      if (uVar2 < 2) {
        uVar9 = FUN_00338c68(piVar11,0,1,0,0x9b,(long)*(int *)((long)param_1 + 0x44) + 8);
        FUN_0033583c(piVar11,puVar1,uVar9);
        uVar9 = 0x9b;
        lVar10 = (long)*(int *)((long)param_1 + 0x44) + (long)(iVar16 + 1) * 8;
      }
      else {
        FUN_003395ec(param_1,param_2,puVar1);
        FUN_00336dec(piVar11,0x20,1,0,0x83,0);
        FUN_00336dec(piVar11,0x20,0x9b,0x18,3,0);
        lVar10 = 8;
        uVar9 = 0x83;
      }
      local_8 = FUN_00338c68(piVar11,0,1,0,uVar9,lVar10);
      goto LAB_00343630;
    }
    goto LAB_003432f4;
  case 0x66:
  case 0x67:
    psVar13 = psVar12 + 3;
    uVar14 = 1;
    goto LAB_00343528;
  case 0x68:
  case 0x69:
    uVar15 = psVar12[3];
    psVar13 = psVar12 + 5;
    uVar14 = psVar12[4];
    if ((uVar4 & 1) != 0) goto LAB_003432f4;
    if (uVar15 != 0) goto LAB_00343828;
    goto LAB_00343548;
  }
  uVar14 = 0;
LAB_00343528:
  if ((uVar4 & 1) != 0) {
    uVar15 = 0;
LAB_003432f4:
    FUN_00339724(param_1,(1 < uVar2) + '\x02');
    if (uVar2 < 2) {
      FUN_00336dec(piVar11,0x20,1,0,0x9b,(long)*(int *)((long)param_1 + 0x44) + (long)iVar16 * 8);
    }
    FUN_00336dec(piVar11,0x20,0x99,0,0x40,0);
    if (uVar4 != 99) {
      FUN_00336dec(piVar11,0x20,0x99,8,0x40,0);
    }
    if (uVar15 == 0) {
      if (uVar2 < 2) {
        uVar9 = 0x9b;
        lVar10 = (long)*(int *)((long)param_1 + 0x44) + (long)(iVar16 + 1) * 8;
      }
      else {
        FUN_003395ec(param_1,param_2,0);
        FUN_00336dec(piVar11,0x20,1,0,0x83,0);
        FUN_00336dec(piVar11,0x20,0x99,0x10,3,0);
        lVar10 = 8;
        uVar9 = 0x83;
      }
      local_8 = FUN_00338c68(piVar11,0,1,0,uVar9,lVar10);
      FUN_00336dec(piVar11,0x20,0x99,0,2,0);
      lVar6 = FUN_00338b04(piVar11,0x18);
    }
    else {
      if (uVar2 < 2) {
        uVar9 = FUN_00338c68(piVar11,0,1,0,0x9b,(long)*(int *)((long)param_1 + 0x44) + 8);
        FUN_0033583c(piVar11,puVar1,uVar9);
        uVar9 = 0x9b;
        lVar10 = (long)*(int *)((long)param_1 + 0x44) + (long)(iVar16 + 1) * 8;
      }
      else {
        FUN_003395ec(param_1,param_2,puVar1);
        FUN_00336dec(piVar11,0x20,1,0,0x83,0);
        FUN_00336dec(piVar11,0x20,0x99,0x10,3,0);
        lVar10 = 8;
        uVar9 = 0x83;
      }
      lVar6 = 0;
      local_8 = FUN_00338c68(piVar11,0,1,0,uVar9,lVar10);
    }
    uVar9 = FUN_00335874(piVar11);
    puVar5[5] = uVar9;
    if (uVar14 != 0) {
      uVar9 = FUN_00338c68(piVar11,3,0x99,8,0x40,uVar14);
      FUN_0033583c(piVar11,puVar1,uVar9);
    }
    if (1 < uVar2) {
      FUN_00336dec(piVar11,0x20,3,0,0x99,0x10);
    }
    FUN_00340520(param_1,param_2,puVar1,1);
    FUN_00336dec(piVar11,0x20,0x99,0,2,0);
    if (uVar15 < 2) {
      if (uVar14 != 0) {
        FUN_00336c58(piVar11,0x60,0x99,8,0x99,8,0x40,1);
      }
    }
    else {
      FUN_00336dec(piVar11,0x20,1,0,0x99,8);
      FUN_00336c58(piVar11,0x60,1,0,1,0,0x40);
      FUN_00336dec(piVar11,0x20,0x99,8,1,0);
      uVar9 = FUN_00338c68(piVar11,2,1,0,0x40,uVar15);
      FUN_00334348(uVar9,puVar5[5]);
    }
    if (lVar6 != 0) {
      uVar9 = FUN_00335874(piVar11);
      FUN_00334348(lVar6,uVar9);
    }
    uVar9 = FUN_00335874(piVar11);
    FUN_00334348(local_8,uVar9);
    goto LAB_003437ac;
  }
LAB_00343548:
  FUN_00339724(param_1,2);
  if (uVar2 < 2) {
    FUN_00336dec(piVar11,0x20,1,0,0x9b,(long)*(int *)((long)param_1 + 0x44) + (long)iVar16 * 8);
  }
  FUN_00336dec(piVar11,0x20,0x99,0,2,0);
  FUN_00336dec(piVar11,0x20,0x99,8,0x40,0);
  FUN_00336c58(piVar11,0x60,0x19,0,0x19,0,0x40,8);
  if (uVar2 < 2) {
    uVar9 = 0x9b;
    lVar10 = (long)*(int *)((long)param_1 + 0x44) + (long)(iVar16 + 1) * 8;
  }
  else {
    FUN_003395ec(param_1,param_2,0);
    FUN_00336dec(piVar11,0x20,1,0,0x83,0);
    FUN_00336dec(piVar11,0x20,0x9b,0x18,3,0);
    lVar10 = 8;
    uVar9 = 0x83;
  }
  local_8 = FUN_00338c68(piVar11,0,1,0,uVar9,lVar10);
  uVar15 = 0;
  FUN_00336c58(piVar11,0x62,0x19,0,0x19,0,0x40,8);
LAB_00343630:
  if (1 < uVar15 || 1 < uVar14) {
    FUN_00336dec(piVar11,0x20,0x9b,0x10,0x40,0);
  }
  uVar9 = FUN_00335874(piVar11);
  if (1 < uVar2) {
    FUN_00336dec(piVar11,0x20,3,0,0x9b,0x18);
  }
  FUN_00340520(param_1,param_2,puVar1,0,0);
  if (1 < uVar15 || 1 < uVar14) {
    FUN_00336dec(piVar11,0x20,1,0,0x9b,0x10);
    FUN_00336c58(piVar11,0x60,1,0,1,0,0x40);
    FUN_00336dec(piVar11,0x20,0x9b,0x10,1,0);
    if (1 < uVar15) {
      uVar7 = FUN_00338c68(piVar11,2,1,0,0x40,uVar15);
      FUN_00334348(uVar7,uVar9);
      if (uVar14 < 2) goto LAB_0034395c;
    }
    uVar7 = FUN_00338c68(piVar11,3,1,0,0x40,uVar14);
    FUN_00339724(param_1,1);
    FUN_00336dec(piVar11,0x20,0x99,0,2,0);
    uVar8 = FUN_00338b04(piVar11,0x18);
    FUN_00334348(uVar8,uVar9);
    uVar9 = FUN_00335874(piVar11);
LAB_00343788:
    FUN_00334348(uVar7,uVar9);
  }
  else {
LAB_0034395c:
    if (uVar14 == 0) {
      FUN_00339724(param_1,1);
      FUN_00336dec(piVar11,0x20,0x99,0,2,0);
      uVar7 = FUN_00338b04(piVar11,0x18);
      goto LAB_00343788;
    }
  }
  uVar9 = FUN_00335874(piVar11);
  FUN_00334348(local_8,uVar9);
  uVar9 = FUN_00335874(piVar11);
  puVar5[5] = uVar9;
LAB_003437ac:
  FUN_00338c0c(param_1);
  return psVar13;
}

