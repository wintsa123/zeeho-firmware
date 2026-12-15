// 功能：功能未能确认；可见对 gpg_err_code_from_syserror 的调用。
// rea decompile_all
// name: FUN_0014ce14
// address: 0x14ce14
// body: available
// range: 0x14ce14-0x14cf5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014ce14(long param_1,ulong param_2)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  ulong uVar4;
  uint local_20;
  int local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if ((param_1 != 0) && ((*(uint *)(param_1 + 0xc) >> 2 & 1) != 0)) {
    pcVar2 = (char *)FUN_0016807c(param_1,&local_20);
    if (pcVar2 != (char *)0x0) {
      local_20 = local_20 + 7 >> 3;
      if ((1 < local_20) && ((local_20 & 1) != 0)) {
        if (*pcVar2 == '\x04') {
          iVar1 = FUN_00165974(&local_18,1,pcVar2 + 1,local_20 - 1 >> 1,0);
          if (iVar1 != 0) {
            return iVar1;
          }
          uVar4 = (ulong)(local_20 - 1 >> 1);
          iVar1 = FUN_00165974(&local_10,1,pcVar2 + uVar4 + 1,uVar4,0);
          if (iVar1 != 0) {
            FUN_00167ed8(local_18);
            return iVar1;
          }
          iVar1 = FUN_0014cc2c(local_18,local_10,(param_2 & 0xffffffff) >> 3,0,&local_8,&local_1c);
          FUN_00167ed8(local_18);
          FUN_00167ed8(local_10);
          if (iVar1 == 0) {
            FUN_00167f60(param_1,local_8,local_1c << 3);
            return 0;
          }
          return iVar1;
        }
        if ((*pcVar2 == '@') &&
           (lVar3 = FUN_00167ff8(param_1,pcVar2 + 1,local_20 * 8 + -8), lVar3 == 0)) {
          iVar1 = gpg_err_code_from_syserror();
          return iVar1;
        }
      }
      return 0;
    }
  }
  return 0x41;
}

