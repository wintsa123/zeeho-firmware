// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_memcmp 的调用。
// rea decompile_all
// name: ssl3_get_finished
// address: 0x213130
// body: available
// range: 0x213130-0x2132bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t ssl3_get_finished(long param_1)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  long lVar4;
  undefined8 uVar5;
  size_t len;
  int local_4;
  
  sVar3 = (**(code **)(*(long *)(param_1 + 8) + 0x60))();
  if (local_4 != 0) {
    lVar4 = *(long *)(param_1 + 0x80);
    if (*(int *)(lVar4 + 0x1c8) == 0) {
      ERR_put_error(0x14,0x8c,0x9a,"s3_both.c",0x101);
      uVar5 = 10;
    }
    else {
      iVar1 = *(int *)(lVar4 + 0x394);
      *(undefined4 *)(lVar4 + 0x1c8) = 0;
      len = (size_t)iVar1;
      if (len == sVar3) {
        iVar2 = CRYPTO_memcmp(*(void **)(param_1 + 0x58),(void *)(lVar4 + 0x314),len);
        if (iVar2 == 0) {
          if (*(int *)(param_1 + 4) == 0x2000) {
            if (0x40 < iVar1) {
              OpenSSLDie("s3_both.c",0x119,"i <= EVP_MAX_MD_SIZE");
            }
            memcpy((void *)(*(long *)(param_1 + 0x80) + 0x420),
                   (void *)(*(long *)(param_1 + 0x80) + 0x314),len);
            *(char *)(*(long *)(param_1 + 0x80) + 0x460) = (char)iVar1;
            return 1;
          }
          if (0x40 < iVar1) {
            OpenSSLDie("s3_both.c",0x11d,"i <= EVP_MAX_MD_SIZE");
          }
          memcpy((void *)(*(long *)(param_1 + 0x80) + 0x461),
                 (void *)(*(long *)(param_1 + 0x80) + 0x314),len);
          *(char *)(*(long *)(param_1 + 0x80) + 0x4a1) = (char)iVar1;
          return 1;
        }
        ERR_put_error(0x14,0x8c,0x95,"s3_both.c",0x111);
        uVar5 = 0x33;
      }
      else {
        ERR_put_error(0x14,0x8c,0x6f,"s3_both.c",0x10b);
        uVar5 = 0x32;
      }
    }
    ssl3_send_alert(param_1,2,uVar5);
    sVar3 = 0;
  }
  return sVar3;
}

