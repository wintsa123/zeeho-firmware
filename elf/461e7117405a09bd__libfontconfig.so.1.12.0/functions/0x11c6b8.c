// 功能：功能未能确认；可见对 FcPatternCreate、FcPatternAdd 的调用。
// rea decompile_all
// name: FcPatternBuild
// address: 0x11c6b8
// body: available
// range: 0x11c6b8-0x11c8c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FcPatternBuild(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   undefined1 param_9)

{
  int iVar1;
  long lVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong unaff_x19;
  ulong unaff_x22;
  undefined1 uStack0000000000000000;
  ulong *puVar6;
  int local_c8;
  int local_c4;
  ulong auStack_40 [4];
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_c8 = -0x38;
  local_c4 = -0x80;
  puVar6 = (ulong *)register0x00000008;
  auStack_40[1] = param_2;
  auStack_40[2] = param_3;
  auStack_40[3] = param_4;
  local_20 = param_5;
  local_18 = param_6;
  uStack_10 = param_7;
  local_8 = param_8;
  lVar2 = param_1;
  if ((param_1 != 0) || (lVar2 = FcPatternCreate(), lVar2 != 0)) {
    do {
      iVar1 = local_c8;
      if ((local_c8 < 0) && (iVar1 = local_c8 + 8, iVar1 < 1)) {
        puVar3 = (ulong *)(&param_9 + local_c8);
        local_c8 = iVar1;
      }
      else {
        local_c8 = iVar1;
        puVar3 = puVar6;
        puVar6 = puVar6 + 1;
      }
      if (*puVar3 == 0) {
        return lVar2;
      }
      iVar1 = local_c8;
      if ((local_c8 < 0) && (iVar1 = local_c8 + 8, iVar1 < 1)) {
        puVar4 = (ulong *)(&param_9 + local_c8);
        local_c8 = iVar1;
      }
      else {
        local_c8 = iVar1;
        puVar4 = puVar6;
        puVar6 = puVar6 + 1;
      }
      switch((uint)*puVar4) {
      case 1:
      case 4:
        iVar1 = local_c8;
        if ((local_c8 < 0) && (iVar1 = local_c8 + 8, iVar1 < 1)) {
          puVar5 = (ulong *)(&param_9 + local_c8);
          local_c8 = iVar1;
        }
        else {
          local_c8 = iVar1;
          puVar5 = puVar6;
          puVar6 = puVar6 + 1;
        }
        unaff_x19 = unaff_x19 & 0xffffffff00000000 | (ulong)(uint)*puVar5;
        break;
      case 2:
        iVar1 = local_c4;
        if ((local_c4 < 0) && (iVar1 = local_c4 + 0x10, iVar1 < 1)) {
          puVar5 = (ulong *)((long)auStack_40 + (long)local_c4);
          local_c4 = iVar1;
        }
        else {
          local_c4 = iVar1;
          puVar5 = puVar6;
          puVar6 = puVar6 + 1;
        }
        unaff_x19 = *puVar5;
        break;
      case 3:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
        iVar1 = local_c8;
        if ((local_c8 < 0) && (iVar1 = local_c8 + 8, iVar1 < 1)) {
          puVar5 = (ulong *)(&param_9 + local_c8);
          local_c8 = iVar1;
        }
        else {
          local_c8 = iVar1;
          puVar5 = puVar6;
          puVar6 = puVar6 + 1;
        }
        unaff_x19 = *puVar5;
        break;
      case 0xffffffff:
      case 0:
        goto switchD_0011c7ac_caseD_ffffffff;
      }
      unaff_x22 = unaff_x22 & 0xffffffff00000000 | (ulong)(uint)*puVar4;
      iVar1 = FcPatternAdd(lVar2,*puVar3,unaff_x22,unaff_x19,1);
    } while (iVar1 != 0);
switchD_0011c7ac_caseD_ffffffff:
    if (param_1 == 0) {
      FcPatternDestroy(lVar2);
    }
  }
  return 0;
}

