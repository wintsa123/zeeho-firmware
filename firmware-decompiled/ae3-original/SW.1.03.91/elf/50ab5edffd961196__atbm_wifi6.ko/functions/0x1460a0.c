// 功能：功能未能确认；可见对 _mcount、ieee80211_assign_sta_hdr 的调用。
// rea decompile_all
// name: FUN_001460a0
// address: 0x1460a0
// body: available
// range: 0x1460a0-0x14616b inclusive
// range: 0x146170-0x146273 inclusive
// range: 0x146278-0x1463af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001460a0(long param_1,long param_2,byte param_3,long param_4,long param_5)

{
  undefined4 *puVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  code *pcVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  undefined4 *puVar11;
  long lVar12;
  long *plVar13;
  undefined8 uVar14;
  undefined4 *puVar15;
  
  _mcount();
  if (param_5 == 0) {
    if ((param_3 & param_2 != 0) != 0) goto LAB_0014611c;
    if (param_2 != 0) goto LAB_00146174;
    bVar4 = false;
LAB_00146294:
    if (param_4 != 0) {
      cVar2 = *(char *)(param_4 + 0x1f0);
      goto LAB_001461e4;
    }
    iVar10 = (int)*(char *)(param_5 + 0x1f0);
    bVar6 = false;
    bVar5 = false;
    bVar4 = false;
  }
  else {
    plVar13 = *(long **)(param_1 + 0x148);
    *(long *)(param_1 + 0x148) = param_5 + 0x18;
    *(long *)(param_5 + 0x18) = param_1 + 0x140;
    *(long **)(param_5 + 0x20) = plVar13;
    *plVar13 = param_5 + 0x18;
    if ((param_3 & param_2 != 0) != 0) {
      if ((param_4 != 0) && (*(int *)(param_5 + 0x1e8) == 0xfac04)) {
        puVar11 = (undefined4 *)(param_5 + 0x9e);
        puVar15 = (undefined4 *)(param_4 + 0x9e);
        do {
          puVar1 = (undefined4 *)((long)puVar11 + 6);
          *puVar11 = *puVar15;
          *(undefined4 *)((long)puVar11 + 2) = *(undefined4 *)((long)puVar15 + 2);
          puVar11 = puVar1;
          puVar15 = (undefined4 *)((long)puVar15 + 6);
        } while ((undefined4 *)(param_5 + 0x104) != puVar1);
      }
LAB_0014611c:
      *(long *)(param_2 + 0x58) = param_5;
      ieee80211_assign_sta_hdr(param_2);
      goto LAB_0014612c;
    }
    if (param_2 != 0) {
LAB_00146174:
      if (param_4 == 0) {
        cVar2 = *(char *)(param_5 + 0x1f0);
      }
      else {
        cVar2 = *(char *)(param_4 + 0x1f0);
      }
      *(long *)(param_2 + ((long)cVar2 + 4) * 8 + 8) = param_5;
      goto LAB_0014612c;
    }
    if (param_4 == 0) {
      bVar4 = true;
      goto LAB_00146294;
    }
    cVar2 = *(char *)(param_4 + 0x1f0);
    if (*(char *)(param_5 + 0x1f0) != cVar2) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0x1461e0);
      (*pcVar7)();
    }
    bVar4 = true;
LAB_001461e4:
    iVar10 = (int)cVar2;
    bVar6 = bVar4;
    if (param_4 == *(long *)(param_1 + 0x368)) {
      lVar12 = *(long *)(param_1 + 0x378);
      bVar5 = bVar4;
      if (param_4 == *(long *)(param_1 + 0x370)) {
        bVar9 = param_5 == 0;
        bVar8 = lVar12 == param_4;
        bVar3 = bVar4;
        if (param_5 != 0) goto LAB_00146348;
      }
      else {
        bVar6 = false;
        bVar8 = lVar12 == param_4;
        bVar9 = false;
        bVar3 = false;
        if (param_5 != 0) goto LAB_0014621c;
      }
      bVar8 = lVar12 == param_4;
      FUN_00145ff0(param_1,0xffffffff,1,0);
      bVar6 = bVar3;
LAB_00146348:
      if (!bVar9) goto LAB_0014621c;
      bVar3 = (bool)(bVar8 & param_5 == 0);
      FUN_00145ff0(param_1,0xffffffff,0,1);
    }
    else {
      if (param_4 == *(long *)(param_1 + 0x370)) {
        bVar9 = param_5 == 0;
        bVar8 = *(long *)(param_1 + 0x378) == param_4;
        bVar5 = false;
        goto LAB_00146348;
      }
      bVar6 = false;
      bVar8 = *(long *)(param_1 + 0x378) == param_4;
      bVar5 = false;
LAB_0014621c:
      bVar3 = (bool)(bVar8 & param_5 == 0);
    }
    bVar4 = (bool)(bVar4 & bVar8);
    if (bVar3) {
      *(undefined8 *)(param_1 + 0x378) = 0;
    }
  }
  *(long *)(param_1 + ((long)iVar10 + 0x66) * 8 + 8) = param_5;
  if (bVar5) {
    FUN_00145ff0(param_1,(long)*(char *)(param_5 + 0x1f0),1,0);
  }
  if (bVar6) {
    FUN_00145ff0(param_1,(long)*(char *)(param_5 + 0x1f0),0,1);
  }
  if (bVar4) {
    uVar14 = 0;
    if ((int)*(char *)(param_5 + 0x1f0) - 4U < 2) {
      uVar14 = *(undefined8 *)(param_1 + (long)(int)*(char *)(param_5 + 0x1f0) * 8 + 0x338);
    }
    *(undefined8 *)(param_1 + 0x378) = uVar14;
  }
LAB_0014612c:
  if (param_4 != 0) {
    lVar12 = *(long *)(param_4 + 0x18);
    plVar13 = *(long **)(param_4 + 0x20);
    *(long **)(lVar12 + 8) = plVar13;
    *plVar13 = lVar12;
    *(undefined8 *)(param_4 + 0x18) = 0xdead000000000100;
    *(undefined1 **)(param_4 + 0x20) = &DAT_dead000000000200;
  }
  return;
}

