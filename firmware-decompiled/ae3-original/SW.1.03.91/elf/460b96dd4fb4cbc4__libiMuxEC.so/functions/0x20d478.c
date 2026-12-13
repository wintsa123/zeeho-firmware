// 功能：功能未能确认；可见对 ssl3_cleanup_key_block、sk_pop_free 的调用。
// rea decompile_all
// name: ssl3_clear
// address: 0x20d478
// body: available
// range: 0x20d478-0x20d59f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ssl3_clear(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  long lVar6;
  void *pvVar7;
  
  ssl3_cleanup_key_block();
  pvVar7 = *(void **)(param_1 + 0x20);
  if (*(_STACK **)((long)pvVar7 + 0x3e0) != (_STACK *)0x0) {
    sk_pop_free(*(_STACK **)((long)pvVar7 + 0x3e0),X509_NAME_free);
    pvVar7 = *(void **)(param_1 + 0x20);
  }
  if (*(void **)((long)pvVar7 + 0x140) != (void *)0x0) {
    CRYPTO_free(*(void **)((long)pvVar7 + 0x140));
    pvVar7 = *(void **)(param_1 + 0x20);
    *(undefined8 *)((long)pvVar7 + 0x140) = 0;
  }
  if (*(DH **)((long)pvVar7 + 0x3b0) != (DH *)0x0) {
    DH_free(*(DH **)((long)pvVar7 + 0x3b0));
    pvVar7 = *(void **)(param_1 + 0x20);
    *(undefined8 *)((long)pvVar7 + 0x3b0) = 0;
  }
  if (*(EC_KEY **)((long)pvVar7 + 0x3b8) != (EC_KEY *)0x0) {
    EC_KEY_free(*(EC_KEY **)((long)pvVar7 + 0x3b8));
    pvVar7 = *(void **)(param_1 + 0x20);
    *(undefined8 *)((long)pvVar7 + 0x3b8) = 0;
  }
  *(undefined1 *)((long)pvVar7 + 0x4ac) = 0;
  uVar5 = *(undefined4 *)((long)pvVar7 + 0xec);
  uVar1 = *(undefined8 *)((long)pvVar7 + 0xf0);
  uVar3 = *(undefined8 *)((long)pvVar7 + 0xf8);
  uVar2 = *(undefined8 *)((long)pvVar7 + 0x108);
  uVar4 = *(undefined8 *)((long)pvVar7 + 0x110);
  if (*(BIO **)((long)pvVar7 + 0x1b8) != (BIO *)0x0) {
    BIO_free(*(BIO **)((long)pvVar7 + 0x1b8));
    pvVar7 = *(void **)(param_1 + 0x20);
    *(undefined8 *)((long)pvVar7 + 0x1b8) = 0;
  }
  if (*(long *)((long)pvVar7 + 0x1c0) != 0) {
    ssl3_free_digest_list(param_1);
    pvVar7 = *(void **)(param_1 + 0x20);
  }
  if (*(void **)((long)pvVar7 + 0x4b0) != (void *)0x0) {
    CRYPTO_free(*(void **)((long)pvVar7 + 0x4b0));
    pvVar7 = *(void **)(param_1 + 0x20);
    *(undefined8 *)((long)pvVar7 + 0x4b0) = 0;
  }
  memset(pvVar7,0,0x4c0);
  lVar6 = *(long *)(param_1 + 0x20);
  *(undefined4 *)(lVar6 + 0xec) = uVar5;
  *(undefined8 *)(lVar6 + 0xf0) = uVar1;
  *(undefined8 *)(lVar6 + 0xf8) = uVar3;
  *(undefined8 *)(lVar6 + 0x108) = uVar2;
  *(undefined8 *)(lVar6 + 0x110) = uVar4;
  ssl_free_wbio_buffer(param_1);
  param_1[0x1c] = 0;
  lVar6 = *(long *)(param_1 + 0x20);
  pvVar7 = *(void **)(param_1 + 0x9e);
  *(undefined8 *)(lVar6 + 0x1e4) = 0;
  *(undefined8 *)(lVar6 + 0x1dc) = 0;
  *param_1 = 0x300;
  if (pvVar7 != (void *)0x0) {
    CRYPTO_free(pvVar7);
    *(undefined8 *)(param_1 + 0x9e) = 0;
    *(undefined1 *)(param_1 + 0xa0) = 0;
  }
  return;
}

