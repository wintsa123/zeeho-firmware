// 功能：功能未能确认；检查条件 *param_2 == 0。
// rea decompile_all
// name: FUN_00412e58
// address: 0x412e58
// body: available
// range: 0x412e58-0x41303f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x412e88 to 0x427ff0 FUN_00427ff0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00412e58(long param_1,int *param_2)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  
  plVar11 = *(long **)(param_2 + 2);
  if ((long *)(param_2 + 2) == plVar11) {
    FUN_00427ff0(2,"No survey data received");
    return;
  }
  if (*param_2 == 0) {
    plVar8 = (long *)*plVar11;
    plVar11 = plVar11 + -7;
    while( true ) {
      plVar9 = plVar8 + -7;
      plVar1 = plVar11 + 7;
      if ((long *)(param_2 + 2) == plVar1) break;
      lVar7 = 0;
      do {
        if (*(int *)(*(long *)(param_1 + 0x890) + 4) <= (int)lVar7) goto LAB_00412f90;
        lVar5 = *(long *)(*(long *)(param_1 + 0x890) + 8) + lVar7 * 0x50;
        lVar7 = lVar7 + 1;
      } while (*(int *)((long)plVar11 + 4) != *(int *)(lVar5 + 4));
      if ((*(uint *)(lVar5 + 8) & 1) == 0) {
        lVar7 = plVar11[7];
        *(long *)(lVar7 + 8) = plVar11[8];
        *(long *)plVar11[8] = lVar7;
        plVar11[7] = 0;
        plVar11[8] = 0;
        plVar10 = *(long **)(lVar5 + 0x18);
        plVar11[7] = *plVar10;
        plVar11[8] = (long)plVar10;
        *(long **)(*plVar10 + 8) = plVar1;
        *plVar10 = (long)plVar1;
        iVar2 = *(int *)(param_1 + 0x8e0);
        cVar3 = (char)plVar11[1];
        if (iVar2 == 0) {
          *(char *)(lVar5 + 0x20) = cVar3;
LAB_00412ffc:
          *(char *)(param_1 + 0x8e4) = cVar3;
        }
        else {
          if ((*(long *)(lVar5 + 0x10) == lVar5 + 0x10) || (cVar3 < *(char *)(lVar5 + 0x20))) {
            *(char *)(lVar5 + 0x20) = cVar3;
          }
          if (cVar3 < *(char *)(param_1 + 0x8e4)) goto LAB_00412ffc;
        }
        *(int *)(param_1 + 0x8e0) = iVar2 + 1;
      }
LAB_00412f90:
      plVar8 = (long *)*plVar8;
      plVar11 = plVar9;
    }
  }
  else if ((plVar11 + -7 != (long *)0x0) && (iVar2 = *(int *)((long)plVar11 + -0x34), iVar2 != 0)) {
    lVar7 = 0;
    do {
      if (*(int *)(*(long *)(param_1 + 0x890) + 4) <= (int)lVar7) {
        return;
      }
      lVar5 = *(long *)(*(long *)(param_1 + 0x890) + 8) + lVar7 * 0x50;
      lVar7 = lVar7 + 1;
    } while (iVar2 != *(int *)(lVar5 + 4));
    if ((*(uint *)(lVar5 + 8) & 1) == 0) {
      FUN_00427ff0(2,"Single Channel Survey: (freq=%d channel_time=%ld channel_time_busy=%ld)",iVar2
                   ,plVar11[-5],plVar11[-4]);
      uVar6 = plVar11[-5];
      if ((*(ulong *)(param_1 + 0x8e8) < uVar6) && ((ulong)plVar11[-4] < uVar6)) {
        uVar6 = uVar6 - *(ulong *)(param_1 + 0x8e8);
        uVar4 = 0;
        if (uVar6 != 0) {
          uVar4 = (undefined1)((ulong)((plVar11[-4] - *(long *)(param_1 + 0x8f0)) * 0xff) / uVar6);
        }
        *(undefined1 *)(param_1 + 0x8f8) = uVar4;
        FUN_00427ff0(2,"Channel Utilization: %d");
      }
      *(long *)(param_1 + 0x8e8) = plVar11[-5];
      *(long *)(param_1 + 0x8f0) = plVar11[-4];
    }
  }
  return;
}

