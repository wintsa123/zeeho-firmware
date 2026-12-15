// 功能：功能未能确认；可见对 QListData::realloc、QListData::detach 的调用。
// rea decompile_all
// name: FUN_00689c90
// address: 0x689c90
// body: available
// range: 0x689c90-0x689dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00689c90(long *param_1,long param_2,long param_3)

{
  code *pcVar1;
  undefined8 *puVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int *piVar6;
  int *piVar7;
  long lVar8;
  
  *param_1 = (long)&QListData::shared_null;
  if (QListData::shared_null._4_4_ < (int)param_3) {
    if ((uint)QListData::shared_null < 2) {
      QListData::realloc((int)param_1);
    }
    else {
      pcVar1 = __floatunditf + (long)_qt_metacall * 8;
      piVar6 = (int *)QListData::detach((int)param_1);
      lVar8 = *param_1;
      iVar3 = *(int *)(lVar8 + 0xc);
      for (puVar2 = (undefined8 *)(lVar8 + 0x10 + (long)*(int *)(lVar8 + 8) * 8);
          puVar2 != (undefined8 *)(lVar8 + 0x10 + (long)iVar3 * 8); puVar2 = puVar2 + 1) {
        piVar7 = *(int **)pcVar1;
        *puVar2 = piVar7;
        if (1 < *piVar7 + 1U) {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar5) {
            *piVar7 = *piVar7 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
          while (cVar4 != '\0') {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar5) {
              *piVar7 = *piVar7 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          }
        }
        pcVar1 = pcVar1 + 8;
      }
      if (*piVar6 != 0) {
        if (*piVar6 == -1) goto LAB_00689cc4;
        do {
          iVar3 = *piVar6;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar5) {
            *piVar6 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar3 + -1 != 0) goto LAB_00689cc4;
      }
      FUN_00683438();
    }
  }
LAB_00689cc4:
  lVar8 = param_3 * 8 >> 3;
  if (0 < param_3 * 8) {
    do {
      FUN_005eab20(param_1,param_2);
      param_2 = param_2 + 8;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  return;
}

