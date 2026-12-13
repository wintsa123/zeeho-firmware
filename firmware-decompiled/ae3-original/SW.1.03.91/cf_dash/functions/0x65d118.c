// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0065d118
// address: 0x65d118
// body: available
// range: 0x65d118-0x65d1af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0065d118(long *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  uint uVar5;
  ulong uVar6;
  long *plVar7;
  uint uVar8;
  
  plVar7 = (long *)*param_1;
  uVar5 = *(uint *)(plVar7 + 4);
  if (uVar5 == 0) {
    if (param_3 == (uint *)0x0) {
      return param_1;
    }
    uVar8 = *(uint *)((long)plVar7 + 0x24) ^ *param_2;
  }
  else {
    uVar8 = *(uint *)((long)plVar7 + 0x24) ^ *param_2;
    if (param_3 == (uint *)0x0) goto LAB_0065d154;
  }
  *param_3 = uVar8;
  uVar5 = *(uint *)(plVar7 + 4);
  if (uVar5 == 0) {
    return param_1;
  }
LAB_0065d154:
  uVar1 = 0;
  if (uVar5 != 0) {
    uVar1 = uVar8 / uVar5;
  }
  uVar6 = (ulong)(uVar8 - uVar1 * uVar5);
  plVar3 = (long *)(plVar7[1] + uVar6 * 8);
  plVar4 = *(long **)(plVar7[1] + uVar6 * 8);
  if (plVar7 != plVar4) {
    uVar5 = *(uint *)(plVar4 + 1);
    plVar2 = plVar3;
    plVar3 = plVar4;
    while( true ) {
      if ((uVar5 == uVar8) && (*param_2 == *(uint *)((long)plVar3 + 0xc))) {
        return plVar2;
      }
      plVar4 = (long *)*plVar3;
      if (plVar7 == plVar4) break;
      uVar5 = *(uint *)(plVar4 + 1);
      plVar2 = plVar3;
      plVar3 = plVar4;
    }
  }
  return plVar3;
}

