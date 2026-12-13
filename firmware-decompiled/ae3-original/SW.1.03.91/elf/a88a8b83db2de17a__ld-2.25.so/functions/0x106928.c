// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: add_path.isra.2.constprop.8
// address: 0x106928
// body: available
// range: 0x106928-0x106a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void add_path_isra_2_constprop_8(char *param_1,long *param_2)

{
  ulong uVar1;
  uint uVar2;
  long *plVar3;
  undefined1 *puVar4;
  void *pvVar5;
  ulong uVar6;
  long lVar7;
  char *__dest;
  
  if (param_2 == (long *)0xffffffffffffffff) {
    return;
  }
  lVar7 = *param_2;
  do {
    while( true ) {
      param_2 = param_2 + 1;
      uVar6 = *(ulong *)(lVar7 + 0x20);
      plVar3 = *(long **)(param_1 + 8);
      uVar1 = uVar6;
      if (uVar6 < 2) {
        uVar1 = 2;
      }
      if (*param_1 == '\0') break;
      lVar7 = *param_2;
      *plVar3 = *plVar3 + uVar1;
      *(int *)(plVar3 + 1) = (int)plVar3[1] + 1;
      if (lVar7 == 0) {
        return;
      }
    }
    uVar2 = *(uint *)(param_1 + 4);
    __dest = *(char **)(param_1 + 0x10);
    *(uint *)(param_1 + 4) = uVar2 + 1;
    plVar3[(ulong)uVar2 * 2 + 2] = (long)__dest;
    if (uVar6 < 2) {
      *(char **)(param_1 + 0x10) = __dest + 1;
      *__dest = (uVar6 != 0) + '.';
      puVar4 = *(undefined1 **)(param_1 + 0x10);
    }
    else {
      pvVar5 = memcpy(__dest,*(void **)(lVar7 + 0x18),uVar6 - 1);
      puVar4 = (undefined1 *)((long)pvVar5 + (uVar6 - 1));
    }
    *(undefined1 **)(param_1 + 0x10) = puVar4 + 1;
    *puVar4 = 0;
    *(undefined4 *)(plVar3 + (ulong)uVar2 * 2 + 3) = 0;
    lVar7 = *param_2;
  } while (lVar7 != 0);
  return;
}

