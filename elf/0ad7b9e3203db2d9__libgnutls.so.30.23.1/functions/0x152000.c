// 功能：功能未能确认；可见对 _gnutls_log、gnutls_rnd 的调用。
// rea decompile_all
// name: FUN_00152000
// address: 0x152000
// body: available
// range: 0x152000-0x152247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00152000(long param_1,undefined8 param_2,undefined4 param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  long local_208;
  undefined1 auStack_200 [512];
  
  iVar3 = (*(code *)PTR_FUN_00282d78)(param_2);
  uVar1 = (iVar3 + 0x40U >> 3) + 1;
  if (uVar1 < 0x200) {
    puVar4 = auStack_200;
    bVar2 = false;
  }
  else {
    puVar4 = (undefined1 *)(*(code *)gnutls_malloc)(uVar1);
    if (puVar4 == (undefined1 *)0x0) {
      if (_gnutls_log_level < 3) {
        return 0;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","mpi.c","_gnutls_mpi_random_modp",0x39);
      return 0;
    }
    bVar2 = true;
  }
  iVar3 = gnutls_rnd(param_3,puVar4,uVar1);
  puVar6 = puVar4;
  if (iVar3 < 0) {
    if (_gnutls_log_level < 3) goto LAB_0015210c;
    uVar5 = 0x41;
  }
  else {
    iVar3 = FUN_00151ef4(&local_208,puVar4,uVar1);
    if (iVar3 < 0) {
      if (_gnutls_log_level < 3) goto LAB_0015210c;
      uVar5 = 0x47;
    }
    else {
      iVar3 = (*(code *)PTR_FUN_00282d58)(local_208,local_208,param_2);
      if (iVar3 < 0) {
        if (_gnutls_log_level < 3) goto LAB_0015210c;
        uVar5 = 0x4d;
      }
      else {
        iVar3 = (*(code *)PTR___gmpz_cmp_ui_00282d50)(local_208,0);
        if ((iVar3 != 0) || (iVar3 = (*(code *)PTR_FUN_00282db8)(local_208,local_208,1), -1 < iVar3)
           ) {
          if (bVar2) {
            puVar6 = (undefined1 *)0x0;
            (*(code *)gnutls_free)(puVar4);
          }
          if (param_1 == 0) {
            return local_208;
          }
          iVar3 = (*(code *)PTR_FUN_00282d60)(param_1,local_208);
          if (-1 < iVar3) {
            FUN_00151c98(&local_208);
            return param_1;
          }
          goto LAB_0015210c;
        }
        if (_gnutls_log_level < 3) goto LAB_0015210c;
        uVar5 = 0x54;
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","mpi.c","_gnutls_mpi_random_modp",uVar5);
LAB_0015210c:
  if (bVar2) {
    (*(code *)gnutls_free)(puVar6);
  }
  return 0;
}

