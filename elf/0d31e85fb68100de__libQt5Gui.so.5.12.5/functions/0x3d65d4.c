// 功能：功能未能确认；可见对 QPlatformSharedGraphicsCache::itemsMissing、QPlatformSharedGraphicsCache::itemsAvailable 的调用。
// rea decompile_all
// name: FUN_003d65d4
// address: 0x3d65d4
// body: available
// range: 0x3d65d4-0x3d674b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3d6600 to 0x1e9310 QPlatformSharedGraphicsCache::itemsMissing (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d6614 to 0x1e7160 QPlatformSharedGraphicsCache::itemsAvailable (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d661c to 0x1e7bf0 QPlatformSharedGraphicsCache::itemsInvalidated (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d6630 to 0x1ef460 QPlatformSharedGraphicsCache::itemsUpdated (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003d65d4(QPlatformSharedGraphicsCache *param_1,int param_2,uint param_3,undefined8 *param_4
                 )

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 *puVar5;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QPlatformSharedGraphicsCache::itemsMissing
                (param_1,(QByteArray *)param_4[1],(QVector *)param_4[2]);
      return;
    case 1:
      QPlatformSharedGraphicsCache::itemsAvailable
                (param_1,(QByteArray *)param_4[1],*(void **)param_4[2],(QVector *)param_4[3],
                 (QVector *)param_4[4]);
      return;
    case 2:
      QPlatformSharedGraphicsCache::itemsInvalidated
                (param_1,(QByteArray *)param_4[1],(QVector *)param_4[2]);
      return;
    case 3:
      QPlatformSharedGraphicsCache::itemsUpdated
                (param_1,(QByteArray *)param_4[1],*(void **)param_4[2],(QVector *)param_4[3],
                 (QVector *)param_4[4]);
      return;
    default:
      return;
    }
  }
  if (param_2 != 0xc) {
    if (param_2 != 10) {
      return;
    }
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if ((pcVar4 == QPlatformSharedGraphicsCache::itemsMissing) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar4 == QPlatformSharedGraphicsCache::itemsAvailable) && (puVar1[1] == 0)) {
      uVar3 = 1;
    }
    else if ((pcVar4 == QPlatformSharedGraphicsCache::itemsInvalidated) && (puVar1[1] == 0)) {
      uVar3 = 2;
    }
    else {
      if (pcVar4 != QPlatformSharedGraphicsCache::itemsUpdated) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 3;
    }
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  puVar5 = (undefined4 *)*param_4;
  if (param_3 < 4) {
    switch(param_3) {
    default:
      if (*(int *)param_4[1] == 1) {
LAB_003d66ac:
        uVar3 = FUN_003d6bec();
        goto LAB_003d6680;
      }
      break;
    case 1:
    case 3:
      iVar2 = *(int *)param_4[1];
      if (iVar2 == 2) goto LAB_003d66ac;
      if (iVar2 == 3) {
        uVar3 = FUN_003d6ddc();
        goto LAB_003d6680;
      }
    }
  }
  uVar3 = 0xffffffff;
LAB_003d6680:
  *puVar5 = uVar3;
  return;
}

