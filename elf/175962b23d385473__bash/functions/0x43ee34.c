// 功能：功能未能确认；可见对 strlen、mbrlen 的调用。
// rea decompile_all
// name: de_backslash
// address: 0x43ee34
// body: available
// range: 0x43ee34-0x43ef77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * de_backslash(char *param_1)

{
  uint uVar1;
  mbstate_t mVar2;
  int iVar3;
  size_t sVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  char *__s;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  mbstate_t unaff_x24;
  mbstate_t local_8;
  
  uVar11 = 0;
  local_8.__count = 0;
  local_8.__value.__wch = 0;
  sVar4 = strlen(param_1);
  uVar8 = 0;
  do {
    uVar5 = (ulong)(int)uVar8;
    iVar10 = (int)uVar11;
    if (sVar4 <= uVar5) {
      param_1[iVar10] = '\0';
      return param_1;
    }
    uVar9 = uVar8;
    if ((param_1[uVar5] == '\\') && (uVar1 = (byte)param_1[uVar5 + 1] - 0x24 & 0xff, uVar1 < 0x3d))
    {
      uVar9 = uVar8 + ((uint)(0x1100000000000001 >> ((ulong)uVar1 & 0x3f)) & 1);
    }
    if (locale_mb_cur_max < 2) {
LAB_0043ef14:
      uVar8 = uVar9 + 1;
    }
    else {
      lVar7 = (long)(int)uVar9;
      __s = param_1 + lVar7;
      iVar3 = FUN_0043db6c(param_1[lVar7]);
      mVar2 = local_8;
      if (iVar3 == 0) {
        uVar11 = mbrlen(__s,sVar4 - lVar7,&local_8);
        unaff_x24 = mVar2;
      }
      else {
        uVar11 = 1;
      }
      if (0xfffffffffffffffd < uVar11) {
        local_8 = unaff_x24;
        goto LAB_0043ef14;
      }
      uVar8 = uVar9 + (int)uVar11;
      if (uVar11 == 0) {
        uVar8 = uVar9 + 1;
      }
    }
    if (iVar10 < (int)uVar9) {
      uVar11 = (ulong)iVar10;
      lVar7 = (long)(int)uVar9;
      lVar6 = uVar11 - lVar7;
      do {
        uVar11 = (ulong)((int)uVar11 + 1);
        param_1[lVar7 + lVar6] = param_1[lVar7];
        lVar7 = lVar7 + 1;
      } while ((int)lVar7 < (int)uVar8);
    }
    else {
      uVar11 = (ulong)uVar8;
    }
  } while( true );
}

