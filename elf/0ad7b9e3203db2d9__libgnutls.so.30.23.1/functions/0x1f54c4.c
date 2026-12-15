// 功能：功能未能确认；可见对 nettle_rsa_sec_decrypt、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001f54c4
// address: 0x1f54c4
// body: available
// range: 0x1f54c4-0x1f5663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001f54c4(int param_1,undefined8 *param_2,long param_3,undefined8 param_4,undefined8 param_5
                 )

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 local_98;
  ulong local_90 [5];
  undefined1 auStack_68 [104];
  
  if (param_3 == 0 || param_1 != 1) {
    uVar1 = 0xffffffc5;
    if (_gnutls_log_level < 3) {
      return 0xffffffc5;
    }
    uVar3 = 0x225;
  }
  else {
    FUN_001f1d2c(param_5,auStack_68);
    uVar1 = FUN_001f47e8(param_5,local_90);
    if ((int)uVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return uVar1;
      }
      uVar3 = 0x22c;
    }
    else if (*(uint *)(param_2 + 1) == local_90[0]) {
      iVar2 = FUN_00152248(&local_98,*param_2);
      if (iVar2 == 0) {
        iVar2 = nettle_rsa_sec_decrypt(local_90,auStack_68,0,FUN_001f21c4,param_4,param_3,local_98);
        FUN_001f1c20(&local_98);
        return -((-iVar2 >> 0x1f) + 1U | -(uint)(1 < DAT_00283038 - 2U) >> 0x1f) & 0xffffffe8;
      }
      uVar1 = 0xffffffe9;
      if (_gnutls_log_level < 3) {
        return 0xffffffe9;
      }
      uVar3 = 0x233;
    }
    else {
      uVar1 = 0xffffffe8;
      if (_gnutls_log_level < 3) {
        return 0xffffffe8;
      }
      uVar3 = 0x22f;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_wrap_nettle_pk_decrypt2",uVar3);
  return uVar1;
}

