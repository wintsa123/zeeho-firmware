// 功能：功能未能确认；可见对 OPENSSL_sk_value、X509_get0_pubkey 的调用。
// rea decompile_all
// name: X509_chain_check_suiteb
// address: 0x275e08
// body: available
// range: 0x275e08-0x275f8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong X509_chain_check_suiteb(uint *param_1,long param_2,long param_3,ulong param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  ulong local_8;
  
  if ((param_4 & 0x30000) == 0) {
LAB_00275e2c:
    uVar4 = 0;
  }
  else {
    bVar1 = param_2 == 0;
    local_8 = param_4;
    if (bVar1) {
      param_2 = OPENSSL_sk_value(param_3,0);
    }
    uVar8 = (uint)bVar1;
    uVar5 = X509_get0_pubkey(param_2);
    if (param_3 == 0) {
      uVar4 = FUN_002757e8(uVar5,0xffffffff,&local_8);
      return uVar4;
    }
    lVar6 = X509_get_version(param_2);
    if (lVar6 == 2) {
      uVar4 = FUN_002757e8(uVar5,0xffffffff,&local_8);
      if ((int)uVar4 == 0) {
        for (; iVar2 = OPENSSL_sk_num(param_3), (int)uVar8 < iVar2; uVar8 = uVar8 + 1) {
          uVar3 = X509_get_signature_nid(param_2);
          param_2 = OPENSSL_sk_value(param_3,uVar8);
          lVar6 = X509_get_version();
          if (lVar6 != 2) goto LAB_00275f74;
          uVar5 = X509_get0_pubkey(param_2);
          uVar4 = FUN_002757e8(uVar5,uVar3,&local_8);
          if ((int)uVar4 != 0) goto LAB_00275eec;
        }
        uVar3 = X509_get_signature_nid(param_2);
        uVar4 = FUN_002757e8(uVar5,uVar3,&local_8);
        if ((int)uVar4 == 0) goto LAB_00275e2c;
      }
      else {
        uVar8 = 0;
      }
    }
    else {
      uVar8 = 0;
LAB_00275f74:
      uVar4 = 0x38;
    }
LAB_00275eec:
    if ((int)uVar4 - 0x3bU < 2) {
      uVar8 = uVar8 - (uVar8 != 0);
      if ((int)uVar4 == 0x3c) {
        uVar7 = 0x3c;
        if (local_8 != param_4) {
          uVar7 = 0x3d;
        }
        uVar4 = (ulong)uVar7;
      }
      else {
        uVar4 = 0x3b;
      }
    }
    if (param_1 != (uint *)0x0) {
      *param_1 = uVar8;
    }
  }
  return uVar4;
}

