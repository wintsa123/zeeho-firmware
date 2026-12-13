// 功能：功能未能确认；可见对 ERR_put_error、DH_size 的调用。
// rea decompile_all
// name: FUN_001c8914
// address: 0x1c8914
// body: available
// range: 0x1c8914-0x1c8aab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001c8914(long param_1,uchar *param_2,ulong *param_3)

{
  int iVar1;
  int iVar2;
  uchar *key;
  ulong uVar3;
  long lVar4;
  DH *dh;
  BIGNUM *pub_key;
  
  if ((*(long *)(param_1 + 0x10) == 0) || (*(long *)(param_1 + 0x18) == 0)) {
    ERR_put_error(5,0x70,0x6c,"crypto/dh/dh_pmeth.c",0x1ac);
  }
  else {
    lVar4 = *(long *)(param_1 + 0x28);
    dh = *(DH **)(*(long *)(param_1 + 0x10) + 0x28);
    pub_key = *(BIGNUM **)(*(long *)(*(long *)(param_1 + 0x18) + 0x28) + 0x20);
    if (*(char *)(lVar4 + 0x30) == '\x01') {
      if (param_2 == (uchar *)0x0) {
        iVar1 = DH_size(dh);
        *param_3 = (long)iVar1;
        uVar3 = 1;
        goto LAB_001c899c;
      }
      if (*(int *)(lVar4 + 0x10) == 0) {
        iVar1 = DH_compute_key(param_2,pub_key,dh);
      }
      else {
        iVar1 = DH_compute_key_padded(param_2,pub_key,dh);
      }
      uVar3 = (ulong)iVar1;
      if (iVar1 < 0) goto LAB_001c899c;
      *param_3 = uVar3;
LAB_001c89e0:
      uVar3 = 1;
      goto LAB_001c899c;
    }
    if (((*(char *)(lVar4 + 0x30) == '\x02') && (uVar3 = *(ulong *)(lVar4 + 0x58), uVar3 != 0)) &&
       (*(long *)(lVar4 + 0x38) != 0)) {
      if (param_2 == (uchar *)0x0) {
        *param_3 = uVar3;
        goto LAB_001c89e0;
      }
      if (uVar3 == *param_3) {
        iVar1 = DH_size(dh);
        key = CRYPTO_malloc(iVar1,"crypto/dh/dh_pmeth.c",0x1ce);
        if (((key == (uchar *)0x0) || (iVar2 = DH_compute_key_padded(key,pub_key,dh), iVar2 < 1)) ||
           (iVar2 = DH_KDF_X9_42(param_2,*param_3,key,(long)iVar1,*(undefined8 *)(lVar4 + 0x38),
                                 *(undefined8 *)(lVar4 + 0x48),*(undefined8 *)(lVar4 + 0x50),
                                 *(undefined8 *)(lVar4 + 0x40)), iVar2 == 0)) {
          uVar3 = 0;
        }
        else {
          uVar3 = 1;
          *param_3 = *(ulong *)(lVar4 + 0x58);
        }
        CRYPTO_clear_free(key,(long)iVar1,"crypto/dh/dh_pmeth.c",0x1da);
        goto LAB_001c899c;
      }
    }
  }
  uVar3 = 0;
LAB_001c899c:
  return uVar3 & 0xffffffff;
}

