// 功能：功能未能确认；可见对 _gnutls_log、strcmp 的调用。
// rea decompile_all
// name: FUN_00181e7c
// address: 0x181e7c
// body: available
// range: 0x181e7c-0x182017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00181e7c(undefined8 param_1,undefined8 param_2)

{
  char *pcVar1;
  int iVar2;
  undefined8 uVar3;
  char *local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined1 auStack_80 [128];
  
  local_b0 = (char *)0x0;
  local_a8 = 0;
  FUN_0015cd88(auStack_80,0x80,param_2);
  FUN_0015cd04(auStack_80,0x80,".algorithm");
  iVar2 = FUN_00180694(param_1,auStack_80,&local_b0);
  pcVar1 = local_b0;
  if (iVar2 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar2;
    }
    uVar3 = 0x4f5;
LAB_00181efc:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","_gnutls_x509_get_signature_algorithm",uVar3);
  }
  else {
    if (local_b0 == (char *)0x0) {
      iVar2 = -0x69;
    }
    else {
      iVar2 = strcmp(local_b0,"1.2.840.113549.1.1.10");
      if (iVar2 == 0) {
        local_a0 = 0;
        local_98 = 0;
        FUN_0015cd88(auStack_80,0x80,param_2);
        FUN_0015cd04(auStack_80,0x80,".parameters");
        iVar2 = FUN_00180694(param_1,auStack_80,&local_a0);
        if (iVar2 < 0) {
          FUN_0017fce8(&local_b0);
          if (_gnutls_log_level < 3) {
            return iVar2;
          }
          uVar3 = 0x507;
          goto LAB_00181efc;
        }
        iVar2 = FUN_0018623c(local_a0,local_98,&local_90);
        FUN_0017fce8(&local_a0);
        if (iVar2 == 0) {
          iVar2 = gnutls_pk_to_sign(local_90,uStack_8c);
        }
      }
      else {
        iVar2 = gnutls_oid_to_sign(pcVar1);
      }
    }
    FUN_0017fce8(&local_b0);
    if (iVar2 == 0) {
      iVar2 = -0x69;
    }
  }
  return iVar2;
}

