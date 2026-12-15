// 功能：功能未能确认；可见对 __ctype_get_mb_cur_max、strlen 的调用。
// rea decompile_all
// name: FUN_0047530c
// address: 0x47530c
// body: available
// range: 0x47530c-0x4753df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047530c(char *param_1)

{
  uint uVar1;
  size_t sVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  mbstate_t local_10;
  wchar_t *local_8;
  
  sVar2 = __ctype_get_mb_cur_max();
  if (1 < sVar2) {
    sVar2 = strlen(param_1);
    lVar3 = xdupmbstowcs(&local_8,0,param_1);
    if (lVar3 != -1) {
      lVar3 = 0;
      uVar1 = 0;
      do {
        iVar5 = (int)lVar3;
        if (local_8 == (wchar_t *)0x0) {
LAB_0047537c:
          local_10.__count = 0;
          local_10.__value.__wch = 0;
          wcsrtombs(param_1,&local_8,sVar2,&local_10);
          param_1[sVar2] = '\0';
          free(local_8);
          return;
        }
        if (local_8[(int)uVar1] == L'\0') {
LAB_00475378:
          local_8[iVar5] = L'\0';
          goto LAB_0047537c;
        }
        iVar5 = iVar5 + 1;
        if (local_8[(int)uVar1] == L'\\') {
          uVar1 = uVar1 + 1;
        }
        uVar4 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
        local_8[lVar3] = *(wchar_t *)((long)local_8 + uVar4);
        lVar3 = lVar3 + 1;
        if (*(int *)((long)local_8 + uVar4) == 0) goto LAB_00475378;
        uVar1 = uVar1 + 1;
      } while( true );
    }
  }
  FUN_004752bc(param_1);
  return;
}

