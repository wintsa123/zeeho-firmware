// 功能：功能未能确认；检查 uVar15 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0011b800
// address: 0x11b800
// body: available
// range: 0x11b800-0x11bb73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011b800(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  uint uVar15;
  float *pfVar16;
  float *pfVar17;
  long *plVar18;
  float *pfVar19;
  float *pfVar20;
  ulong uVar21;
  uint uVar22;
  float *pfVar23;
  long lVar24;
  long lVar25;
  float fVar26;
  
  lVar24 = *(long *)(param_3 + 0x6ed8) + *(long *)(param_3 + 0x6ee8);
  if (*(int *)(param_3 + 0x2498) != 0) {
    FUN_00109280(param_1,param_2,param_3 + 0x249c);
  }
  if ((int)param_2 == 0) {
    plVar18 = (long *)(param_3 + 0x2430);
    *(uint *)(param_3 + 0x245c) = *(int *)(param_3 + 0x245c) - 1U & 0xf;
  }
  else {
    lVar24 = lVar24 + 4;
    plVar18 = (long *)(param_3 + 0x2440);
  }
  uVar15 = *(uint *)(param_3 + 0x245c);
  pfVar16 = (float *)*plVar18;
  pfVar23 = (float *)plVar18[1];
  uVar22 = uVar15 + 1;
  uVar21 = -(ulong)(uVar15 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar15 << 2;
  lVar25 = (long)pfVar16 + uVar21;
  if ((uVar15 & 1) == 0) {
    FUN_00108da8(lVar25,(long)pfVar23 + uVar21 + 4,param_1);
  }
  else {
    FUN_00108da8(pfVar23 + ((ulong)uVar22 & 0xf),lVar25,param_1);
    pfVar23 = pfVar16;
    uVar22 = uVar15;
  }
  lVar25 = 0;
  pfVar17 = (float *)(*(long *)(param_3 + 0x2480) + (long)(int)uVar22 * -4 + 0x40);
  pfVar19 = pfVar23;
  pfVar16 = pfVar17;
  do {
    pfVar20 = pfVar16 + 0xe;
    pfVar1 = pfVar16 + 2;
    pfVar2 = pfVar16 + 6;
    pfVar3 = pfVar16 + 10;
    fVar26 = *pfVar16;
    pfVar4 = pfVar16 + 4;
    pfVar5 = pfVar16 + 8;
    pfVar6 = pfVar16 + 0xc;
    pfVar7 = pfVar16 + 3;
    pfVar8 = pfVar16 + 7;
    pfVar9 = pfVar16 + 1;
    pfVar10 = pfVar16 + 5;
    pfVar11 = pfVar16 + 0xb;
    pfVar12 = pfVar16 + 9;
    pfVar13 = pfVar16 + 0xd;
    pfVar14 = pfVar16 + 0xf;
    pfVar16 = pfVar16 + 0x80;
    *(float *)(lVar24 + lVar25) =
         (((*pfVar20 * pfVar19[0xe] + pfVar19[0xc] * *pfVar6 +
            *pfVar3 * pfVar19[10] + pfVar19[8] * *pfVar5 +
           *pfVar2 * pfVar19[6] + pfVar19[4] * *pfVar4 + *pfVar1 * pfVar19[2] + *pfVar19 * fVar26) -
          (*pfVar7 * pfVar19[3] + pfVar19[1] * *pfVar9 +
          *pfVar8 * pfVar19[7] + pfVar19[5] * *pfVar10)) -
         (*pfVar11 * pfVar19[0xb] + pfVar19[9] * *pfVar12 +
         *pfVar14 * pfVar19[0xf] + pfVar19[0xd] * *pfVar13)) * 3.0517578e-05;
    lVar25 = lVar25 + 8;
    pfVar19 = pfVar19 + 0x40;
  } while (lVar25 != 0x20);
  *(float *)(lVar24 + 0x20) =
       (pfVar17[0x20e] * pfVar23[0x10e] + pfVar23[0x10c] * pfVar17[0x20c] +
        pfVar17[0x20a] * pfVar23[0x10a] + pfVar23[0x108] * pfVar17[0x208] +
       pfVar17[0x206] * pfVar23[0x106] + pfVar23[0x104] * pfVar17[0x204] +
       pfVar17[0x202] * pfVar23[0x102] + pfVar23[0x100] * pfVar17[0x200]) * 3.0517578e-05;
  pfVar16 = pfVar17 + (long)(int)(uVar22 << 1) + 0x180;
  pfVar17 = (float *)(lVar24 + 0x28);
  pfVar19 = pfVar23 + 0xc0;
  do {
    pfVar20 = pfVar19 + -0x40;
    *pfVar17 = (pfVar16[-8] * pfVar19[7] + pfVar19[6] * pfVar16[-7] +
                pfVar16[-6] * pfVar19[5] + pfVar19[4] * pfVar16[-5] +
                pfVar16[-4] * pfVar19[3] + pfVar19[2] * pfVar16[-3] +
                pfVar16[-2] * pfVar19[1] + *pfVar19 * pfVar16[-1] +
                pfVar16[-0xc] * pfVar19[0xb] + pfVar19[10] * pfVar16[-0xb] +
                pfVar16[-10] * pfVar19[9] + pfVar19[8] * pfVar16[-9] +
               pfVar16[-0x10] * pfVar19[0xf] + pfVar19[0xe] * pfVar16[-0xf] +
               pfVar16[-0xe] * pfVar19[0xd] + pfVar19[0xc] * pfVar16[-0xd]) * -3.0517578e-05;
    pfVar16 = pfVar16 + -0x80;
    pfVar17 = pfVar17 + 2;
    pfVar19 = pfVar20;
  } while (pfVar23 != pfVar20);
  if (param_4 != 0) {
    *(long *)(param_3 + 0x6ee8) = *(long *)(param_3 + 0x6ee8) + 0x40;
  }
  return 0;
}

