// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: ns_datetosecs
// address: 0x10c8b0
// body: available
// range: 0x10c8b0-0x10cb2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


u_int32_t ns_datetosecs(char *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  u_int32_t uVar9;
  size_t sVar10;
  uint uVar11;
  long lVar12;
  int iVar13;
  
  sVar10 = strlen(param_1);
  if (sVar10 != 0xe) {
    *param_2 = 1;
    return 0;
  }
  *param_2 = 0;
  iVar3 = FUN_0010c808(param_1,4,0x7c6,9999,param_2);
  iVar4 = FUN_0010c808(param_1 + 4,2,1,0xc,param_2);
  iVar5 = FUN_0010c808(param_1 + 6,2,1,0x1f,param_2);
  iVar6 = FUN_0010c808(param_1 + 8,2,0,0x17,param_2);
  iVar7 = FUN_0010c808(param_1 + 10,2,0,0x3b,param_2);
  iVar8 = FUN_0010c808(param_1 + 0xc,2,0,0x3b,param_2);
  uVar9 = 0;
  if (*param_2 == 0) {
    iVar6 = iVar6 * 0xe10 + iVar7 * 0x3c;
    if (iVar4 + -1 < 1) {
      iVar6 = iVar6 + iVar8 + (iVar5 + -1) * 0x15180;
    }
    else {
      iVar13 = 0x1f;
      iVar7 = 0;
      lVar12 = 0;
      while( true ) {
        iVar7 = iVar7 + iVar13;
        if (((ulong)(iVar4 - 2) + 1) * 4 == lVar12 + 4) break;
        iVar13 = *(int *)((long)&DAT_0010f174 + lVar12);
        lVar12 = lVar12 + 4;
      }
      iVar6 = iVar8 + (iVar7 + iVar5 + -1) * 0x15180 + iVar6;
      if ((1 < iVar4 + -1) &&
         ((((iVar3 - 0x76cU & 3) == 0 && (iVar3 % 100 != 0)) || (iVar3 % 400 == 0)))) {
        iVar6 = iVar6 + 0x15180;
      }
    }
    uVar9 = iVar6 + (iVar3 + -0x7b2) * 0x1e13380;
    if (0x46 < (int)(iVar3 - 0x76cU)) {
      uVar11 = 0x46;
      do {
        uVar1 = uVar11 + 0x76c;
        uVar2 = uVar11 & 3;
        uVar11 = uVar11 + 1;
        if ((uVar2 == 0) && (uVar1 % 100 != 0)) {
          uVar9 = uVar9 + 0x15180;
        }
        else if (uVar1 % 400 == 0) {
          uVar9 = uVar9 + 0x15180;
        }
      } while (uVar11 != iVar3 - 0x76cU);
    }
  }
  return uVar9;
}

