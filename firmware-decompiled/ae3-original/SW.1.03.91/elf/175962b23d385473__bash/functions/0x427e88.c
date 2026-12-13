// 功能：功能未能确认；可见对 strlen、mbrlen 的调用。
// rea decompile_all
// name: make_word_flags
// address: 0x427e88
// body: available
// range: 0x427e88-0x427f9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long make_word_flags(long param_1,char *param_2)

{
  int iVar1;
  byte bVar2;
  mbstate_t mVar3;
  bool bVar4;
  size_t sVar5;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  mbstate_t unaff_x23;
  mbstate_t local_8;
  
  local_8.__count = 0;
  local_8.__value.__wch = 0;
  sVar5 = strlen(param_2);
  iVar8 = 0;
LAB_00427ed0:
  do {
    mVar3 = local_8;
    uVar6 = (ulong)iVar8;
    if (sVar5 <= uVar6) {
      return param_1;
    }
    bVar2 = param_2[uVar6];
    if (bVar2 == 0x24) {
      uVar7 = *(uint *)(param_1 + 8) | 1;
LAB_00427f38:
      *(uint *)(param_1 + 8) = uVar7;
    }
    else {
      if (0x24 < bVar2) {
        if (bVar2 != 0x27) {
          bVar4 = bVar2 == 0x60;
          goto LAB_00427f10;
        }
LAB_00427f14:
        uVar7 = *(uint *)(param_1 + 8) | 2;
        goto LAB_00427f38;
      }
      bVar4 = bVar2 == 0x22;
LAB_00427f10:
      if (bVar4) goto LAB_00427f14;
    }
    if (locale_mb_cur_max < 2) {
LAB_00427f7c:
      iVar8 = iVar8 + 1;
      goto LAB_00427ed0;
    }
    if ((*(uint *)(is_basic_table + (ulong)((byte)param_2[uVar6] >> 5) * 4) >>
         (ulong)((byte)param_2[uVar6] & 0x1f) & 1) == 0) {
      uVar6 = mbrlen(param_2 + uVar6,sVar5 - uVar6,&local_8);
      unaff_x23 = mVar3;
    }
    else {
      uVar6 = 1;
    }
    if (0xfffffffffffffffd < uVar6) {
      local_8 = unaff_x23;
      goto LAB_00427f7c;
    }
    iVar1 = iVar8 + (int)uVar6;
    if (uVar6 == 0) {
      iVar1 = iVar8 + 1;
    }
    iVar8 = iVar1;
  } while( true );
}

