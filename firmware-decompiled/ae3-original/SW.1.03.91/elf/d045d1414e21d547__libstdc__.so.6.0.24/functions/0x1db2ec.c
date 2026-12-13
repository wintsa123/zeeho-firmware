// 功能：功能未能确认；可见对 memcpy、std::__throw_logic_error 的调用。
// rea decompile_all
// name: FUN_001db2ec
// address: 0x1db2ec
// body: available
// range: 0x1db2ec-0x1db3c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001db2ec(void *param_1,long param_2)

{
  long lVar1;
  size_t __n;
  undefined8 uVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined1 auStack_100 [8];
  size_t asStack_f8 [3];
  ulong auStack_e0 [3];
  long lStack_c8;
  int iStack_bc;
  undefined8 uStack_b8;
  undefined1 auStack_88 [112];
  char *local_18;
  undefined8 local_10;
  long local_8;
  
  local_8 = (param_2 - (long)param_1) + 1;
  memcpy(auStack_88,
         "not enough space for format expansion (Please submit full bug report at https://gcc.gnu.org/bugs/):\n    "
         ,0x69);
  local_10 = 0x68;
  lVar1 = -(local_8 + 0x86U & 0xfffffffffffffff0);
  local_18 = (char *)((long)auStack_e0 + lVar1 + 0x30);
  memcpy(local_18,auStack_88,0x68);
  __n = local_8 - 1;
  memcpy(local_18 + 0x68,param_1,__n);
  local_18[local_8 + 0x67] = '\0';
  auVar4 = std::__throw_logic_error(local_18);
  *(ulong **)(auStack_100 + lVar1) = auStack_e0 + 6;
  *(code **)((long)asStack_f8 + lVar1) = FUN_001db3c8;
  *(long *)((long)auStack_e0 + lVar1 + 8) = auVar4._0_8_;
  *(long *)((long)auStack_e0 + lVar1) = auVar4._8_8_;
  *(size_t *)((long)asStack_f8 + lVar1 + 0x10) = __n;
  *(undefined4 *)(auStack_88 + lVar1 + -0x34) = 0x18;
  *(undefined1 **)((long)auStack_e0 + lVar1 + 0x18) =
       auStack_100 +
       (lVar1 - ((long)*(int *)(auStack_88 + lVar1 + -0x34) + 0x1eU & 0xfffffffffffffff0));
  *(long *)(auStack_88 + lVar1 + -0x30) =
       *(long *)((long)auStack_e0 + lVar1 + 0x18) + (long)*(int *)(auStack_88 + lVar1 + -0x34);
  do {
    uVar3 = *(ulong *)((long)asStack_f8 + lVar1 + 0x10);
    *(long *)(auStack_88 + lVar1 + -0x30) = *(long *)(auStack_88 + lVar1 + -0x30) + -1;
    **(char **)(auStack_88 + lVar1 + -0x30) = "0123456789"[uVar3 % 10];
    *(ulong *)((long)asStack_f8 + lVar1 + 0x10) = *(ulong *)((long)asStack_f8 + lVar1 + 0x10) / 10;
  } while (*(long *)((long)asStack_f8 + lVar1 + 0x10) != 0);
  *(long *)((long)auStack_e0 + lVar1 + 0x10) =
       (*(long *)((long)auStack_e0 + lVar1 + 0x18) + (long)*(int *)(auStack_88 + lVar1 + -0x34)) -
       *(long *)(auStack_88 + lVar1 + -0x30);
  if (*(ulong *)((long)auStack_e0 + lVar1) < *(ulong *)((long)auStack_e0 + lVar1 + 0x10)) {
    uVar2 = 0xffffffff;
  }
  else {
    memcpy(*(void **)((long)auStack_e0 + lVar1 + 8),
           (void *)(*(long *)((long)auStack_e0 + lVar1 + 0x18) +
                   ((long)*(int *)(auStack_88 + lVar1 + -0x34) -
                   *(long *)((long)auStack_e0 + lVar1 + 0x10))),
           *(size_t *)((long)auStack_e0 + lVar1 + 0x10));
    uVar2 = *(undefined8 *)((long)auStack_e0 + lVar1 + 0x10);
  }
  return uVar2;
}

