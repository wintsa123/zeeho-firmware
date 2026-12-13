// 功能：功能未能确认；可见对 QQuickEventPoint::exclusiveGrabber 的调用。
// rea decompile_all
// name: FUN_003ac668
// address: 0x3ac668
// body: available
// range: 0x3ac668-0x3ac83b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_003ac668(long *param_1,long *param_2,long *param_3)

{
  int iVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  QQuickEventPoint *this;
  long lVar5;
  long *plVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  
  *param_1 = (long)&QArrayData::shared_null;
  iVar4 = (**(code **)(*param_3 + 0xe8))(param_3);
  cVar2 = (**(code **)(*param_3 + 0x70))(param_3);
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*param_3 + 0x88))(param_3);
  }
  iVar10 = 0;
  do {
    if (iVar4 <= iVar10) {
      return param_1;
    }
    this = (QQuickEventPoint *)(**(code **)(*param_3 + 0xf0))(param_3,iVar10);
    lVar5 = (**(code **)(*param_3 + 0x90))(param_3);
    if ((((lVar5 == 0) || (*(int *)(lVar5 + 0x24) != 0)) &&
        ((cVar2 != '\0' ||
         (((plVar6 = (long *)QQuickEventPoint::exclusiveGrabber(this), plVar6 == (long *)0x0 ||
           (param_2 == plVar6)) ||
          (cVar3 = (**(code **)(*param_2 + 0xa0))(param_2,this), cVar3 != '\0')))))) &&
       ((*(int *)(this + 0x88) != 8 &&
        (cVar3 = (**(code **)(*param_2 + 0x78))(param_2,this), cVar3 != '\0')))) {
      iVar1 = *(int *)(*param_1 + 4);
      uVar9 = *(uint *)(*param_1 + 8);
      cVar3 = FUN_00229bf8();
      lVar5 = *param_1;
      uVar7 = iVar1 + 1;
      uVar9 = uVar9 & 0x7fffffff;
      if (cVar3 == '\0') {
        if (uVar9 < uVar7) {
          lVar8 = 8;
          goto LAB_003ac7dc;
        }
        lVar8 = *(long *)(lVar5 + 0x10) + (long)*(int *)(lVar5 + 4) * 8;
      }
      else {
        lVar8 = (ulong)(uVar9 < uVar7) << 3;
LAB_003ac7dc:
        if (uVar9 < uVar7) {
          uVar7 = *(int *)(lVar5 + 4) + 1;
        }
        else {
          uVar7 = *(uint *)(lVar5 + 8) & 0x7fffffff;
        }
        FUN_003ab728(param_1,*(int *)(lVar5 + 4),uVar7,lVar8);
        lVar8 = *param_1;
        lVar5 = *(long *)(lVar8 + 0x10) + (long)*(int *)(lVar8 + 4) * 8;
      }
      *(QQuickEventPoint **)(lVar8 + lVar5) = this;
      *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
    }
    iVar10 = iVar10 + 1;
  } while( true );
}

