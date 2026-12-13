// 功能：功能未能确认；可见对 gnutls_credentials_clear、gnutls_memset 的调用。
// rea decompile_all
// name: gnutls_deinit
// address: 0x15ff28
// body: available
// range: 0x15ff28-0x1600db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1600bc to 0x284640 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void gnutls_deinit(long param_1)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return;
  }
  FUN_0014d6f4();
  FUN_0015f958(param_1);
  FUN_00139680(param_1 + 0x2c8);
  lVar1 = param_1 + 0x330;
  for (iVar3 = 0; iVar3 < *(int *)(param_1 + 0x4b8); iVar3 = iVar3 + 1) {
    FUN_0015ce04(lVar1);
    *(undefined4 *)(lVar1 + -0x28) = 0xffffffff;
    lVar1 = lVar1 + 0x48;
  }
  *(undefined4 *)(param_1 + 0x4b8) = 0;
  plVar2 = (long *)(param_1 + 0x100);
  FUN_00139680(param_1 + 0x2e8);
  FUN_0014cc08(param_1);
  do {
    if (*plVar2 != 0) {
      FUN_00159ab0(param_1);
      *plVar2 = 0;
    }
    plVar2 = plVar2 + 1;
  } while (plVar2 != (long *)(param_1 + 0x120));
  FUN_0015ce04(param_1 + 0x158);
  FUN_0015ce04(param_1 + 0x748);
  FUN_0015ce04(param_1 + 0x7c0);
  FUN_0015ce04(param_1 + 0x7a0);
  FUN_0015ce04(param_1 + 0x570);
  FUN_0015ce04(param_1 + 0x550);
  FUN_0015ce04(param_1 + 0x590);
  FUN_00139680(plVar2);
  FUN_00139680(param_1 + 0x4c0);
  FUN_00139680(param_1 + 0x4e0);
  FUN_00139680(param_1 + 0x508);
  FUN_0015ce04(param_1 + 0x528);
  FUN_0015f528(param_1 + 0x2b8);
  FUN_0015f528(param_1 + 0x698);
  (*(code *)gnutls_free)(*(undefined8 *)(param_1 + 0x9a8));
  (*(code *)gnutls_free)(*(undefined8 *)(param_1 + 0x738));
  (*(code *)gnutls_free)(*(undefined8 *)(param_1 + 0x998));
  gnutls_credentials_clear(param_1);
  FUN_001da158(param_1);
  if (*(long *)(param_1 + 0xe60) != 0) {
    gnutls_memset(param_1 + 0xe20,0,0x40);
    FUN_0015f528(param_1 + 0xe60);
    memset((void *)(param_1 + 0xce8),0,0x188);
  }
  gnutls_priority_deinit(*(undefined8 *)(param_1 + 0x1a0));
  gnutls_memset(param_1 + 0x1408,0,0x420);
  (*(code *)gnutls_free)(param_1);
  return;
}

