// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_0019314c
// address: 0x19314c
// body: available
// range: 0x19314c-0x1933ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0019314c(undefined8 param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 local_114;
  undefined8 local_110;
  undefined4 local_108;
  undefined1 auStack_100 [256];
  
  local_110 = 0;
  local_108 = 0;
  FUN_00153b68(param_3);
  uVar1 = FUN_00181ba8(param_1,param_2,&local_114,0);
  if ((int)uVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return uVar1;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","mpi.c","_gnutls_get_asn_mpis",0x7c);
    return uVar1;
  }
  *(undefined4 *)(param_3 + 0x8c) = local_114;
  *(uint *)(param_3 + 0x1d0) = uVar1;
  FUN_001817fc(auStack_100,0x100,param_2,".algorithm.parameters");
  if (((uVar1 & 0xfffffffb) == 1 || uVar1 == 7) ||
     ((uVar2 = FUN_00180694(param_1,auStack_100,&local_110), uVar1 == 6 &&
      (uVar2 == 0xffffffba || uVar2 == 0xffffffbd)))) {
LAB_001932ec:
    FUN_001817fc(auStack_100,0x100,param_2,".subjectPublicKey");
    uVar2 = FUN_00180694(param_1,auStack_100,&local_110);
    if ((int)uVar2 < 0) {
      if (2 < _gnutls_log_level) {
        uVar3 = 0xab;
LAB_0019327c:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","mpi.c","_gnutls_get_asn_mpis",uVar3);
      }
    }
    else {
      uVar2 = FUN_00186b00(uVar1,local_110,local_108,param_3);
      if ((int)uVar2 < 0) {
        if (2 < _gnutls_log_level) {
          uVar3 = 0xb2;
          goto LAB_0019327c;
        }
      }
      else {
        uVar2 = FUN_001872a4(param_3);
        if (-1 < (int)uVar2) {
          uVar2 = 0;
          goto LAB_001933a0;
        }
        if (2 < _gnutls_log_level) {
          uVar3 = 0xb8;
          goto LAB_0019327c;
        }
      }
    }
  }
  else if ((int)uVar2 < 0) {
    if (2 < _gnutls_log_level) {
      uVar3 = 0x95;
      goto LAB_0019327c;
    }
  }
  else {
    uVar2 = FUN_00186f90(uVar1,local_110,local_108,param_3);
    if (-1 < (int)uVar2) {
      FUN_00192d90(&local_110);
      goto LAB_001932ec;
    }
    if (2 < _gnutls_log_level) {
      uVar3 = 0x9e;
      goto LAB_0019327c;
    }
  }
  FUN_00153b74(param_3);
LAB_001933a0:
  FUN_00192d90(&local_110);
  return uVar2;
}

