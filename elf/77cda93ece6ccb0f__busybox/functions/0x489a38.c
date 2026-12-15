// 功能：功能未能确认；根据 *(undefined4 *)(param_1 + 0x10) 分派处理分支。
// rea decompile_all
// name: FUN_00489a38
// address: 0x489a38
// body: available
// range: 0x489a38-0x489a73 inclusive
// range: 0x489a78-0x489adb inclusive
// range: 0x489ae0-0x489af3 inclusive
// range: 0x489af8-0x489b0b inclusive
// range: 0x489b10-0x489b23 inclusive
// range: 0x489b28-0x489b43 inclusive
// range: 0x489b48-0x489b53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x489a70 to 0x495308 FUN_00495308 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x489b20 to 0x401080 FUN_00401080 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00489a38(long param_1)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined *puVar9;
  undefined1 *puVar10;
  undefined1 auStack_6 [6];
  
  puVar4 = *(undefined **)(param_1 + 8);
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 1:
    **(undefined8 **)(param_1 + 0x18) = *(undefined8 *)(puVar4 + 0x30);
    return;
  case 2:
    **(undefined8 **)(param_1 + 0x18) = puVar4;
    return;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00495308(0,0,0,"unsupported dlinfo request");
  case 4:
    plVar6 = *(long **)(param_1 + 0x18);
    bVar1 = false;
    break;
  case 5:
    plVar6 = *(long **)(param_1 + 0x18);
    bVar1 = true;
    break;
  case 6:
    FUN_00401080(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(puVar4 + 0x338));
    return;
  case 9:
    puVar7 = *(undefined8 **)(param_1 + 0x18);
    *puVar7 = 0;
    *puVar7 = *(undefined8 *)(puVar4 + 0x440);
    return;
  case 10:
    uVar5 = 0;
    if (*(long *)(puVar4 + 0x440) != 0) {
      uVar5 = FUN_00496fe8();
    }
    **(undefined8 **)(param_1 + 0x18) = uVar5;
    return;
  }
  if (bVar1) {
    *plVar6 = 0;
    *(undefined4 *)(plVar6 + 1) = 0;
    lVar8 = *(long *)(puVar4 + 0x128);
  }
  else {
    lVar8 = *(long *)(puVar4 + 0x128);
  }
  if (lVar8 == 0) {
    puVar9 = puVar4;
    do {
      lVar8 = *(long *)(puVar9 + 0x318);
      if (lVar8 != -1) {
        if (lVar8 == 0) {
          cVar3 = FUN_00491388(puVar9,puVar9 + 0x318,0xf,"RPATH");
          if (cVar3 == '\0') goto LAB_00492010;
          lVar8 = *(long *)(puVar9 + 0x318);
        }
        FUN_00490aa8(auStack_6 + -0x12,lVar8);
      }
LAB_00492010:
      puVar2 = PTR_DAT_005267d0;
      puVar9 = *(undefined **)(puVar9 + 0x2d8);
    } while (puVar9 != (undefined *)0x0);
    if (((*(long *)(puVar4 + 0x30) == 0) && (PTR_DAT_005267d0 != (undefined *)0x0)) &&
       ((PTR_DAT_005267d0[0x314] & 3) != 2 && puVar4 != PTR_DAT_005267d0)) {
      lVar8 = *(long *)(PTR_DAT_005267d0 + 0x318);
      if (lVar8 != -1) {
        if (lVar8 == 0) {
          cVar3 = FUN_00491388(PTR_DAT_005267d0,PTR_DAT_005267d0 + 0x318,0xf,"RPATH");
          if (cVar3 == '\0') goto LAB_00491f54;
          lVar8 = *(long *)(puVar2 + 0x318);
        }
        FUN_00490aa8(auStack_6 + -0x12,lVar8);
      }
    }
  }
LAB_00491f54:
  puVar10 = auStack_6 + -0x12;
  FUN_00490aa8(puVar10,DAT_00525120);
  lVar8 = *(long *)(puVar4 + 0x3a8);
  if (lVar8 != -1) {
    if (lVar8 == 0) {
      cVar3 = FUN_00491388(puVar4,puVar4 + 0x3a8,0x1d,"RUNPATH");
      if (cVar3 == '\0') goto LAB_00491f84;
      lVar8 = *(long *)(puVar4 + 0x3a8);
    }
    FUN_00490aa8(puVar10,lVar8);
  }
LAB_00491f84:
  if ((*(uint *)(puVar4 + 0x3d4) >> 0xb & 1) == 0) {
    FUN_00490aa8(puVar10,DAT_00525110);
  }
  if (bVar1) {
    *plVar6 = *plVar6 + ((ulong)*(uint *)(plVar6 + 1) + 1) * 0x10;
  }
  return;
}

