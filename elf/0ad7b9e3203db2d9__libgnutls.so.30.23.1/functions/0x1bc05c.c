// 功能：功能未能确认；可见对 snprintf、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001bc05c
// address: 0x1bc05c
// body: available
// range: 0x1bc05c-0x1bc24f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001bc05c(undefined8 param_1,char *param_2,long *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  uint param4;
  undefined4 *puVar4;
  undefined4 local_94;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  char acStack_80 [128];
  
  puVar4 = (undefined4 *)*param_3;
  local_88 = 0;
  if (puVar4 != (undefined4 *)0x0) {
    while (*(undefined4 **)(puVar4 + 6) != (undefined4 *)0x0) {
      puVar4 = *(undefined4 **)(puVar4 + 6);
    }
  }
  param4 = 0;
  do {
    local_90 = 0;
    param4 = param4 + 1;
    snprintf(acStack_80,0x80,"%s.?%u.base",param_2,param4);
    iVar1 = FUN_001b303c(param_1,acStack_80,0xffffffff,&local_90,&local_94,0);
    if (iVar1 < 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","name_constraints.c","_gnutls_extract_name_constraints",
                    0x8a);
      }
      if (iVar1 == -0x38) {
        iVar1 = 0;
      }
      else if (2 < _gnutls_log_level) {
        uVar3 = 0xaa;
LAB_001bc188:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","name_constraints.c","_gnutls_extract_name_constraints",
                    uVar3);
      }
LAB_001bc1ac:
      (*(code *)gnutls_free)(local_90);
      return iVar1;
    }
    iVar1 = FUN_001bbe6c(local_94,&local_90);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001bc1ac;
      uVar3 = 0x90;
      goto LAB_001bc188;
    }
    puVar2 = (undefined4 *)(*(code *)gnutls_malloc)(0x20);
    if (puVar2 == (undefined4 *)0x0) {
      iVar1 = -0x19;
      if (_gnutls_log_level < 3) goto LAB_001bc1ac;
      uVar3 = 0x96;
      goto LAB_001bc188;
    }
    *(undefined8 *)(puVar2 + 2) = local_90;
    *(ulong *)(puVar2 + 4) = CONCAT44(uStack_84,local_88);
    *puVar2 = local_94;
    *(undefined8 *)(puVar2 + 6) = 0;
    if (puVar4 == (undefined4 *)0x0) {
      *param_3 = (long)puVar2;
    }
    else {
      *(undefined4 **)(puVar4 + 6) = puVar2;
    }
    puVar4 = puVar2;
  } while( true );
}

