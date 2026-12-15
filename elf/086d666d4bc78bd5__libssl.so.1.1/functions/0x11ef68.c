// 功能：功能未能确认；可见对 CRYPTO_zalloc、CRYPTO_free 的调用。
// rea decompile_all
// name: FUN_0011ef68
// address: 0x11ef68
// body: available
// range: 0x11ef68-0x11f043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0011ef68(long param_1)

{
  int iVar1;
  void *ptr;
  undefined8 uVar2;
  long lVar3;
  code *pcVar4;
  
  iVar1 = FUN_00121138(param_1 + 0x818);
  if ((iVar1 != 0) && (iVar1 = FUN_00128584(param_1), iVar1 != 0)) {
    ptr = (void *)CRYPTO_zalloc(0x218,"ssl/d1_lib.c",0x4d);
    if (ptr != (void *)0x0) {
      uVar2 = FUN_00120dc8();
      *(undefined8 *)((long)ptr + 0x118) = uVar2;
      lVar3 = FUN_00120dc8();
      iVar1 = *(int *)(param_1 + 0x38);
      *(long *)((long)ptr + 0x120) = lVar3;
      if (iVar1 != 0) {
        *(undefined8 *)((long)ptr + 0x100) = 0x100;
      }
      *(undefined8 *)((long)ptr + 0x128) = 0;
      *(undefined8 *)((long)ptr + 0x130) = 0;
      if ((*(long *)((long)ptr + 0x118) != 0) && (lVar3 != 0)) {
        pcVar4 = *(code **)(*(long *)(param_1 + 8) + 0x18);
        *(void **)(param_1 + 0xb0) = ptr;
        iVar1 = (*pcVar4)(param_1);
        return iVar1 != 0;
      }
      FUN_00120e1c();
      FUN_00120e1c(*(undefined8 *)((long)ptr + 0x120));
      CRYPTO_free(ptr);
    }
    FUN_001285e8(param_1);
  }
  return false;
}

