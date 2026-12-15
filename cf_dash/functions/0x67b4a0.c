// 功能：功能未能确认；可见对 mmi::audio::defaultAudioManager、mmi::settings::defaultSettingsManager 的调用。
// rea decompile_all
// name: FUN_0067b4a0
// address: 0x67b4a0
// body: available
// range: 0x67b4a0-0x67b797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0067b738) */
/* WARNING: Removing unreachable block (ram,0x0067b584) */
/* WARNING: Removing unreachable block (ram,0x0067b588) */
/* WARNING: Removing unreachable block (ram,0x0067b590) */
/* WARNING: Removing unreachable block (ram,0x0067b598) */
/* WARNING: Removing unreachable block (ram,0x0067b658) */
/* WARNING: Removing unreachable block (ram,0x0067b66c) */
/* WARNING: Removing unreachable block (ram,0x0067b674) */
/* WARNING: Removing unreachable block (ram,0x0067b6cc) */
/* WARNING: Removing unreachable block (ram,0x0067b51c) */
/* WARNING: Removing unreachable block (ram,0x0067b520) */
/* WARNING: Removing unreachable block (ram,0x0067b528) */
/* WARNING: Removing unreachable block (ram,0x0067b530) */
/* WARNING: Removing unreachable block (ram,0x0067b618) */
/* WARNING: Removing unreachable block (ram,0x0067b62c) */
/* WARNING: Removing unreachable block (ram,0x0067b634) */
/* WARNING: Removing unreachable block (ram,0x0067b5e8) */
/* WARNING: Removing unreachable block (ram,0x0067b5f8) */
/* WARNING: Removing unreachable block (ram,0x0067b6d4) */
/* WARNING: Removing unreachable block (ram,0x0067b6e4) */
/* WARNING: Removing unreachable block (ram,0x0067b63c) */
/* WARNING: Removing unreachable block (ram,0x0067b644) */
/* WARNING: Removing unreachable block (ram,0x0067b5b8) */
/* WARNING: Removing unreachable block (ram,0x0067b5c8) */
/* WARNING: Removing unreachable block (ram,0x0067b740) */
/* WARNING: Removing unreachable block (ram,0x0067b750) */
/* WARNING: Removing unreachable block (ram,0x0067b67c) */
/* WARNING: Removing unreachable block (ram,0x0067b684) */

void FUN_0067b4a0(undefined8 *param_1)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_00689e58();
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *param_1 = &PTR_LAB_01009da8;
                    /* try { // try from 0067b4d4 to 0067b5a7 has its CatchHandler @ 0067b798 */
  mmi::audio::defaultAudioManager();
  plVar7 = (long *)param_1[0xf];
  param_1[0xe] = local_20;
  param_1[0xf] = local_18;
  if (plVar7 != (long *)0x0) {
    plVar1 = plVar7 + 1;
    do {
      lVar6 = *plVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      piVar2 = (int *)((long)plVar7 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
  }
  mmi::settings::defaultSettingsManager();
  plVar7 = (long *)param_1[0xd];
  param_1[0xc] = local_10;
  param_1[0xd] = local_8;
  if (plVar7 != (long *)0x0) {
    plVar1 = plVar7 + 1;
    do {
      lVar6 = *plVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      piVar2 = (int *)((long)plVar7 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
  }
  FUN_00678bf8(param_1);
  return;
}

