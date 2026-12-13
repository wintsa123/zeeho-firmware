// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_003fa218
// address: 0x3fa218
// body: available
// range: 0x3fa218-0x3fa2df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_003fa218(undefined *param_1)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  void *__dest;
  
  if (param_1 == (undefined *)0x0) {
    param_1 = &DAT_00484898;
  }
  piVar2 = (int *)FUN_003fa170(*(undefined8 *)(param_1 + 0x70));
  if (*piVar2 != -1) {
    uVar3 = FUN_003f8fdc(param_1);
    *(undefined8 *)(piVar2 + 0x1a) = uVar3;
    piVar2[0x1e] = *(int *)(param_1 + 0x78);
    piVar2[0x1f] = *(int *)(param_1 + 0x7c);
    piVar2[0x20] = *(int *)(param_1 + 0x80);
    piVar2[0x21] = *(int *)(param_1 + 0x84);
    piVar2[0x22] = *(int *)(param_1 + 0x88);
    iVar1 = *(int *)(param_1 + 0x8c);
    piVar2[0x23] = iVar1;
    if (iVar1 == 0) {
      piVar2[0x24] = 0;
      piVar2[0x25] = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x8c);
      __dest = malloc((ulong)(uint)(iVar1 << 2));
      *(void **)(piVar2 + 0x24) = __dest;
      if (__dest == (void *)0x0) {
        piVar2[0x23] = 0;
      }
      else {
        memcpy(__dest,*(void **)(param_1 + 0x90),(ulong)(uint)(iVar1 << 2));
      }
    }
  }
  return piVar2;
}

