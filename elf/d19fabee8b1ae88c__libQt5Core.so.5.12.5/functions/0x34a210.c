// 功能：功能未能确认；函数体调用了 FUN_003338f0、FUN_00334520。
// rea decompile_all
// name: FUN_0034a210
// address: 0x34a210
// body: available
// range: 0x34a210-0x34a6af inclusive
// range: 0x34a6b8-0x34a6bf inclusive
// range: 0x34a8a0-0x34a8a7 inclusive
// range: 0x34a910-0x34accf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0034a2b8) */
/* WARNING: Removing unreachable block (ram,0x0034a2bc) */
/* WARNING: Removing unreachable block (ram,0x0034a2c4) */
/* WARNING: Removing unreachable block (ram,0x0034a3a4) */
/* WARNING: Removing unreachable block (ram,0x0034a2a8) */
/* WARNING: Removing unreachable block (ram,0x0034a548) */
/* WARNING: Removing unreachable block (ram,0x0034aafc) */

void FUN_0034a210(undefined8 *param_1)

{
  char cVar1;
  uint uVar2;
  ushort *puVar3;
  ushort uVar4;
  short sVar5;
  undefined4 uVar6;
  long lVar7;
  short *psVar8;
  undefined8 uVar9;
  ushort *puVar10;
  undefined8 uVar11;
  undefined *puVar12;
  undefined *extraout_x10;
  undefined8 *puVar13;
  undefined8 *extraout_x11;
  int *piVar14;
  ulong uVar15;
  int iVar16;
  long lVar17;
  short *psVar18;
  ushort *puVar19;
  char cVar20;
  int iVar21;
  undefined8 local_50;
  undefined8 local_48;
  long local_40;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  ushort *local_8;
  
  lVar17 = param_1[0x26];
  piVar14 = (int *)*param_1;
  lVar7 = *(long *)(lVar17 + 0x28) * 2;
  psVar18 = (short *)(param_1[2] + lVar7);
  sVar5 = *(short *)(param_1[2] + lVar7);
  lVar7 = FUN_003338f0(psVar18);
  puVar19 = (ushort *)(lVar7 + -4);
  puVar12 = &DAT_00446f58;
  puVar13 = param_1 + 0x38;
  uVar11 = 0;
  puVar3 = (ushort *)(psVar18 + (ulong)(sVar5 != 0x84) + 2);
  puVar10 = puVar3;
  while (puVar10 < puVar19) {
    if (*puVar10 - 3 < 0xa0) {
                    /* WARNING: Could not recover jumptable at 0x0034a6ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_0034a6b0 + (long)*(short *)(puVar12 + (ulong)(*puVar10 - 3) * 2) * 4))();
      return;
    }
    puVar10 = (ushort *)FUN_00334520(puVar13);
    puVar12 = extraout_x10;
    puVar13 = extraout_x11;
  }
  cVar20 = '\x01';
  if ((int)uVar11 != 0) {
    cVar20 = '\x02';
  }
  uVar15 = 0;
  param_1[7] = 0;
  local_30 = 0;
  psVar8 = psVar18;
  do {
    uVar2 = (int)uVar15 + 1;
    uVar15 = (ulong)uVar2;
    psVar8 = psVar8 + (ushort)psVar8[1];
  } while (*psVar8 == 0x78);
  uVar11 = FUN_00335874(piVar14);
  *(undefined8 *)(lVar17 + 8) = uVar11;
  FUN_00334364(*(undefined8 *)(param_1[0x26] + 0x18),*(undefined8 *)(param_1[0x26] + 8));
  FUN_00338178(piVar14,3);
  FUN_00338c0c(param_1);
  cVar1 = (uVar2 != 1) + '\x01';
  iVar16 = (uint)(uVar2 != 1) << 3;
  FUN_00339724(param_1);
  FUN_00336dec(piVar14,0x20,0x99,iVar16,3,0);
  FUN_003378fc(param_1,puVar3,puVar19,0,cVar1,0);
  FUN_00336dec(piVar14,0x20,0x9b,(long)*(int *)(param_1 + 10),0x19,0);
  if (uVar2 != 1) {
    FUN_00336dec(piVar14,0x20,0x99,0,2,0);
  }
  local_28 = 0;
  uStack_20 = 0;
  iVar21 = 0;
  local_50 = 0;
  local_48 = 0;
  uVar4 = psVar18[1];
  local_40 = 0;
  param_1[0x1f] = 0;
  psVar18 = psVar18 + uVar4;
  param_1[0x21] = 0;
  param_1[0x28] = 0;
  param_1[0x2c] = 0;
  local_8 = puVar3;
  do {
    local_18 = 0;
    local_10 = 0;
    if (local_8 != puVar3) {
      FUN_00336dec(piVar14,0x20,2,0,0x99,0);
    }
    FUN_00344b00(param_1,local_8,psVar18,&local_28);
    if (*piVar14 != 0) {
      return;
    }
    uVar6 = 1;
    if (uVar2 != 1) {
      uVar6 = 2;
    }
    FUN_00339724(param_1,uVar6);
    FUN_00336dec(piVar14,0x20,3,0,0x9b,(long)*(int *)(param_1 + 10));
    if (uVar2 != 1) {
      FUN_00336dec(piVar14,0x20,0x99,8,0x40,(long)iVar21);
    }
    uVar11 = FUN_00338b04(piVar14,0x18);
    FUN_0033583c(piVar14,&local_30,uVar11);
    if (iVar21 == 0) {
      lVar7 = param_1[0x26];
      uVar11 = FUN_00335874(piVar14);
      *(undefined8 *)(lVar7 + 0x10) = uVar11;
      FUN_00334364(*(undefined8 *)(param_1[0x26] + 0x20),*(undefined8 *)(param_1[0x26] + 0x10));
      FUN_00338178(piVar14,1);
      FUN_00336dec(piVar14,0x20,3,0,0x99,0);
      FUN_00336dec(piVar14,0x20,0x83,iVar16,1,0);
      FUN_003378fc(param_1,puVar3,puVar19,4,cVar1,0);
      if (uVar2 == 1) {
        FUN_00336dcc(*param_1,1);
      }
      else {
        FUN_00336dec(piVar14,0x20,1,0,0x99,8);
        FUN_00336dcc(*param_1,2);
        if ((int)uVar2 < 5) {
          if (uVar2 == 4) {
            local_50 = FUN_00338c68(piVar14,3,1,0,0x40,0x10);
          }
          uVar11 = 8;
LAB_0034a94c:
          local_48 = FUN_00338c68(piVar14,3,1,0,0x40,uVar11);
        }
        else {
          lVar7 = FUN_003344bc(param_1,-(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | uVar15 << 3);
          if (lVar7 == 0) {
            return;
          }
          FUN_003389d4(piVar14,0x18,0x81,lVar7);
          FUN_003358ec(param_1,lVar7);
          local_40 = lVar7 + 8;
        }
      }
    }
    else if ((int)uVar2 < 5) {
      if (iVar21 == 0x10) {
        uVar11 = FUN_00335874(piVar14);
        FUN_00334348(local_50,uVar11);
        if (uVar2 == 4) {
          uVar11 = 0x18;
          goto LAB_0034a94c;
        }
      }
      else {
        uVar11 = FUN_00335874(piVar14);
        FUN_00334348(local_48,uVar11);
        if (uVar2 == 3 && iVar21 == 8) {
          local_50 = FUN_00338c68(piVar14,3,1,0,0x40,0x10);
        }
      }
    }
    else {
      FUN_003358ec(param_1,local_40);
      local_40 = local_40 + 8;
    }
    iVar21 = iVar21 + 8;
    FUN_00343adc(param_1,local_18);
    uVar11 = local_10;
    if (*piVar14 != 0) {
      return;
    }
    uVar9 = FUN_00335874(piVar14);
    FUN_00334364(uVar11,uVar9);
    if (*psVar18 != 0x78) {
      uVar11 = FUN_00335874(piVar14);
      FUN_003378fc(param_1,puVar3,puVar19,1,cVar1,0);
      FUN_00336dec(piVar14,0x20,3,0,0x99,iVar16);
      FUN_00336dcc(*param_1,cVar1 + cVar20);
      FUN_00336dec(piVar14,0x20,1,0,0x40,0);
      FUN_003383f8(piVar14,3);
      lVar7 = param_1[0x28];
      if (lVar7 != 0) {
        uVar9 = FUN_00335874(piVar14);
        FUN_00334364(lVar7,uVar9);
        FUN_00336dec(piVar14,0x20,0x19,0,0x9b,(long)*(int *)(param_1 + 10));
        FUN_003378fc(param_1,puVar3,puVar19,2,cVar1,0);
        uVar9 = FUN_00338b04(piVar14,0x18);
        FUN_00334348(uVar9,uVar11);
      }
      lVar7 = param_1[0x2c];
      if (lVar7 != 0) {
        uVar11 = FUN_00335874(piVar14);
        FUN_00334364(lVar7,uVar11);
        FUN_00336dec(piVar14,0x20,0x19,0,0x9b,(long)*(int *)(param_1 + 10));
        FUN_00336dec(piVar14,0x20,3,0,0x19,0);
        FUN_00339724(param_1,2);
        FUN_00336dec(piVar14,0x20,0x99,8,0x40,(long)iVar21);
      }
      uVar11 = local_30;
      uVar9 = FUN_00335874(piVar14);
      FUN_00334364(uVar11,uVar9);
      FUN_00336dec(piVar14,0x20,0x99,0,3,0);
      FUN_003378fc(param_1,puVar3,puVar19,4,cVar1,0);
      FUN_00336dec(piVar14,0x20,3,0,0x83,iVar16);
      FUN_00336dec(piVar14,0x20,1,0,0x40);
      FUN_003383f8(piVar14,3);
      return;
    }
    local_8 = (ushort *)(psVar18 + 2);
    psVar18 = psVar18 + (ushort)psVar18[1];
  } while( true );
}

