// 功能：功能未能确认；记录 BTMusicPage 日志“BTMusicPage::getAudioVolume”。
// rea decompile_all
// name: FUN_0069c4e8
// address: 0x69c4e8
// body: available
// range: 0x69c4e8-0x69c6ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0069c5e4) */
/* WARNING: Removing unreachable block (ram,0x0069c5f4) */
/* WARNING: Removing unreachable block (ram,0x0069c6bc) */
/* WARNING: Removing unreachable block (ram,0x0069c6cc) */

void FUN_0069c4e8(long param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  long *local_10;
  long *local_8;
  
  _mmi_vlog(6,"BTMusicPage",0x21a,"BTMusicPage::getAudioVolume");
  mmi::audio::defaultAudioManager();
  plVar6 = local_10;
  plVar7 = *(long **)(param_1 + 0xb0);
  *(long **)(param_1 + 0xa8) = local_10;
  *(long **)(param_1 + 0xb0) = local_8;
  local_10 = (long *)0x0;
  local_8 = (long *)0x0;
  if (plVar7 != (long *)0x0) {
    plVar6 = plVar7 + 1;
    do {
      lVar4 = *plVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar6,0x10);
      if (bVar3) {
        *(int *)plVar6 = (int)lVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((int)lVar4 == 1) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      piVar1 = (int *)((long)plVar7 + 0xc);
      do {
        iVar5 = *piVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar5 == 1) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
      plVar6 = local_8;
      if (local_8 != (long *)0x0) {
        plVar7 = local_8 + 1;
        do {
          lVar4 = *plVar7;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
          if (bVar3) {
            *(int *)plVar7 = (int)lVar4 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if ((int)lVar4 == 1) {
          (**(code **)(*local_8 + 0x10))(local_8);
          piVar1 = (int *)((long)plVar6 + 0xc);
          do {
            iVar5 = *piVar1;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = iVar5 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar5 == 1) {
            (**(code **)(*plVar6 + 0x18))(plVar6);
          }
        }
      }
    }
    plVar6 = *(long **)(param_1 + 0xa8);
  }
  iVar5 = (**(code **)(*plVar6 + 0x18))(plVar6,0,&local_10);
  if (iVar5 == 0) {
    _mmi_vlog(4,"BTMusicPage",0x224,"getVolume, streamType: %d, volume: %d",0,
              (ulong)local_10 & 0xffffffff);
    FUN_0069b898(param_1,(ulong)local_10 & 0xff);
    return;
  }
  _mmi_vlog(4,"BTMusicPage",0x222,"getVolume failed %d",iVar5);
  return;
}

