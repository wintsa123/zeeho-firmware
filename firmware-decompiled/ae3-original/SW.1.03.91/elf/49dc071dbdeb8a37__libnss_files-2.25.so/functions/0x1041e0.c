// 功能：功能未能确认；可见逐字节比较两段内存、关闭文件流的操作。
// rea decompile_all
// name: _nss_files_gethostbyaddr_r
// address: 0x1041e0
// body: available
// range: 0x1041e0-0x104317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3ec034e38dfffd46d4b15a80bab34675f418cd7e329f4b43c6c255d50785c70d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _nss_files_gethostbyaddr_r
              (void *param_1,uint param_2,undefined4 param_3,long param_4,undefined8 param_5,
              undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  FILE *local_8;
  
  local_8 = (FILE *)0x0;
  iVar1 = FUN_001039a0(&local_8);
  if (iVar1 != 1) {
    return iVar1;
  }
  uVar3 = 8;
  if (param_2 != 0x10) {
    uVar3 = 0;
  }
  do {
    iVar1 = FUN_001033f8(local_8,param_4,param_5,param_6,param_7,param_8,param_3,uVar3);
    if (iVar1 != 1) break;
  } while ((*(uint *)(param_4 + 0x14) != param_2) ||
          (iVar2 = memcmp(param_1,(void *)**(undefined8 **)(param_4 + 0x18),(ulong)param_2),
          iVar2 != 0));
  if (local_8 == (FILE *)0x0) {
    return iVar1;
  }
  fclose(local_8);
  return iVar1;
}

