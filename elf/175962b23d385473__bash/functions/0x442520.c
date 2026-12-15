// 功能：移除 quoted_nulls。
// rea decompile_all
// name: remove_quoted_nulls
// address: 0x442520
// body: available
// range: 0x442520-0x442667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * remove_quoted_nulls(char *param_1)

{
  mbstate_t mVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  mbstate_t unaff_x23;
  mbstate_t local_8;
  
  local_8.__count = 0;
  local_8.__value.__wch = 0;
  pcVar4 = strchr(param_1,0x7f);
  if (pcVar4 != (char *)0x0) {
    sVar5 = strlen(param_1);
    uVar10 = 0;
    uVar6 = 0;
LAB_00442564:
    iVar2 = (int)uVar6;
    if ((ulong)(long)(int)uVar10 < sVar5) {
      if (param_1[(int)uVar10] == '\x01') {
        uVar10 = uVar10 + 1;
        param_1[iVar2] = '\x01';
        iVar2 = iVar2 + 1;
        if (sVar5 == (long)(int)uVar10) goto LAB_00442598;
      }
      else if (param_1[(int)uVar10] == '\x7f') {
        uVar10 = uVar10 + 1;
        goto LAB_00442564;
      }
      if (locale_mb_cur_max < 2) {
LAB_0044260c:
        uVar7 = uVar10 + 1;
      }
      else {
        lVar9 = (long)(int)uVar10;
        pcVar4 = param_1 + lVar9;
        iVar3 = FUN_0043db6c(param_1[lVar9]);
        mVar1 = local_8;
        if (iVar3 == 0) {
          uVar6 = mbrlen(pcVar4,sVar5 - lVar9,&local_8);
          unaff_x23 = mVar1;
        }
        else {
          uVar6 = 1;
        }
        if (0xfffffffffffffffd < uVar6) {
          local_8 = unaff_x23;
          goto LAB_0044260c;
        }
        uVar7 = uVar10 + (int)uVar6;
        if (uVar6 == 0) {
          uVar7 = uVar10 + 1;
        }
      }
      if (iVar2 < (int)uVar10) {
        uVar6 = (ulong)iVar2;
        lVar9 = (long)(int)uVar10;
        lVar8 = uVar6 - lVar9;
        do {
          uVar6 = (ulong)((int)uVar6 + 1);
          param_1[lVar9 + lVar8] = param_1[lVar9];
          lVar9 = lVar9 + 1;
          uVar10 = uVar7;
        } while ((int)lVar9 < (int)uVar7);
      }
      else {
        uVar6 = (ulong)uVar7;
        uVar10 = uVar7;
      }
      goto LAB_00442564;
    }
LAB_00442598:
    param_1[iVar2] = '\0';
  }
  return param_1;
}

