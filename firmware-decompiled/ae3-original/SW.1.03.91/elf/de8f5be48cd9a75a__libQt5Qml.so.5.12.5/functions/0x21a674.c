// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_0021a674
// address: 0x21a674
// body: available
// range: 0x21a674-0x21a7df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_0021a674(long param_1,ulong *param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  size_t __n;
  long lVar7;
  ulong *__src;
  undefined4 local_8;
  
  puVar1 = *(ulong **)(param_1 + 0x48);
  puVar2 = *(ulong **)(param_1 + 0x50);
  lVar6 = ((long)puVar2 - (long)puVar1 >> 3) * -0x5555555555555555;
  __src = puVar1;
  do {
    while( true ) {
      if (lVar6 < 1) {
        if (((puVar2 == __src) || (*__src != *param_2)) || ((int)__src[2] != (int)param_2[2])) {
          if (puVar2 == *(ulong **)(param_1 + 0x58)) {
            FUN_0021b3c4(param_1 + 0x48,__src);
          }
          else if (puVar2 == __src) {
            if (__src != (ulong *)0x0) {
              uVar3 = param_2[1];
              *__src = *param_2;
              __src[1] = uVar3;
              __src[2] = param_2[2];
            }
            *(ulong **)(param_1 + 0x50) = __src + 3;
          }
          else {
            uVar3 = *param_2;
            uVar4 = param_2[1];
            uVar5 = param_2[2];
            if (puVar2 != (ulong *)0x0) {
              *puVar2 = puVar2[-3];
              puVar2[1] = puVar2[-2];
              puVar2[2] = puVar2[-1];
            }
            *(ulong **)(param_1 + 0x50) = puVar2 + 3;
            if (__src != puVar2 + -3) {
              __n = (long)(puVar2 + -3) - (long)__src;
              memmove((void *)((long)puVar2 - __n),__src,__n);
            }
            *__src = uVar3;
            __src[1] = uVar4;
            local_8 = (undefined4)uVar5;
            *(undefined4 *)(__src + 2) = local_8;
          }
          __src = (ulong *)((long)__src + (*(long *)(param_1 + 0x48) - (long)puVar1));
        }
        return __src;
      }
      lVar7 = lVar6 >> 1;
      if (*param_2 <= __src[lVar7 * 3]) break;
LAB_0021a6dc:
      __src = __src + lVar7 * 3 + 3;
      lVar6 = (lVar6 - lVar7) + -1;
    }
    if (__src[lVar7 * 3] == *param_2) {
      if ((int)__src[lVar7 * 3 + 2] < (int)param_2[2]) goto LAB_0021a6dc;
    }
    lVar6 = lVar7;
  } while( true );
}

