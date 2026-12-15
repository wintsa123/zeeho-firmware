// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0030bc68
// address: 0x30bc68
// body: available
// range: 0x30bc68-0x30bdf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x30bccc to 0x30b7b4 FUN_0030b7b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030bc68(int param_1,short *param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  short *psVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  short *psVar14;
  
  if (((int)param_3[0x18] != 7) || (*(int *)(*param_3 + 0xc) != 0 && *(int *)(*param_3 + 0xc) != 3))
  {
    FUN_0030b7b4(param_1,param_2,param_3);
    return;
  }
  iVar3 = (int)param_3[0x14];
  iVar4 = *(int *)((long)param_3 + 0xa4);
  uVar9 = FUN_001fa1e0(-(double)param_3[0xe]);
  iVar10 = FUN_001fa1e0(-(double)param_3[0xf]);
  psVar8 = param_2;
  while (psVar14 = psVar8, psVar14 < param_2 + (long)param_1 * 4) {
    uVar5 = psVar14[1];
    uVar12 = (ulong)uVar5;
    psVar8 = psVar14 + 4;
    if (uVar5 != 0) {
      uVar2 = (int)((uint)*(byte *)(psVar14 + 3) * (int)param_3[0x1b]) >> 8;
      uVar1 = uVar2 & 0xff;
      if (uVar1 != 0) {
        iVar7 = psVar14[2] - iVar10;
        if (-1 < iVar7 && iVar7 < iVar4) {
          uVar11 = (ulong)*psVar14;
          uVar6 = (int)*psVar14 - uVar9;
          uVar13 = (ulong)uVar6;
          if ((int)uVar6 < iVar3) {
            if ((int)uVar6 < 0) {
              uVar11 = (ulong)uVar9;
              uVar12 = (ulong)(uVar5 + uVar6);
              uVar13 = 0;
            }
            if (iVar3 < (int)uVar12 + (int)uVar13) {
              uVar12 = (ulong)(uint)(iVar3 - (int)uVar13);
            }
            if (0 < (int)uVar12) {
              if (uVar1 == 0xff) {
                memcpy((void *)(*(long *)(*param_3 + 0x30) +
                               (-(uVar11 >> 0x1f & 1) & 0xfffffffe00000000 |
                               (uVar11 & 0xffffffff) << 1) +
                               (long)*(int *)(*param_3 + 0x28) * (long)(int)psVar14[2]),
                       (void *)(param_3[0x13] +
                               (-(uVar13 >> 0x1f) & 0xfffffffe00000000 | uVar13 << 1) +
                               (long)iVar7 * param_3[0x17]),
                       -(uVar12 >> 0x1f) & 0xfffffffe00000000 | uVar12 << 1);
              }
              else if ((int)((uVar2 & 0xff) + 1) >> 3 != 0) {
                FUN_0030b0bc();
              }
            }
          }
        }
      }
    }
  }
  return;
}

