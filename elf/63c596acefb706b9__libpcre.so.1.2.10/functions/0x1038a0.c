// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_001038a0
// address: 0x1038a0
// body: available
// range: 0x1038a0-0x103a0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001038a0(long *param_1,undefined4 *param_2,uint *param_3,uint *param_4,undefined4 *param_5)

{
  int iVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  char local_20 [32];
  
  lVar4 = *param_1;
  pcVar5 = (char *)(lVar4 + 1);
  cVar2 = *(char *)(lVar4 + 1);
  if (cVar2 != '\0') {
    *param_2 = 0;
    if (cVar2 != '{') {
      local_20[1] = 0;
      local_20[0] = cVar2;
LAB_00103930:
      iVar6 = 0;
      *param_1 = (long)pcVar5;
      iVar7 = 0xa9;
      while( true ) {
        if (iVar7 <= iVar6) {
          *param_5 = 0x2f;
          *param_1 = (long)pcVar5;
          return 0;
        }
        iVar1 = iVar7 + iVar6 >> 1;
        lVar4 = (long)iVar1 * 6;
        iVar3 = strcmp(local_20,&DAT_0012177e + *(ushort *)(&DAT_00121388 + lVar4));
        if (iVar3 == 0) break;
        if (iVar3 < 1) {
          iVar7 = iVar1;
        }
        else {
          iVar6 = iVar1 + 1;
        }
      }
      *param_3 = (uint)*(ushort *)(&DAT_0012138a + lVar4);
      *param_4 = (uint)*(ushort *)(&DAT_0012138c + lVar4);
      return 1;
    }
    if (*(char *)(lVar4 + 2) == '^') {
      pcVar5 = (char *)(lVar4 + 2);
      *param_2 = 1;
    }
    lVar4 = 0;
    do {
      pcVar5 = pcVar5 + 1;
      cVar2 = *pcVar5;
      if (cVar2 == '\0') break;
      if (cVar2 == '}') {
        local_20[(int)lVar4] = '\0';
        goto LAB_00103930;
      }
      local_20[lVar4] = cVar2;
      lVar4 = lVar4 + 1;
    } while (lVar4 != 0x1f);
  }
  *param_5 = 0x2e;
  *param_1 = (long)pcVar5;
  return 0;
}

