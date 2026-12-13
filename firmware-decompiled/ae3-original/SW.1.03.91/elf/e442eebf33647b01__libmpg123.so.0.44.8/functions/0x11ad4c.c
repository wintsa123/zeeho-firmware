// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0011ad4c
// address: 0x11ad4c
// body: available
// range: 0x11ad4c-0x11b0bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011ad4c(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  uint uVar1;
  float *pfVar2;
  float *pfVar3;
  long *plVar4;
  float *pfVar5;
  float *pfVar6;
  ulong uVar7;
  uint uVar8;
  float *pfVar9;
  long lVar10;
  long lVar11;
  
  lVar10 = *(long *)(param_3 + 0x6ed8) + *(long *)(param_3 + 0x6ee8);
  if (*(int *)(param_3 + 0x2498) != 0) {
    FUN_00109280(param_1,param_2,param_3 + 0x249c);
  }
  if ((int)param_2 == 0) {
    plVar4 = (long *)(param_3 + 0x2430);
    *(uint *)(param_3 + 0x245c) = *(int *)(param_3 + 0x245c) - 1U & 0xf;
  }
  else {
    lVar10 = lVar10 + 4;
    plVar4 = (long *)(param_3 + 0x2440);
  }
  uVar1 = *(uint *)(param_3 + 0x245c);
  pfVar2 = (float *)*plVar4;
  pfVar9 = (float *)plVar4[1];
  uVar8 = uVar1 + 1;
  uVar7 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
  lVar11 = (long)pfVar2 + uVar7;
  if ((uVar1 & 1) == 0) {
    FUN_00108da8(lVar11,(long)pfVar9 + uVar7 + 4,param_1);
  }
  else {
    FUN_00108da8(pfVar9 + ((ulong)uVar8 & 0xf),lVar11,param_1);
    pfVar9 = pfVar2;
    uVar8 = uVar1;
  }
  lVar11 = 0;
  pfVar2 = (float *)(*(long *)(param_3 + 0x2480) + (long)(int)uVar8 * -4 + 0x40);
  pfVar3 = pfVar9;
  pfVar5 = pfVar2;
  do {
    *(float *)(lVar10 + lVar11) =
         (((pfVar5[0xe] * pfVar3[0xe] + pfVar3[0xc] * pfVar5[0xc] +
            pfVar5[10] * pfVar3[10] + pfVar3[8] * pfVar5[8] +
           pfVar5[6] * pfVar3[6] + pfVar3[4] * pfVar5[4] + pfVar5[2] * pfVar3[2] + *pfVar3 * *pfVar5
           ) - (pfVar5[3] * pfVar3[3] + pfVar3[1] * pfVar5[1] +
               pfVar5[7] * pfVar3[7] + pfVar3[5] * pfVar5[5])) -
         (pfVar5[0xf] * pfVar3[0xf] + pfVar3[0xd] * pfVar5[0xd] +
         pfVar5[0xb] * pfVar3[0xb] + pfVar3[9] * pfVar5[9])) * 3.0517578e-05;
    lVar11 = lVar11 + 8;
    pfVar3 = pfVar3 + 0x10;
    pfVar5 = pfVar5 + 0x20;
  } while (lVar11 != 0x80);
  *(float *)(lVar10 + 0x80) =
       (pfVar2[0x20e] * pfVar9[0x10e] + pfVar9[0x10c] * pfVar2[0x20c] +
        pfVar2[0x20a] * pfVar9[0x10a] + pfVar9[0x108] * pfVar2[0x208] +
       pfVar2[0x206] * pfVar9[0x106] + pfVar9[0x104] * pfVar2[0x204] +
       pfVar2[0x202] * pfVar9[0x102] + pfVar9[0x100] * pfVar2[0x200]) * 3.0517578e-05;
  pfVar2 = pfVar2 + (long)(int)(uVar8 << 1) + 0x1e0;
  pfVar3 = (float *)(lVar10 + 0x88);
  pfVar5 = pfVar9 + 0xf0;
  do {
    pfVar6 = pfVar5 + -0x10;
    *pfVar3 = (pfVar2[-8] * pfVar5[7] + pfVar5[6] * pfVar2[-7] +
               pfVar2[-6] * pfVar5[5] + pfVar5[4] * pfVar2[-5] +
               pfVar2[-4] * pfVar5[3] + pfVar5[2] * pfVar2[-3] +
               pfVar2[-2] * pfVar5[1] + *pfVar5 * pfVar2[-1] +
               pfVar2[-0xc] * pfVar5[0xb] + pfVar5[10] * pfVar2[-0xb] +
               pfVar2[-10] * pfVar5[9] + pfVar5[8] * pfVar2[-9] +
              pfVar2[-0x10] * pfVar5[0xf] + pfVar5[0xe] * pfVar2[-0xf] +
              pfVar2[-0xe] * pfVar5[0xd] + pfVar5[0xc] * pfVar2[-0xd]) * -3.0517578e-05;
    pfVar2 = pfVar2 + -0x20;
    pfVar3 = pfVar3 + 2;
    pfVar5 = pfVar6;
  } while (pfVar9 != pfVar6);
  if (param_4 != 0) {
    *(long *)(param_3 + 0x6ee8) = *(long *)(param_3 + 0x6ee8) + 0x100;
  }
  return 0;
}

