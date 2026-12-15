// 功能：功能未能确认；可见对 ERR_put_error、DH_size 的调用。
// rea decompile_all
// name: FUN_002b1790
// address: 0x2b1790
// body: available
// range: 0x2b1790-0x2b1963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002b1790(long param_1,uchar *param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  uchar *key;
  long lVar4;
  DH *dh;
  BIGNUM *pub_key;
  
  if ((*(long *)(param_1 + 0x10) == 0) || (*(long *)(param_1 + 0x18) == 0)) {
    ERR_put_error(5,0x70,0x6c,"dh_pmeth.c",0x1b8);
    return 0;
  }
  lVar4 = *(long *)(param_1 + 0x28);
  dh = *(DH **)(*(long *)(param_1 + 0x10) + 0x20);
  pub_key = *(BIGNUM **)(*(long *)(*(long *)(param_1 + 0x18) + 0x20) + 0x20);
  if (*(char *)(lVar4 + 0x24) == '\x01') {
    if (param_2 == (uchar *)0x0) {
      iVar1 = 1;
      iVar2 = DH_size(dh);
      *param_3 = (long)iVar2;
    }
    else {
      iVar1 = DH_compute_key(param_2,pub_key,dh);
      if (-1 < iVar1) {
        *param_3 = (long)iVar1;
        iVar1 = 1;
      }
    }
  }
  else {
    if (((*(char *)(lVar4 + 0x24) == '\x02') && (lVar3 = *(long *)(lVar4 + 0x48), lVar3 != 0)) &&
       (*(long *)(lVar4 + 0x28) != 0)) {
      if (param_2 == (uchar *)0x0) {
        *param_3 = lVar3;
        return 1;
      }
      if (lVar3 == *param_3) {
        iVar1 = DH_size(dh);
        key = CRYPTO_malloc(iVar1,"dh_pmeth.c",0x1d6);
        if (key != (uchar *)0x0) {
          iVar2 = DH_compute_key_padded(key,pub_key,dh);
          if ((iVar2 < 1) ||
             (iVar2 = DH_KDF_X9_42(param_2,*param_3,key,(long)iVar1,*(undefined8 *)(lVar4 + 0x28),
                                   *(undefined8 *)(lVar4 + 0x38),*(undefined8 *)(lVar4 + 0x40),
                                   *(undefined8 *)(lVar4 + 0x30)), iVar2 == 0)) {
            iVar2 = 0;
          }
          else {
            iVar2 = 1;
            *param_3 = *(long *)(lVar4 + 0x48);
          }
          OPENSSL_cleanse(key,(long)iVar1);
          CRYPTO_free(key);
          return iVar2;
        }
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}

