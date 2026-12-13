// 功能：功能未能确认；可见对 QQuickItem::height、QQuickItem::width 的调用。
// rea decompile_all
// name: FUN_00351574
// address: 0x351574
// body: available
// range: 0x351574-0x351817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00351574(long *param_1,long param_2,char param_3)

{
  QQuickItem *this;
  char cVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  code *pcVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined1 auVar10 [16];
  double dVar11;
  
  this = (QQuickItem *)param_1[1];
  plVar4 = param_1 + 0xaa;
  cVar1 = (**(code **)(*param_1 + 0xd0))();
  if (cVar1 == '\0') {
    dVar7 = (double)param_1[0xd8];
    dVar8 = (double)param_1[0xd9];
    lVar3 = FUN_002375c8(plVar4);
    if (lVar3 != 0) {
      plVar5 = (long *)FUN_002375c8(plVar4);
      iVar2 = (**(code **)(*plVar5 + 0x60))();
      if (iVar2 != 0) {
        pcVar6 = *(code **)(*param_1 + 0xd8);
        plVar5 = (long *)FUN_002375c8(plVar4);
        iVar2 = (**(code **)(*plVar5 + 0x60))();
        dVar9 = (double)(*pcVar6)(param_1,iVar2 + -1);
        goto LAB_003515f0;
      }
    }
    dVar9 = 0.0;
  }
  else {
    if ((*(byte *)((long)param_1 + 0x719) >> 3 & 1) == 0) {
      dVar7 = (double)FUN_0034ffcc(param_1);
    }
    else {
      dVar7 = (double)FUN_0034ffcc(param_1);
      dVar7 = dVar7 - (double)param_1[0xd9];
    }
    if ((*(byte *)((long)param_1 + 0x719) >> 2 & 1) == 0) {
      dVar8 = (double)FUN_0034ffcc(param_1);
    }
    else {
      dVar8 = (double)FUN_0034ffcc(param_1);
      dVar8 = dVar8 - (double)param_1[0xd8];
    }
    dVar9 = (double)FUN_003501ac(param_1);
  }
LAB_003515f0:
  lVar3 = FUN_002375c8(plVar4);
  if (lVar3 != 0) {
    plVar4 = (long *)FUN_002375c8(plVar4);
    iVar2 = (**(code **)(*plVar4 + 0x60))();
    if (iVar2 != 0) {
      if (((*(byte *)((long)param_1 + 0x719) & 1) == 0) || ((int)param_1[0xd7] != 2)) {
        dVar7 = (double)FUN_003501ac(param_1);
        if (param_3 == '\0') {
          dVar8 = (double)QQuickItem::height(this);
        }
        else {
          dVar8 = (double)QQuickItem::width(this);
        }
        dVar11 = -(dVar7 - dVar8);
      }
      else {
        dVar9 = dVar9 - dVar7;
        dVar11 = -dVar9;
        if (dVar7 != dVar8) {
          cVar1 = (**(code **)(*param_1 + 0xd0))(param_1);
          if (cVar1 == '\0') {
            dVar7 = (double)FUN_003501ac(param_1);
            dVar7 = dVar7 - dVar8;
            if (dVar7 < dVar9) goto LAB_0035170c;
          }
          else {
            dVar7 = (double)FUN_003501ac(param_1);
            dVar7 = dVar7 - dVar8;
            if (dVar9 <= dVar7) goto LAB_0035170c;
          }
          dVar11 = -dVar7;
        }
      }
      goto LAB_0035170c;
    }
  }
  cVar1 = (**(code **)(*param_1 + 0xd0))(param_1);
  if (cVar1 == '\0') {
    if (param_1[0xdc] == 0) {
      dVar7 = 0.0;
    }
    else {
      dVar7 = (double)(**(code **)(*param_1 + 0xf8))(param_1);
      dVar7 = -dVar7;
    }
    param_1[0xe2] = (long)dVar7;
  }
  if (param_3 == '\0') {
    dVar11 = (double)QQuickItem::height(this);
  }
  else {
    dVar11 = (double)QQuickItem::width(this);
  }
  dVar11 = dVar11 + 0.0;
LAB_0035170c:
  cVar1 = (**(code **)(*param_1 + 0xd0))(param_1);
  if (cVar1 == '\0') {
    dVar7 = (double)(**(code **)(*param_1 + 0x100))(param_1);
    dVar7 = (dVar11 - dVar7) - *(double *)(param_2 + 0x98);
    if (param_3 == '\0') {
      pcVar6 = *(code **)(*(long *)this + 400);
    }
    else {
      pcVar6 = *(code **)(*(long *)this + 0x188);
    }
    dVar8 = (double)(*pcVar6)(this);
    if (dVar7 <= dVar8) {
      dVar8 = dVar7;
    }
  }
  else {
    dVar7 = (double)(**(code **)(*param_1 + 0xf8))(param_1);
    dVar8 = (dVar11 - dVar7) - *(double *)(param_2 + 0x98);
  }
  auVar10._8_8_ = 0;
  auVar10._0_8_ = dVar8;
  return auVar10;
}

