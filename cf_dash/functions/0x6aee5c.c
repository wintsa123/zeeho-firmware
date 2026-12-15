// 功能：功能未能确认；可见对 PowerController::signalHidePowerOffPage 的调用。
// rea decompile_all
// name: FUN_006aee5c
// address: 0x6aee5c
// body: available
// range: 0x6aee5c-0x6af083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_006aee5c(long *param_1,byte param_2,char param_3)

{
  byte bVar1;
  char cVar2;
  PowerController *this;
  undefined8 uVar3;
  long *plVar4;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  _mmi_vlog(6,"PasswordPage",0x6f,"keyEvent, page state: %d, button: %d, pressType: %d.",
            (int)param_1[2],param_2,param_3);
  if ((int)param_1[2] != 2) {
    return 0;
  }
  if (param_3 == ' ' && param_2 == 7) {
    this = (PowerController *)FUN_005fae70();
    if (*(code **)(*param_1 + 0xc0) == FUN_006ae7c4 + 4) {
      local_20[0] = auStack_10;
      FUN_006ae6f0((string *)local_20,"PASSWORD_PAGE","");
    }
    else {
      (**(code **)(*param_1 + 0xc0))((string *)local_20,param_1);
    }
                    /* try { // try from 006aefd8 to 006aefdb has its CatchHandler @ 006af084 */
    PowerController::signalHidePowerOffPage(this,(string *)local_20);
    if (local_20[0] == auStack_10) {
      return 1;
    }
    operator_delete(local_20[0]);
    return 1;
  }
  if (param_3 != '\x10') {
    return 1;
  }
  if (param_2 == 4) {
LAB_006aef0c:
    FUN_005fccb0();
    bVar1 = FUN_005fc9b8();
    if ((param_2 == 7 & (bVar1 ^ 1)) == 0) {
      FUN_005fccb0();
      cVar2 = FUN_005fc9b8();
      if (cVar2 != '\0' && param_2 == 4) {
        FUN_00632090();
        FUN_00631878();
      }
    }
    else {
      FUN_00632090();
      FUN_00631878();
      FUN_005fccb0();
      FUN_005fc9b8();
    }
    plVar4 = (long *)param_1[7];
  }
  else {
    if (param_2 < 5) {
      if (param_2 == 2) {
        FUN_00632090();
        FUN_006315c0();
      }
      else {
        if (param_2 != 3) {
          return 1;
        }
        FUN_00632090();
        FUN_006314a8();
      }
    }
    else if (param_2 == 6) {
      uVar3 = FUN_00632090();
      FUN_00631830(uVar3,1);
    }
    else {
      if (5 < param_2) {
        if (param_2 != 7) {
          return 1;
        }
        goto LAB_006aef0c;
      }
      uVar3 = FUN_00632090();
      FUN_00631830(uVar3,0);
    }
    plVar4 = (long *)param_1[7];
  }
  (**(code **)(*plVar4 + 0x10))(plVar4,6);
  FUN_006aede0(param_1);
  return 1;
}

