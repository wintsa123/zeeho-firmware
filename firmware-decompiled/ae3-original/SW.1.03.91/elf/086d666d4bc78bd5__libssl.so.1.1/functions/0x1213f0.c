// 功能：功能未能确认；可见对 CRYPTO_malloc、CRYPTO_free 的调用。
// rea decompile_all
// name: FUN_001213f0
// address: 0x1213f0
// body: available
// range: 0x1213f0-0x121593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001213f0(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  ulong uVar2;
  undefined8 *ptr;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  uVar2 = FUN_00120f64(*(undefined8 *)(param_2 + 8));
  if (uVar2 < 100) {
    ptr = CRYPTO_malloc(0x88,"ssl/record/rec_layer_d1.c",0x94);
    lVar3 = FUN_00120d44(param_3,ptr);
    if (ptr == (undefined8 *)0x0 || lVar3 == 0) {
      CRYPTO_free(ptr);
      FUN_00120db8(lVar3);
      FUN_0014345c(param_1,0x50,0xf7,0x44,"ssl/record/rec_layer_d1.c",0x9a);
    }
    else {
      *ptr = *(undefined8 *)(param_1 + 0x1760);
      ptr[1] = *(undefined8 *)(param_1 + 0x1768);
      uVar4 = *(undefined8 *)(param_1 + 0x840);
      ptr[2] = *(undefined8 *)(param_1 + 0x838);
      ptr[3] = uVar4;
      uVar4 = *(undefined8 *)(param_1 + 0x850);
      ptr[4] = *(undefined8 *)(param_1 + 0x848);
      ptr[5] = uVar4;
      ptr[6] = *(undefined8 *)(param_1 + 0x858);
      memcpy(ptr + 7,(void *)(param_1 + 0xd60),0x50);
      *(undefined8 **)(lVar3 + 8) = ptr;
      *(undefined8 *)(param_1 + 0x1760) = 0;
      *(undefined8 *)(param_1 + 0x1768) = 0;
      *(undefined8 *)(param_1 + 0x838) = 0;
      *(undefined8 *)(param_1 + 0x840) = 0;
      *(undefined8 *)(param_1 + 0x848) = 0;
      *(undefined8 *)(param_1 + 0x850) = 0;
      *(undefined8 *)(param_1 + 0x858) = 0;
      memset((void *)(param_1 + 0xd60),0,0xa00);
      iVar1 = FUN_00124254(param_1);
      if (iVar1 != 0) {
        lVar5 = FUN_00120e2c(*(undefined8 *)(param_2 + 8),lVar3);
        if (lVar5 == 0) {
          CRYPTO_free((void *)ptr[2]);
          CRYPTO_free(ptr);
          FUN_00120db8(lVar3);
        }
        return 1;
      }
      CRYPTO_free((void *)ptr[2]);
      CRYPTO_free(ptr);
      FUN_00120db8(lVar3);
    }
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

