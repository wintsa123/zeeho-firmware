// 功能：功能未能确认；可见对 SSL_CTX_ct_is_enabled、SSL_extension_supported 的调用。
// rea decompile_all
// name: FUN_0013ff00
// address: 0x13ff00
// body: available
// range: 0x13ff00-0x140033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0013ff00(long param_1,undefined4 param_2,uint param_3,uint param_4,long param_5,long param_6,
            undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  int iVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  
  if (param_5 == 0 && param_6 != 0) {
    return 0;
  }
  lVar5 = *(long *)(param_1 + 0x140);
  if (((param_3 != 0x12) || ((param_4 >> 7 & 1) == 0)) ||
     (iVar1 = SSL_CTX_ct_is_enabled(), iVar1 == 0)) {
    iVar1 = SSL_extension_supported(param_3);
    if (iVar1 == 0) {
      if (0xffff < param_3) {
        return 0;
      }
    }
    else if (param_3 != 0x12) {
      return 0;
    }
    lVar2 = FUN_0013f844(lVar5 + 0x1e8,param_2,param_3,0);
    if ((lVar2 == 0) &&
       (pvVar3 = CRYPTO_realloc(*(void **)(lVar5 + 0x1e8),
                                (int)*(undefined8 *)(lVar5 + 0x1f0) * 0x38 + 0x38,
                                "ssl/statem/extensions_cust.c",0x184), pvVar3 != (void *)0x0)) {
      *(void **)(lVar5 + 0x1e8) = pvVar3;
      lVar4 = *(long *)(lVar5 + 0x1f0) * 0x38;
      *(undefined8 *)((long)pvVar3 + lVar4 + 2) = 0;
      *(undefined4 *)((long)pvVar3 + lVar4 + 10) = 0;
      *(undefined4 *)((long)pvVar3 + lVar4 + 4) = param_2;
      *(uint *)((long)pvVar3 + lVar4 + 8) = param_4;
      *(undefined2 *)((long)pvVar3 + lVar4 + 0xe) = 0;
      *(long *)((long)pvVar3 + lVar4 + 0x10) = param_5;
      *(long *)((long)pvVar3 + lVar4 + 0x18) = param_6;
      *(undefined8 *)((long)pvVar3 + lVar4 + 0x28) = param_8;
      *(short *)((long)pvVar3 + lVar4) = (short)param_3;
      *(undefined8 *)((long)pvVar3 + lVar4 + 0x30) = param_9;
      lVar2 = *(long *)(lVar5 + 0x1f0);
      *(undefined8 *)((long)pvVar3 + lVar4 + 0x20) = param_7;
      *(long *)(lVar5 + 0x1f0) = lVar2 + 1;
      return 1;
    }
  }
  return 0;
}

