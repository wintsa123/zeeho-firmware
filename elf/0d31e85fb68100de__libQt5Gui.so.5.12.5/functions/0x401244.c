// 功能：功能未能确认；可见分配清零的内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00401244
// address: 0x401244
// body: available
// range: 0x401244-0x4013df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00401244(long param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  void *__dest;
  void *__ptr;
  uint local_c;
  uint local_8;
  uint uStack_4;
  
  local_8 = (uint)(param_2 >> 0xd) & 0x7ffff;
  uStack_4 = *(uint *)(param_1 + 0xb8);
  cVar4 = FUN_00400f90(param_1 + 0x68,&local_8,&local_c);
  if (cVar4 == '\0') {
    uVar1 = *(int *)(param_1 + 0xb8) + 1;
    if (*(char *)(param_1 + 0x60) != '\0') {
      return 0;
    }
    cVar4 = FUN_00400ec0(param_1 + 0xb8,uVar1);
    if (cVar4 == '\0') goto LAB_004013c4;
    uVar2 = *(uint *)(param_1 + 0x6c);
    uVar3 = uVar2;
    if (uVar2 < uVar1) {
      for (; uVar3 <= uVar1; uVar3 = uVar3 + (uVar3 >> 1) + 8) {
      }
      __ptr = *(void **)(param_1 + 0x70);
      if (__ptr == (void *)(param_1 + 0x78)) {
        __dest = calloc((ulong)uVar3,8);
        if (__dest == (void *)0x0) {
LAB_004013c4:
          FUN_00400ec0(param_1 + 0xb8,*(undefined4 *)(param_1 + 0x68));
          *(undefined1 *)(param_1 + 0x60) = 1;
          return 0;
        }
        memcpy(__dest,__ptr,(ulong)*(uint *)(param_1 + 0x68) << 3);
      }
      else if (((uVar3 < uVar2) || (0x1ffffffe < uVar3)) ||
              (__dest = realloc(__ptr,(ulong)uVar3 << 3), __dest == (void *)0x0)) goto LAB_004013c4;
      *(uint *)(param_1 + 0x6c) = uVar3;
      *(void **)(param_1 + 0x70) = __dest;
    }
    *(uint *)(param_1 + 0x68) = uVar1;
    memset((void *)(*(long *)(param_1 + 0xc0) + (ulong)uStack_4 * 0x400),0,0x400);
    memmove((void *)(*(long *)(param_1 + 0x70) + (ulong)(local_c + 1) * 8),
            (void *)(*(long *)(param_1 + 0x70) + (ulong)local_c * 8),
            (ulong)(~local_c + *(int *)(param_1 + 0x68)) << 3);
    *(ulong *)(*(long *)(param_1 + 0x70) + (ulong)local_c * 8) = CONCAT44(uStack_4,local_8);
  }
  return *(long *)(param_1 + 0xc0) +
         (ulong)*(uint *)(*(long *)(param_1 + 0x70) + (ulong)local_c * 8 + 4) * 0x400;
}

