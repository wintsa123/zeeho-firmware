// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_002e065c
// address: 0x2e065c
// body: available
// range: 0x2e065c-0x2e074f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_002e065c(long *param_1,undefined8 *param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  void *__s2;
  ulong uVar5;
  ulong *puVar6;
  long lVar7;
  
  if ((int)param_1[1] != 0) {
    lVar7 = *param_1;
    if (*(int *)((long)param_2 + 0xc) == 0) {
      FUN_002df2cc(param_2);
    }
    uVar2 = *(uint *)(param_1 + 1);
    uVar3 = 0;
    if (uVar2 != 0) {
      uVar3 = *(uint *)((long)param_2 + 0xc) / uVar2;
    }
    for (puVar6 = *(ulong **)(lVar7 + (ulong)(*(uint *)((long)param_2 + 0xc) - uVar3 * uVar2) * 8);
        puVar6 != (ulong *)0x0; puVar6 = (ulong *)(*puVar6 & 0xfffffffffffffffc)) {
      if ((int)puVar6[1] == *(int *)(param_2 + 1)) {
        iVar4 = *(int *)((long)puVar6 + 0xc);
        if (*(int *)((long)param_2 + 0xc) == 0) {
          FUN_002df2cc(param_2);
        }
        if (iVar4 == *(int *)((long)param_2 + 0xc)) {
          __s2 = (void *)puVar6[3];
          if ((*puVar6 & 1) == 0) {
            iVar4 = memcmp((void *)*param_2,__s2,(long)(int)(uint)puVar6[1]);
            if (iVar4 == 0) {
              return puVar6;
            }
          }
          else {
            uVar5 = 0;
            do {
              if ((uint)puVar6[1] == uVar5) {
                return puVar6;
              }
              lVar7 = uVar5 * 2;
              pbVar1 = (byte *)((long)*param_2 + uVar5);
              uVar5 = uVar5 + 1;
            } while (*(ushort *)((long)__s2 + lVar7 + *(long *)((long)__s2 + 0x10)) ==
                     (ushort)*pbVar1);
          }
        }
      }
    }
  }
  return (ulong *)0x0;
}

