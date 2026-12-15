// 功能：功能未能确认；可见对 QVariant::QVariant、QVariant 的调用。
// rea decompile_all
// name: FUN_006743d4
// address: 0x6743d4
// body: available
// range: 0x6743d4-0x6745db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006743d4(int param_1,void *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  int *piVar5;
  long *plVar6;
  long lVar7;
  undefined4 uVar8;
  long lVar9;
  undefined8 uVar10;
  QArrayData *local_18;
  undefined4 local_10 [4];
  
  if (param_1 == 0) {
    if (param_2 == (void *)0x0) {
      return;
    }
    piVar5 = *(int **)((long)param_2 + 0x10);
    if (piVar5 != (int *)0x0) {
      do {
        iVar1 = *piVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar3) {
          *piVar5 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if ((iVar1 + -1 == 0) && (*(void **)((long)param_2 + 0x10) != (void *)0x0)) {
        operator_delete(*(void **)((long)param_2 + 0x10));
      }
    }
    operator_delete(param_2,0x20);
    return;
  }
  if (param_1 != 1) {
    return;
  }
  lVar7 = *(long *)((long)param_2 + 0x10);
  if ((lVar7 == 0) || (*(int *)(lVar7 + 4) == 0)) {
    return;
  }
  lVar9 = *(long *)((long)param_2 + 0x18);
  if (lVar9 == 0) {
    return;
  }
  if (*(int *)(lVar7 + 4) == 0) {
    local_10[0] = 2;
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0x67455c);
    (*pcVar4)();
  }
  local_10[0] = 2;
  if (*(int *)(*(long *)(lVar9 + 0x58) + 0x14) != 0) {
    plVar6 = (long *)FUN_0065d118(lVar9 + 0x58,local_10,0);
    if (*plVar6 != *(long *)(lVar9 + 0x58)) {
      lVar7 = *(long *)((long)param_2 + 0x10);
      uVar8 = *(undefined4 *)(*plVar6 + 0x10);
      goto joined_r0x0067458c;
    }
    lVar7 = *(long *)((long)param_2 + 0x10);
  }
  uVar8 = 0xffffffff;
joined_r0x0067458c:
  if (lVar7 != 0) {
    uVar10 = 0;
    if (*(int *)(lVar7 + 4) != 0) {
      uVar10 = *(undefined8 *)((long)param_2 + 0x18);
    }
    if ((lVar7 != 0) && (*(int *)(lVar7 + 4) != 0)) {
      local_18 = *(QArrayData **)(*(long *)(*(long *)((long)param_2 + 0x18) + 0x90) + 0x50);
      if (1 < *(int *)local_18 + 1U) {
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_18,0x10);
          if (bVar3) {
            *(int *)local_18 = *(int *)local_18 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
                    /* try { // try from 0067449c to 0067449f has its CatchHandler @ 006745fc */
      QVariant::QVariant((QVariant *)local_10,(QString *)&local_18);
                    /* try { // try from 006744ac to 006744af has its CatchHandler @ 006745dc */
      FUN_0068ae18(uVar10,uVar8,(QVariant *)local_10);
      QVariant::~QVariant((QVariant *)local_10);
      if (*(int *)local_18 != 0) {
        if (*(int *)local_18 == -1) {
          return;
        }
        do {
          iVar1 = *(int *)local_18;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_18,0x10);
          if (bVar3) {
            *(int *)local_18 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 + -1 != 0) {
          return;
        }
      }
      QArrayData::deallocate(local_18,2,8);
      return;
    }
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1000,0x674568);
  (*pcVar4)();
}

