// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_003f43ec
// address: 0x3f43ec
// body: available
// range: 0x3f43ec-0x3f44ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003f43ec(long param_1,uint param_2)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  void *pvVar5;
  undefined8 uVar6;
  uint uVar7;
  
  if (*(char *)(param_1 + 0xa8) != '\0') {
    return false;
  }
  if (*(uint *)(param_1 + 0x78) < param_2) {
    *(undefined1 *)(param_1 + 0xa8) = 1;
    return false;
  }
  uVar7 = *(uint *)(param_1 + 0xb8);
  lVar2 = *(long *)(param_1 + 0xc0);
  lVar3 = *(long *)(param_1 + 200);
  if (param_2 < 0xccccccc) {
    for (; uVar7 <= param_2; uVar7 = uVar7 + (uVar7 >> 1) + 0x20) {
    }
    if (uVar7 < 0xccccccc) {
      pvVar4 = realloc(*(void **)(param_1 + 0xd0),(ulong)uVar7 * 0x14);
      pvVar5 = realloc(*(void **)(param_1 + 0xc0),(ulong)uVar7 * 0x14);
      goto LAB_003f449c;
    }
  }
  pvVar5 = (void *)0x0;
  pvVar4 = (void *)0x0;
LAB_003f449c:
  if ((pvVar4 != (void *)0x0 && pvVar5 != (void *)0x0) ||
     (*(undefined1 *)(param_1 + 0xa8) = 1, pvVar4 != (void *)0x0)) {
    *(void **)(param_1 + 0xd0) = pvVar4;
  }
  if (pvVar5 != (void *)0x0) {
    *(void **)(param_1 + 0xc0) = pvVar5;
  }
  if (lVar3 == lVar2) {
    uVar6 = *(undefined8 *)(param_1 + 0xc0);
  }
  else {
    uVar6 = *(undefined8 *)(param_1 + 0xd0);
  }
  *(undefined8 *)(param_1 + 200) = uVar6;
  bVar1 = *(char *)(param_1 + 0xa8) == '\0';
  if (bVar1) {
    *(uint *)(param_1 + 0xb8) = uVar7;
  }
  return bVar1;
}

