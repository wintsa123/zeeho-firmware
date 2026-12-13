// 功能：功能未能确认；可见对 QMetaType::sizeOf、QMetaType::typeFlags 的调用。
// rea decompile_all
// name: FUN_002d63d0
// address: 0x2d63d0
// body: available
// range: 0x2d63d0-0x2d669b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2d6634 to 0x188610 QMessageLogger::fatal (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002d64fc) */

ulong FUN_002d63d0(QByteArray *param_1,long param_2,long param_3,long param_4,long param_5,
                  uint param_6,uint param_7,long param_8)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  char *pcVar7;
  undefined8 local_58;
  char local_50 [16];
  long local_40;
  char *local_38;
  uint local_30;
  uint uStack_2c;
  long local_28;
  long local_20;
  long local_18;
  QByteArray aQStack_10 [8];
  undefined4 local_8;
  
  plVar5 = (long *)FUN_002d446c();
  if ((((plVar5 == (long *)0x0) || (lVar6 = *(long *)param_1, *(int *)(lVar6 + 4) == 0)) ||
      (param_2 == 0 && param_4 == 0)) || (param_3 == 0 && param_5 == 0)) {
    return 0xffffffff;
  }
  uVar2 = FUN_002d3940(lVar6 + *(long *)(lVar6 + 0x10));
  if (uVar2 == 0) {
    local_58 = FUN_002d45f4();
    FUN_0024e58c(&local_58);
    lVar6 = *(long *)param_1;
    uVar2 = FUN_002d4514(lVar6 + *(long *)(lVar6 + 0x10),*(undefined4 *)(lVar6 + 4));
    if (uVar2 == 0) {
      FUN_002d8768(local_50);
      QByteArray::operator=(aQStack_10,param_1);
      local_50[0] = '\0';
      local_50[1] = '\0';
      local_50[2] = '\0';
      local_50[3] = '\0';
      local_50[4] = '\0';
      local_50[5] = '\0';
      local_50[6] = '\0';
      local_50[7] = '\0';
      local_50[8] = '\0';
      local_50[9] = '\0';
      local_50[10] = '\0';
      local_50[0xb] = '\0';
      local_50[0xc] = '\0';
      local_50[0xd] = '\0';
      local_50[0xe] = '\0';
      local_50[0xf] = '\0';
      local_8 = 0xffffffff;
      iVar1 = *(int *)(*plVar5 + 4);
      local_40 = param_3;
      local_38 = (char *)param_2;
      local_30 = param_6;
      uStack_2c = param_7;
      local_28 = param_8;
      local_20 = param_5;
      local_18 = param_4;
                    /* try { // try from 002d64f4 to 002d6507 has its CatchHandler @ 002d669c */
      FUN_002d9038(plVar5,local_50);
      FUN_00198484(aQStack_10);
      FUN_0020d144(&local_58);
      return (ulong)(iVar1 + 0x400);
    }
    if ((int)uVar2 < 0x400) {
      uVar4 = 0;
      uVar3 = 0;
    }
    else {
      lVar6 = FUN_002d87e0(plVar5,uVar2 - 0x400);
      uVar3 = *(uint *)(lVar6 + 0x20);
      uVar4 = *(uint *)(lVar6 + 0x24);
      if (param_7 != uVar4) {
                    /* try { // try from 002d659c to 002d659f has its CatchHandler @ 002d66b8 */
        lVar6 = FUN_002d8fc0(plVar5);
        lVar6 = lVar6 + (long)(int)uVar2 * 0x50;
        *(uint *)(lVar6 + -0x13fdc) = *(uint *)(lVar6 + -0x13fdc) | param_7;
        if (param_8 != 0) {
          *(long *)(lVar6 + -0x13fd8) = param_8;
        }
      }
    }
    FUN_0020d144(&local_58);
  }
  else {
    uVar4 = 0;
    uVar3 = 0;
  }
  if ((int)uVar2 < 0x400) {
    uVar3 = QMetaType::sizeOf(uVar2);
    uVar4 = QMetaType::typeFlags(uVar2);
  }
  if (uVar3 == param_6) {
    if (((uVar4 ^ param_7) & 0xf8) == 0) {
      return (ulong)uVar2;
    }
    pcVar7 = 
    "QMetaType::registerType: Binary compatibility break. \nType flags for type \'%s\' [%i] don\'t match. Previously registered TypeFlags(0x%x), now registering TypeFlags(0x%x). "
    ;
    lVar6 = *(long *)param_1 + *(long *)(*(long *)param_1 + 0x10);
  }
  else {
    pcVar7 = 
    "QMetaType::registerType: Binary compatibility break -- Size mismatch for type \'%s\' [%i]. Previously registered size %i, now registering size %i."
    ;
    lVar6 = *(long *)param_1 + *(long *)(*(long *)param_1 + 0x10);
    uVar4 = uVar3;
    param_7 = param_6;
  }
  local_38 = "default";
  local_40 = 0;
  local_50[8] = '\0';
  local_50[9] = '\0';
  local_50[10] = '\0';
  local_50[0xb] = '\0';
  local_50[0xc] = '\0';
  local_50[0xd] = '\0';
  local_50[0xe] = '\0';
  local_50[0xf] = '\0';
  local_50[0] = '\x02';
  local_50[1] = '\0';
  local_50[2] = '\0';
  local_50[3] = '\0';
  local_50[4] = '\0';
  local_50[5] = '\0';
  local_50[6] = '\0';
  local_50[7] = '\0';
                    /* WARNING: Subroutine does not return */
  QMessageLogger::fatal(local_50,pcVar7,lVar6,(ulong)uVar2,(ulong)uVar4,(ulong)param_7);
}

