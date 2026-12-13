// 功能：析构 EasyConnectData 对象。
// rea decompile_all
// name: EasyConnectData::~EasyConnectData
// address: 0x5b9428
// body: available
// range: 0x5b9428-0x5b96c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x005b954c) */
/* WARNING: Removing unreachable block (ram,0x005b955c) */
/* WARNING: Removing unreachable block (ram,0x005b9478) */
/* WARNING: Removing unreachable block (ram,0x005b9494) */
/* WARNING: Removing unreachable block (ram,0x005b96a4) */
/* WARNING: Removing unreachable block (ram,0x005b951c) */
/* WARNING: Removing unreachable block (ram,0x005b952c) */
/* EasyConnectData::~EasyConnectData() */

void __thiscall EasyConnectData::~EasyConnectData(EasyConnectData *this)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  long lVar6;
  code *pcVar7;
  long *plVar8;
  long local_10;
  long *local_8;
  
  plVar5 = *(long **)(this + 0x10);
  *(undefined ***)this = &PTR_LAB_010067d8;
  plVar8 = *(long **)(this + 0x28);
  if ((plVar5 == (long *)0x0) || (lVar6 = *(long *)(this + 0x20), lVar6 == 0)) goto LAB_005b94ac;
  pcVar7 = *(code **)(*plVar5 + 0x38);
  local_10 = lVar6;
  local_8 = plVar8;
  if (plVar8 == (long *)0x0) {
    (*pcVar7)(plVar5,&local_10);
    if (local_8 != (long *)0x0) {
      plVar8 = local_8 + 1;
      plVar5 = local_8;
      goto LAB_005b95a4;
    }
  }
  else {
    plVar8 = plVar8 + 1;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)*plVar8 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    (*pcVar7)(plVar5,&local_10);
    plVar8 = local_8 + 1;
    plVar5 = local_8;
    if (local_8 != (long *)0x0) {
LAB_005b95a4:
      do {
        lVar6 = *plVar8;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
        if (bVar4) {
          *(int *)plVar8 = (int)lVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar6 == 1) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        piVar1 = (int *)((long)plVar5 + 0xc);
        do {
          iVar2 = *piVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar2 == 1) {
          (**(code **)(*plVar5 + 0x18))(plVar5);
          plVar8 = *(long **)(this + 0x28);
          goto LAB_005b94ac;
        }
      }
    }
  }
  plVar8 = *(long **)(this + 0x28);
LAB_005b94ac:
  if (plVar8 != (long *)0x0) {
    plVar5 = plVar8 + 1;
    do {
      lVar6 = *plVar5;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar5,0x10);
      if (bVar4) {
        *(int *)plVar5 = (int)lVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      piVar1 = (int *)((long)plVar8 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  plVar8 = *(long **)(this + 0x18);
  if (plVar8 != (long *)0x0) {
    plVar5 = plVar8 + 1;
    do {
      lVar6 = *plVar5;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar5,0x10);
      if (bVar4) {
        *(int *)plVar5 = (int)lVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      piVar1 = (int *)((long)plVar8 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  QObject::~QObject((QObject *)this);
  return;
}

