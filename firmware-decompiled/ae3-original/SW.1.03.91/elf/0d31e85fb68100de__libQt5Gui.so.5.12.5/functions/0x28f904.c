// 功能：功能未能确认；可见对 std::__throw_length_error、push_back 的调用。
// rea decompile_all
// name: QTextEngine::insertionPointsForLine
// address: 0x28f904
// body: available
// range: 0x28f904-0x28fa7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextEngine::insertionPointsForLine(int) */

void QTextEngine::insertionPointsForLine(int param_1)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  void *pvVar4;
  long lVar5;
  int in_w1;
  vector<int,std::allocator<int>> *in_x8;
  int iVar6;
  int local_480 [4];
  undefined1 auStack_470 [16];
  long local_460;
  int local_444;
  int local_440;
  int iStack_43c;
  int local_438;
  int local_428;
  int local_424;
  undefined1 *local_410;
  undefined1 auStack_408 [1032];
  
  local_480[0] = 0;
  local_480[1] = 0;
  local_480[2] = 0;
  local_480[3] = 0;
  FUN_0028f744(auStack_470,(long *)(ulong)(uint)param_1,in_w1,local_480,0);
  uVar1 = *(uint *)(local_460 + 0x28);
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  uVar3 = (long)((ulong)uVar1 << 0x24) >> 0x24;
  if (0x3fffffffffffffff < uVar3) {
    uVar3 = std::__throw_length_error("vector::reserve");
  }
  if (uVar3 != 0) {
    pvVar4 = operator_new(uVar3 * 4);
    FUN_002867fc(*(undefined8 *)in_x8);
    *(void **)in_x8 = pvVar4;
    *(void **)(in_x8 + 8) = pvVar4;
    *(void **)(in_x8 + 0x10) = (void *)((long)pvVar4 + uVar3 * 4);
  }
  iVar2 = *(int *)(*(long *)(ulong)(uint)param_1 + 4);
  while (iStack_43c < local_440 + -1) {
    lVar5 = FUN_0028af40(auStack_470);
    iVar6 = local_424;
    if ((iVar2 + -1 <= in_w1) && (local_438 == local_444)) {
      iVar6 = local_424 + 1;
    }
    if ((*(byte *)(lVar5 + 6) & 1) == 0) {
      for (local_480[0] = local_428; local_480[0] < iVar6; local_480[0] = local_480[0] + 1) {
        std::vector<int,std::allocator<int>>::push_back(in_x8,local_480);
      }
    }
    else {
      local_480[0] = iVar6;
      while (local_480[0] = local_480[0] + -1, local_428 <= local_480[0]) {
        std::vector<int,std::allocator<int>>::push_back(in_x8,local_480);
      }
    }
  }
  if (local_410 != auStack_408) {
    free(local_410);
  }
  return;
}

