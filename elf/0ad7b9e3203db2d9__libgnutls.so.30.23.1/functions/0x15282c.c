// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0015282c
// address: 0x15282c
// body: available
// range: 0x15282c-0x152967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015282c(long param_1,long *param_2,ulong param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong local_8;
  
  local_8 = 0;
  if (param_2 == (long *)0x0 || param_1 == 0) {
    iVar1 = -0x32;
  }
  else {
    (*(code *)PTR_FUN_00282de8)(param_1,0,&local_8,0);
    if (local_8 != 0) {
      uVar3 = local_8;
      if (local_8 < param_3) {
        uVar3 = param_3;
      }
      lVar2 = (*(code *)gnutls_malloc)(uVar3);
      if (lVar2 != 0) {
        if (param_3 < local_8) {
          lVar4 = lVar2;
        }
        else {
          for (uVar3 = 0; uVar3 < param_3 - local_8; uVar3 = (ulong)((int)uVar3 + 1)) {
            *(undefined1 *)(lVar2 + uVar3) = 0;
          }
          lVar4 = lVar2 + (param_3 - local_8);
        }
        iVar1 = (*(code *)PTR_FUN_00282de8)(param_1,lVar4,&local_8,0);
        if (iVar1 < 0) {
          (*(code *)gnutls_free)(lVar2);
          return iVar1;
        }
        *param_2 = lVar2;
        if (local_8 < param_3) {
          local_8 = param_3;
        }
        *(int *)(param_2 + 1) = (int)local_8;
        return 0;
      }
    }
    iVar1 = -0x19;
  }
  return iVar1;
}

