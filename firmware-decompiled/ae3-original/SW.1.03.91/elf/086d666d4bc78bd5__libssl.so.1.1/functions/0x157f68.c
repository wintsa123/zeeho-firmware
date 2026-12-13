// 功能：功能未能确认；可见对 RAND_priv_bytes、BN_bin2bn 的调用。
// rea decompile_all
// name: SSL_srp_server_param_with_username
// address: 0x157f68
// body: available
// range: 0x157f68-0x15802f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 SSL_srp_server_param_with_username(long param_1,undefined4 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  BIGNUM *pBVar3;
  long lVar4;
  code *pcVar5;
  uchar auStack_30 [48];
  
  pcVar5 = *(code **)(param_1 + 0x798);
  *param_2 = 0x73;
  if ((pcVar5 == (code *)0x0) ||
     (uVar2 = (*pcVar5)(param_1,param_2,*(undefined8 *)(param_1 + 0x790)), (int)uVar2 == 0)) {
    *param_2 = 0x50;
    if ((*(long *)(param_1 + 0x7b8) != 0) &&
       (((*(long *)(param_1 + 0x7c0) != 0 && (*(long *)(param_1 + 0x7c8) != 0)) &&
        (*(long *)(param_1 + 0x7f0) != 0)))) {
      iVar1 = RAND_priv_bytes(auStack_30,0x30);
      if (0 < iVar1) {
        pBVar3 = BN_bin2bn(auStack_30,0x30,(BIGNUM *)0x0);
        *(BIGNUM **)(param_1 + 0x7e8) = pBVar3;
        OPENSSL_cleanse(auStack_30,0x30);
        lVar4 = SRP_Calc_B(*(undefined8 *)(param_1 + 0x7e8),*(undefined8 *)(param_1 + 0x7b8),
                           *(undefined8 *)(param_1 + 0x7c0),*(undefined8 *)(param_1 + 0x7f0));
        *(long *)(param_1 + 2000) = lVar4;
        if (lVar4 != 0) {
          return 0;
        }
      }
    }
    uVar2 = 2;
  }
  return uVar2;
}

