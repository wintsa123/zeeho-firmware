// 功能：功能未能确认；可见对 FcStrCmpIgnoreCase、FcStrStrIgnoreCase 的调用。
// rea decompile_all
// name: FUN_0010b7a4
// address: 0x10b7a4
// body: available
// range: 0x10b7a4-0x10bb73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010b7a4(undefined8 param_1,ulong param_2,undefined8 param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  double dVar5;
  double extraout_x1;
  int iVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auStack_200 [256];
  undefined1 auStack_100 [256];
  
  uVar1 = (uint)param_2 & 0xffff;
  uVar7 = (ulong)uVar1;
  auVar8 = FUN_0011af14();
  auVar9 = FUN_0011af14(param_3);
  auVar8 = FUN_0010af20(auVar8._0_8_,auVar8._8_8_,auVar9._0_8_ & 0xffffffff,auStack_200);
  dVar5 = auVar8._8_8_;
  iVar3 = FUN_0010af20(auVar9._0_8_,auVar9._8_8_,auVar8._0_8_ & 0xffffffff,auStack_100);
  if (iVar3 != auVar8._0_4_) {
    bVar2 = uVar1 == 0x17 || uVar1 == 0x1a;
    goto LAB_0010b8f8;
  }
  switch(auVar8._0_8_ & 0xffffffff) {
  case 0:
    if (uVar1 < 0x1a) {
      return (ulong)((1L << (uVar7 & 0x3f) & 0x3400000U) != 0);
    }
    break;
  case 2:
    switch(uVar1) {
    case 0x16:
    case 0x18:
    case 0x19:
      return (ulong)(dVar5 == extraout_x1);
    case 0x17:
    case 0x1a:
      return (ulong)(dVar5 != extraout_x1);
    case 0x1b:
      return (ulong)(dVar5 < extraout_x1);
    case 0x1c:
      return (ulong)(dVar5 <= extraout_x1);
    case 0x1d:
      return (ulong)(extraout_x1 < dVar5);
    case 0x1e:
      return (ulong)(extraout_x1 <= dVar5);
    }
    break;
  case 3:
    uVar7 = (param_2 & 0xffffffff) >> 0x10;
    switch(uVar1) {
    case 0x16:
    case 0x19:
      if ((uVar7 & 1) == 0) {
        iVar3 = FcStrCmpIgnoreCase(dVar5,extraout_x1);
      }
      else {
        iVar3 = FUN_0011e438();
      }
      goto LAB_0010b994;
    case 0x17:
      if ((uVar7 & 1) == 0) {
        iVar3 = FcStrCmpIgnoreCase(dVar5,extraout_x1);
      }
      else {
        iVar3 = FUN_0011e438();
      }
      bVar2 = iVar3 == 0;
      break;
    case 0x18:
      lVar4 = FcStrStrIgnoreCase(dVar5,extraout_x1);
      bVar2 = lVar4 == 0;
      break;
    case 0x1a:
      lVar4 = FcStrStrIgnoreCase(dVar5,extraout_x1);
      bVar2 = lVar4 == 0;
      goto LAB_0010b8f8;
    default:
      goto LAB_0010b878;
    }
    goto LAB_0010b914;
  case 4:
    iVar3 = auVar8._8_4_;
    iVar6 = SUB84(extraout_x1,0);
    switch(uVar1) {
    case 0x16:
      bVar2 = iVar3 == iVar6;
      goto LAB_0010b8f8;
    case 0x17:
      bVar2 = iVar3 == iVar6;
      goto LAB_0010b914;
    case 0x18:
    case 0x19:
    case 0x1e:
      if (iVar3 == iVar6) {
        return 1;
      }
      break;
    case 0x1a:
      if (iVar3 == iVar6) {
        return 0;
      }
      bVar2 = iVar3 == 2;
LAB_0010b914:
      return (ulong)!bVar2;
    case 0x1b:
      if (iVar6 == iVar3) {
        return 0;
      }
      goto LAB_0010b934;
    case 0x1c:
      if (iVar6 == iVar3) {
        return 1;
      }
LAB_0010b934:
      bVar2 = iVar6 == 2;
      goto LAB_0010b8f8;
    case 0x1d:
      if (iVar3 == iVar6) {
        return 0;
      }
      break;
    default:
      goto LAB_0010b878;
    }
    bVar2 = iVar3 == 2;
    goto LAB_0010b8f8;
  case 5:
    if (0x1a < uVar1) {
      return 0;
    }
    uVar7 = 1L << (uVar7 & 0x3f);
    if ((uVar7 & 0x4800000) == 0) {
      if ((uVar7 & 0x3400000) == 0) {
        return 0;
      }
      uVar7 = FcMatrixEqual(dVar5,extraout_x1);
      return uVar7;
    }
    iVar3 = FcMatrixEqual(dVar5,extraout_x1);
    goto LAB_0010b994;
  case 6:
    switch(uVar1) {
    case 0x16:
      uVar7 = FcCharSetEqual(dVar5,extraout_x1);
      return uVar7;
    case 0x17:
      iVar3 = FcCharSetEqual(dVar5,extraout_x1);
      break;
    case 0x18:
    case 0x19:
      uVar7 = FcCharSetIsSubset(extraout_x1,dVar5);
      return uVar7;
    case 0x1a:
      iVar3 = FcCharSetIsSubset(extraout_x1,dVar5);
      break;
    default:
      goto LAB_0010b878;
    }
    goto LAB_0010b994;
  case 7:
    if (uVar1 < 0x1b) {
      uVar7 = 1L << (uVar7 & 0x3f);
      if ((uVar7 & 0x4800000) != 0) {
        bVar2 = dVar5 == extraout_x1;
        goto LAB_0010b914;
      }
      if ((uVar7 & 0x3400000) != 0) {
        bVar2 = dVar5 == extraout_x1;
        goto LAB_0010b8f8;
      }
    }
    break;
  case 8:
    switch(uVar1) {
    case 0x16:
      uVar7 = FcLangSetEqual(dVar5,extraout_x1);
      return uVar7;
    case 0x17:
      iVar3 = FcLangSetEqual(dVar5,extraout_x1);
      break;
    case 0x18:
    case 0x19:
      uVar7 = FcLangSetContains(dVar5,extraout_x1);
      return uVar7;
    case 0x1a:
      iVar3 = FcLangSetContains(dVar5,extraout_x1);
      break;
    default:
      goto LAB_0010b878;
    }
LAB_0010b994:
    bVar2 = iVar3 == 0;
LAB_0010b8f8:
    return (ulong)bVar2;
  case 9:
    uVar7 = FUN_0011d2dc(uVar7,dVar5,extraout_x1);
    return uVar7;
  }
LAB_0010b878:
  return 0;
}

