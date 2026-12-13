// 功能：析构 Muxer 对象。
// rea decompile_all
// name: CarbitECSDK::Muxer::~Muxer
// address: 0x1afe30
// body: available
// range: 0x1afe30-0x1b004f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1afffc to 0x195340 tihmstar::Manager::~Manager (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001afed4) */
/* WARNING: Removing unreachable block (ram,0x001afee4) */
/* WARNING: Removing unreachable block (ram,0x001aff84) */
/* WARNING: Removing unreachable block (ram,0x001aff94) */
/* CarbitECSDK::Muxer::~Muxer() */

void __thiscall CarbitECSDK::Muxer::~Muxer(Muxer *this)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  void *pvVar7;
  long *plVar8;
  void *pvVar9;
  
  *(undefined ***)this = &PTR_loopEvent_003469a0;
  imux_log(3,"[Muxer] destroing muxer");
  stop(this);
  if (*(code **)(this + 0xf0) != (code *)0x0) {
    (**(code **)(this + 0xf0))(this + 0xe0,this + 0xe0,3);
  }
  pvVar7 = *(void **)(this + 200);
  pvVar9 = *(void **)(this + 0xd0);
  if (pvVar7 != pvVar9) {
LAB_001afec8:
    do {
      plVar8 = *(long **)((long)pvVar7 + 8);
      if (plVar8 != (long *)0x0) {
        plVar1 = plVar8 + 1;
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
          (**(code **)(*plVar8 + 0x10))(plVar8);
          piVar2 = (int *)((long)plVar8 + 0xc);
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
            pvVar7 = (void *)((long)pvVar7 + 0x10);
            (**(code **)(*plVar8 + 0x18))(plVar8);
            if (pvVar9 == pvVar7) break;
            goto LAB_001afec8;
          }
        }
      }
      pvVar7 = (void *)((long)pvVar7 + 0x10);
    } while (pvVar9 != pvVar7);
    pvVar9 = *(void **)(this + 200);
  }
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  pvVar7 = *(void **)(this + 0xb0);
  pvVar9 = *(void **)(this + 0xb8);
  if (pvVar7 != pvVar9) {
LAB_001aff78:
    do {
      plVar8 = *(long **)((long)pvVar7 + 8);
      if (plVar8 != (long *)0x0) {
        plVar1 = plVar8 + 1;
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
          (**(code **)(*plVar8 + 0x10))(plVar8);
          piVar2 = (int *)((long)plVar8 + 0xc);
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
            pvVar7 = (void *)((long)pvVar7 + 0x10);
            (**(code **)(*plVar8 + 0x18))(plVar8);
            if (pvVar9 == pvVar7) break;
            goto LAB_001aff78;
          }
        }
      }
      pvVar7 = (void *)((long)pvVar7 + 0x10);
    } while (pvVar9 != pvVar7);
    pvVar9 = *(void **)(this + 0xb0);
  }
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  tihmstar::Manager::~Manager((Manager *)this);
  return;
}

