// 功能：功能未能确认；可见对 ssl_cipher_get_evp、ERR_put_error 的调用。
// rea decompile_all
// name: tls1_setup_key_block
// address: 0x1f1e80
// body: available
// range: 0x1f1e80-0x1f20af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 tls1_setup_key_block(long param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  void *ptr;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined4 uVar7;
  undefined4 local_20;
  int local_1c;
  EVP_CIPHER *local_18;
  undefined8 uStack_10;
  undefined1 auStack_8 [8];
  
  local_20 = 0;
  local_1c = 0;
  if (*(int *)(*(long *)(param_1 + 0x80) + 0x3ec) != 0) {
    return 1;
  }
  iVar1 = ssl_cipher_get_evp(*(undefined8 *)(param_1 + 0x130),&local_18,&uStack_10,&local_20,
                             &local_1c,auStack_8);
  if (iVar1 == 0) {
    ERR_put_error(0x14,0xd3,0x8a,"t1_enc.c",0x28c);
    return 0;
  }
  lVar5 = *(long *)(param_1 + 0x80);
  *(EVP_CIPHER **)(lVar5 + 0x3f8) = local_18;
  *(undefined8 *)(lVar5 + 0x400) = uStack_10;
  *(undefined4 *)(lVar5 + 0x408) = local_20;
  *(int *)(lVar5 + 0x40c) = local_1c;
  iVar1 = EVP_CIPHER_key_length(local_18);
  iVar1 = iVar1 + local_1c;
  iVar2 = EVP_CIPHER_iv_length(local_18);
  ssl3_cleanup_key_block(param_1);
  iVar1 = (iVar1 + iVar2) * 2;
  pvVar3 = CRYPTO_malloc(iVar1,"t1_enc.c",0x29a);
  if (pvVar3 == (void *)0x0) {
    ERR_put_error(0x14,0xd3,0x41,"t1_enc.c",0x29b);
    return 0;
  }
  lVar5 = *(long *)(param_1 + 0x80);
  *(int *)(lVar5 + 0x3ec) = iVar1;
  *(void **)(lVar5 + 0x3f0) = pvVar3;
  ptr = CRYPTO_malloc(iVar1,"t1_enc.c",0x2a2);
  if (ptr == (void *)0x0) {
    ERR_put_error(0x14,0xd3,0x41,"t1_enc.c",0x2a3);
    return 0;
  }
  uVar4 = ssl_get_algorithm2(param_1);
  iVar2 = FUN_001f1358(uVar4,"key expansion",0xd,*(long *)(param_1 + 0x80) + 0xa4,0x20,
                       *(long *)(param_1 + 0x80) + 0xc4,0x20,0,0,*(long *)(param_1 + 0x130) + 0x14,
                       *(undefined4 *)(*(long *)(param_1 + 0x130) + 0x10),pvVar3,ptr,iVar1);
  uVar7 = 0;
  if (iVar2 != 0) {
    if ((((uint)*(undefined8 *)(param_1 + 0x1a8) >> 0xb & 1) == 0) &&
       (**(int **)(param_1 + 8) < 0x302)) {
      uVar7 = 1;
      lVar6 = *(long *)(param_1 + 0x80);
      lVar5 = *(long *)(*(long *)(param_1 + 0x130) + 0xe0);
      *(undefined4 *)(lVar6 + 0xe4) = 1;
      if (lVar5 != 0) {
        lVar5 = *(long *)(lVar5 + 0x28);
        if (lVar5 == 0x20) {
          *(undefined4 *)(lVar6 + 0xe4) = 0;
          goto LAB_001f200c;
        }
        if (lVar5 == 4) {
          *(undefined4 *)(lVar6 + 0xe4) = 0;
        }
      }
    }
    uVar7 = 1;
  }
LAB_001f200c:
  OPENSSL_cleanse(ptr,(long)iVar1);
  CRYPTO_free(ptr);
  return uVar7;
}

