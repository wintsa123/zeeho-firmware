// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_realloc 的调用。
// rea decompile_all
// name: SSL_CTX_dane_mtype_set
// address: 0x13125c
// body: available
// range: 0x13125c-0x13138f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 SSL_CTX_dane_mtype_set(long param_1,long param_2,byte param_3,undefined1 param_4)

{
  uint uVar1;
  void *pvVar2;
  undefined8 uVar3;
  void *pvVar4;
  ulong uVar5;
  int line;
  
  uVar1 = (uint)param_3;
  if (param_3 == 0 && param_2 != 0) {
    ERR_put_error(0x14,0x189,0xad,"ssl/ssl_lib.c",0xf4);
    return 0;
  }
  if (*(byte *)(param_1 + 0x378) < uVar1) {
    pvVar2 = CRYPTO_realloc(*(void **)(param_1 + 0x368),(uVar1 + 1) * 8,"ssl/ssl_lib.c",0xfd);
    if (pvVar2 == (void *)0x0) {
      line = 0xff;
    }
    else {
      *(void **)(param_1 + 0x368) = pvVar2;
      pvVar4 = CRYPTO_realloc(*(void **)(param_1 + 0x370),uVar1 + 1,"ssl/ssl_lib.c",0x104);
      if (pvVar4 != (void *)0x0) {
        uVar5 = (ulong)*(byte *)(param_1 + 0x378);
        *(void **)(param_1 + 0x370) = pvVar4;
        while (uVar5 = uVar5 + 1, (int)uVar5 < (int)uVar1) {
          *(undefined8 *)((long)pvVar2 + uVar5 * 8) = 0;
          *(undefined1 *)((long)pvVar4 + uVar5) = 0;
        }
        *(byte *)(param_1 + 0x378) = param_3;
        goto LAB_0013135c;
      }
      line = 0x106;
    }
    ERR_put_error(0x14,0x189,0x41,"ssl/ssl_lib.c",line);
    uVar3 = 0xffffffff;
  }
  else {
LAB_0013135c:
    if (param_2 == 0) {
      param_4 = 0;
    }
    *(long *)(*(long *)(param_1 + 0x368) + (ulong)uVar1 * 8) = param_2;
    *(undefined1 *)(*(long *)(param_1 + 0x370) + (ulong)uVar1) = param_4;
    uVar3 = 1;
  }
  return uVar3;
}

