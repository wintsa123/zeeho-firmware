// 功能：功能未能确认；可见对 CRYPTO_cbc128_decrypt、memcpy 的调用。
// rea decompile_all
// name: CRYPTO_nistcts128_decrypt_block
// address: 0x2314fc
// body: available
// range: 0x2314fc-0x231627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong CRYPTO_nistcts128_decrypt_block
                (void *param_1,long param_2,ulong param_3,undefined8 param_4,long param_5,
                code *param_6)

{
  ulong __n;
  undefined1 uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  void *__src;
  long lVar5;
  byte abStack_26 [6];
  undefined8 local_20 [4];
  
  if (param_3 < 0x10) {
    param_3 = 0;
  }
  else {
    __n = param_3 & 0xf;
    if (__n == 0) {
      CRYPTO_cbc128_decrypt();
    }
    else {
      lVar2 = (param_3 - 0x10) - __n;
      __src = param_1;
      lVar5 = param_2;
      if (lVar2 != 0) {
        __src = (void *)((long)param_1 + lVar2);
        lVar5 = param_2 + lVar2;
        CRYPTO_cbc128_decrypt(param_1,param_2,lVar2);
      }
      (*param_6)((long)__src + __n,local_20 + 2,param_4);
      local_20[0] = local_20[2];
      local_20[1] = local_20[3];
      memcpy(local_20,__src,__n);
      (*param_6)(local_20,local_20,param_4);
      lVar3 = 0;
      do {
        uVar1 = *(undefined1 *)((long)__src + lVar3);
        *(byte *)(lVar5 + lVar3) = *(byte *)((long)local_20 + lVar3) ^ *(byte *)(param_5 + lVar3);
        *(undefined1 *)((long)local_20 + lVar3) = uVar1;
        *(undefined1 *)(param_5 + lVar3) = *(undefined1 *)((long)__src + __n + lVar3);
        lVar3 = lVar3 + 1;
      } while (lVar3 != 0x10);
      uVar4 = 0x10;
      do {
        *(byte *)(lVar5 + uVar4) = abStack_26[uVar4 - 10] ^ *(byte *)((long)local_20 + uVar4);
        uVar4 = uVar4 + 1;
      } while (uVar4 < __n + 0x10);
      param_3 = __n + 0x20 + lVar2;
    }
  }
  return param_3;
}

