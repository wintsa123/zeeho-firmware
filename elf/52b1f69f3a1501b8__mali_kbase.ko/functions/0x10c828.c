// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: kbase_js_set_ctx_priority
// address: 0x10c828
// body: available
// range: 0x10c828-0x10c883 inclusive
// range: 0x10c888-0x10c907 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_js_set_ctx_priority(long param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  undefined8 *puVar9;
  
  _mcount();
  if (*(uint *)(param_1 + 0x208d4) != param_2) {
    lVar8 = *(long *)(param_1 + 8);
    if (*(char *)(lVar8 + 0x2783) != '\0') {
      plVar5 = (long *)(param_1 + 0x3e0);
      lVar6 = lVar8 + (-(ulong)(param_2 >> 0x1f) & 0xfffffff000000000 | (ulong)param_2 << 4) + 0x4d8
      ;
      uVar7 = 0;
      do {
        while( true ) {
          uVar4 = *(uint *)(param_1 + 0x1fe78);
          lVar1 = lVar6 + 0x90;
          lVar2 = *plVar5;
          plVar3 = (long *)plVar5[1];
          *(long **)(lVar2 + 8) = plVar3;
          *plVar3 = lVar2;
          if ((1 << (ulong)(uVar7 & 0x1f) & uVar4) != 0) break;
          puVar9 = *(undefined8 **)(lVar6 + 0x98);
          uVar7 = uVar7 + 1;
          *(long **)(lVar6 + 0x98) = plVar5;
          lVar6 = lVar6 + 0x30;
          *plVar5 = lVar1;
          plVar5[1] = (long)puVar9;
          *puVar9 = plVar5;
          plVar5 = plVar5 + 2;
          if ((int)(uint)*(byte *)(lVar8 + 0x2783) <= (int)uVar7) goto LAB_0010c8f8;
        }
        puVar9 = *(undefined8 **)(lVar6 + 8);
        uVar7 = uVar7 + 1;
        *(long **)(lVar6 + 8) = plVar5;
        *plVar5 = lVar6;
        plVar5[1] = (long)puVar9;
        lVar6 = lVar6 + 0x30;
        *puVar9 = plVar5;
        plVar5 = plVar5 + 2;
      } while ((int)uVar7 < (int)(uint)*(byte *)(lVar8 + 0x2783));
    }
LAB_0010c8f8:
    *(uint *)(param_1 + 0x208d4) = param_2;
  }
  return;
}

