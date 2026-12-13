// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001bf888
// address: 0x1bf888
// body: available
// range: 0x1bf888-0x1bf997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bf888(long param_1,long param_2,ulong param_3,long param_4,long param_5,short param_6)

{
  int iVar1;
  int iVar2;
  void *__dest;
  void *__src;
  int iVar3;
  ulong uVar4;
  
  iVar3 = (int)param_6;
  if (iVar3 < 0x14) {
    iVar3 = 0x14;
  }
  if (499 < iVar3) {
    iVar3 = 0x32;
  }
  *(short *)(param_1 + 0x30) = (short)iVar3;
  if (*(int *)(param_1 + 0x68) == 0) {
    for (uVar4 = 0; uVar4 < param_3; uVar4 = uVar4 + 1) {
      __src = *(void **)(param_2 + uVar4 * 8);
      __dest = *(void **)(param_4 + uVar4 * 8);
      if (__src != __dest) {
        memcpy(__dest,__src,param_5 << 2);
      }
    }
  }
  else {
    if (*(int *)(param_1 + 0x38) != 0) {
      if (iVar3 < 0x32) {
        iVar3 = 0x32;
      }
      iVar1 = *(int *)(param_1 + 0x20);
      iVar2 = FUN_001be770(*(undefined8 *)(param_1 + 0x70));
      iVar2 = iVar2 - (iVar3 * iVar1 * 8 >> 1);
      iVar3 = iVar2 + 0x3f;
      if (-1 < iVar2) {
        iVar3 = iVar2;
      }
      FUN_001be0d8(*(undefined8 *)(param_1 + 0x70),iVar3 >> 6);
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    FUN_001bf5b0(param_1);
    iVar3 = *(int *)(param_1 + 0x1c);
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    FUN_001be208(*(undefined8 *)(param_1 + 0x70),param_2,param_3,param_5,iVar3,param_4);
  }
  return;
}

