// 功能：功能未能确认；检查条件 param_2 == 1。
// rea decompile_all
// name: FUN_006301e0
// address: 0x6301e0
// body: available
// range: 0x6301e0-0x6302c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006301e0(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  
  if (param_2 == 1) {
    puVar2 = param_1 + 6;
    *puVar2 = 0;
  }
  else {
                    /* try { // try from 00630208 to 0063020b has its CatchHandler @ 006302c4 */
    puVar2 = (undefined8 *)FUN_00626658(param_2);
  }
  plVar3 = (long *)param_1[2];
  param_1[2] = 0;
  if (plVar3 != (long *)0x0) {
    lVar6 = 0;
LAB_00630244:
    do {
      plVar5 = (long *)*plVar3;
      uVar1 = 0;
      if (param_2 != 0) {
        uVar1 = *(uint *)(plVar3 + 1) / param_2;
      }
      lVar4 = (ulong)*(uint *)(plVar3 + 1) - uVar1 * param_2;
      if ((long *)puVar2[lVar4] == (long *)0x0) {
        *plVar3 = param_1[2];
        param_1[2] = plVar3;
        puVar2[lVar4] = param_1 + 2;
        if (*plVar3 != 0) {
          puVar2[lVar6] = plVar3;
          plVar3 = plVar5;
          lVar6 = lVar4;
          if (plVar5 == (long *)0x0) break;
          goto LAB_00630244;
        }
        lVar6 = lVar4;
      }
      else {
        *plVar3 = *(long *)puVar2[lVar4];
        *(long **)puVar2[lVar4] = plVar3;
      }
      plVar3 = plVar5;
    } while (plVar5 != (long *)0x0);
  }
  if ((undefined8 *)*param_1 != param_1 + 6) {
    operator_delete((undefined8 *)*param_1);
  }
  *param_1 = puVar2;
  param_1[1] = param_2;
  return;
}

