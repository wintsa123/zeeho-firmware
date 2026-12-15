// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: kbase_mem_pool_alloc_pages_locked
// address: 0x1257c8
// body: available
// range: 0x1257c8-0x125943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong kbase_mem_pool_alloc_pages_locked(long param_1,ulong param_2,ulong *param_3)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  uint uVar7;
  ulong *puVar8;
  ulong *puVar9;
  
  _mcount();
  uVar4 = (ulong)(uint)(1 << (ulong)(*(byte *)(param_1 + 0x18) & 0x1f));
  uVar3 = 0;
  if (uVar4 != 0) {
    uVar3 = param_2 / uVar4;
  }
  if (param_2 != uVar4 * uVar3) {
    return 0xffffffea;
  }
  if (*(ulong *)(param_1 + 8) < uVar3) {
    param_2 = 0xfffffff4;
  }
  else {
    if (uVar3 != 0) {
      uVar4 = 0;
      do {
        while( true ) {
          plVar5 = (long *)0x0;
          if (*(long *)(param_1 + 8) != 0) {
            plVar6 = *(long **)(param_1 + 0x20);
            plVar5 = plVar6 + -4;
            lVar1 = *plVar6;
            plVar2 = (long *)plVar6[1];
            *(long **)(lVar1 + 8) = plVar2;
            *plVar2 = lVar1;
            *plVar6 = (long)plVar6;
            plVar6[1] = (long)plVar6;
            *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
          }
          if (*(char *)(param_1 + 0x18) == '\0') break;
          puVar9 = param_3 + 1;
          *param_3 = ((long)(plVar5 + (_memstart_addr >> 0xc) * 8 + 0x820000000) >> 6) << 0xc | 3;
          if (1 < (uint)(1 << (ulong)(*(byte *)(param_1 + 0x18) & 0x1f))) {
            uVar7 = 1;
            puVar8 = puVar9;
            do {
              lVar1 = (long)(int)uVar7;
              uVar7 = uVar7 + 1;
              puVar9 = puVar8 + 1;
              *puVar8 = ((long)(plVar5 + (_memstart_addr >> 0xc) * 8 + 0x820000000) >> 6) * 0x1000 +
                        lVar1 * 0x1000 | 1;
              puVar8 = puVar9;
            } while (uVar7 < (uint)(1 << (ulong)(*(byte *)(param_1 + 0x18) & 0x1f)));
          }
          uVar4 = uVar4 + 1;
          param_3 = puVar9;
          if (uVar3 == uVar4) goto LAB_001258e4;
        }
        uVar4 = uVar4 + 1;
        *param_3 = ((long)(plVar5 + (_memstart_addr >> 0xc) * 8 + 0x820000000) >> 6) << 0xc;
        param_3 = param_3 + 1;
      } while (uVar3 != uVar4);
    }
LAB_001258e4:
    param_2 = param_2 & 0xffffffff;
  }
  return param_2;
}

