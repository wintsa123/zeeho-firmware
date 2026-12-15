// 功能：功能未能确认；可见对 open、fchdir 的调用。
// rea decompile_all
// name: fts_children
// address: 0x1c0d70
// body: available
// range: 0x1c0d70-0x1c0ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long fts_children(long *param_1,uint param_2)

{
  uint uVar1;
  undefined *puVar2;
  void *__ptr;
  int __fd;
  int iVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  long lVar7;
  
  if ((param_2 & 0xfffffeff) != 0) {
    puVar2 = PTR_00246e40;
    lVar4 = tpidr_el0;
    *(undefined4 *)(puVar2 + lVar4) = 0x16;
    return 0;
  }
  lVar4 = tpidr_el0;
  puVar2 = PTR_00246e40;
  uVar1 = *(uint *)(param_1 + 8);
  lVar7 = *param_1;
  *(undefined4 *)(puVar2 + lVar4) = 0;
  if ((uVar1 >> 9 & 1) == 0) {
    if (*(short *)(lVar7 + 0x5e) == 9) {
      return *(long *)(lVar7 + 0x10);
    }
    if (*(short *)(lVar7 + 0x5e) == 1) {
      __ptr = (void *)param_1[1];
      while (__ptr != (void *)0x0) {
        pvVar5 = *(void **)((long)__ptr + 0x10);
        free(__ptr);
        __ptr = pvVar5;
      }
      uVar6 = 1;
      if (param_2 == 0x100) {
        uVar6 = 2;
        *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x100;
      }
      if (((*(short *)(lVar7 + 0x5c) != 0) || (**(char **)(lVar7 + 0x28) == '/')) ||
         ((*(uint *)(param_1 + 8) >> 2 & 1) != 0)) {
        lVar4 = FUN_001bfbf0(param_1,uVar6);
        param_1[1] = lVar4;
        return lVar4;
      }
      __fd = open(".",0,0);
      if (-1 < __fd) {
        lVar4 = FUN_001bfbf0(param_1,uVar6);
        param_1[1] = lVar4;
        iVar3 = fchdir(__fd);
        if (iVar3 == 0) {
          close(__fd);
          return param_1[1];
        }
      }
    }
  }
  return 0;
}

