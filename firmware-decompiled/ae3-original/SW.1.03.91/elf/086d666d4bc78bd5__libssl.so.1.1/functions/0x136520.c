// 功能：功能未能确认；可见对 SSL_is_init_finished、ERR_put_error 的调用。
// rea decompile_all
// name: SSL_verify_client_post_handshake
// address: 0x136520
// body: available
// range: 0x136520-0x136687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 SSL_verify_client_post_handshake(long param_1)

{
  int iVar1;
  int iVar2;
  
  if ((((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) != 0) ||
      (iVar1 = **(int **)(param_1 + 8), iVar1 < 0x304)) || (iVar1 == 0x10000)) {
    iVar2 = 0x1574;
    iVar1 = 0x10a;
    goto LAB_00136560;
  }
  if (*(int *)(param_1 + 0x38) == 0) {
    iVar2 = 0x1578;
    iVar1 = 0x11c;
  }
  else {
    iVar1 = SSL_is_init_finished();
    if (iVar1 != 0) {
      switch(*(undefined4 *)(param_1 + 0x768)) {
      case 0:
        iVar2 = 0x1583;
        iVar1 = 0x117;
        break;
      default:
        iVar2 = 0x1587;
        iVar1 = 0x44;
        break;
      case 2:
        *(undefined4 *)(param_1 + 0x768) = 3;
        iVar1 = FUN_0014ef8c(param_1);
        if (iVar1 != 0) {
          FUN_00143e1c(param_1,1);
          return 1;
        }
        iVar2 = 0x1598;
        iVar1 = 0x11b;
        *(undefined4 *)(param_1 + 0x768) = 2;
        goto LAB_0013659c;
      case 3:
        iVar2 = 0x158c;
        iVar1 = 0x11d;
        break;
      case 4:
        iVar2 = 0x158f;
        iVar1 = 0x11e;
      }
LAB_00136560:
      ERR_put_error(0x14,0x268,iVar1,"ssl/ssl_lib.c",iVar2);
      return 0;
    }
    iVar2 = 0x157d;
    iVar1 = 0x79;
  }
LAB_0013659c:
  ERR_put_error(0x14,0x268,iVar1,"ssl/ssl_lib.c",iVar2);
  return 0;
}

