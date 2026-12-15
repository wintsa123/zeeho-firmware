// 功能：功能未能确认；可见将字符数据转换为 Qt 字符串数据的操作。
// rea decompile_all
// name: FUN_00622ce0
// address: 0x622ce0
// body: available
// range: 0x622ce0-0x622dc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00622ce0(undefined8 *param_1,undefined8 param_2,uint param_3)

{
  char cVar1;
  bool bVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 uVar5;
  int *piVar6;
  long *plVar7;
  uint uVar8;
  long *plVar9;
  long lVar10;
  
  uVar3 = 0;
  if (DAT_0101bfe8 != 0) {
    uVar3 = param_3 / DAT_0101bfe8;
  }
  lVar10 = (ulong)param_3 - uVar3 * DAT_0101bfe8;
  plVar9 = *(long **)(DAT_0101bfe0 + lVar10 * 8);
  if (plVar9 != (long *)0x0) {
    uVar8 = *(uint *)((long *)*plVar9 + 1);
    plVar4 = (long *)*plVar9;
    do {
      plVar7 = plVar4;
      if (uVar8 == param_3) {
        if (*plVar9 != 0) {
          piVar6 = *(int **)(*plVar9 + 0x10);
          *param_1 = piVar6;
          if (*piVar6 + 1U < 2) {
            return param_1;
          }
          do {
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
            if (bVar2) {
              *piVar6 = *piVar6 + 1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          return param_1;
        }
        break;
      }
      plVar4 = (long *)*plVar7;
      if (plVar4 == (long *)0x0) break;
      uVar8 = *(uint *)(plVar4 + 1);
      uVar3 = 0;
      if (DAT_0101bfe8 != 0) {
        uVar3 = uVar8 / DAT_0101bfe8;
      }
      plVar9 = plVar7;
    } while (lVar10 == (ulong)uVar8 - uVar3 * DAT_0101bfe8);
  }
  uVar5 = QString::fromAscii_helper("#FFED00",7);
  *param_1 = uVar5;
  return param_1;
}

