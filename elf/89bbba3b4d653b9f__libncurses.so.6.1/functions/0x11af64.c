// 功能：功能未能确认；可见对 fileno、isatty 的调用。
// rea decompile_all
// name: _nc_mvcur_init_sp
// address: 0x11af64
// body: available
// range: 0x11af64-0x11b407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11b3f4 to 0x113d40 _nc_mvcur_resume_sp (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nc_mvcur_init_sp(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  long lVar6;
  
  if (*(FILE **)(param_1 + 8) != (FILE *)0x0) {
    iVar1 = fileno(*(FILE **)(param_1 + 8));
    iVar1 = isatty(iVar1);
    if (iVar1 != 0) {
      iVar3 = *(int *)(*(long *)(param_1 + 0x30) + 0xc4);
      if (iVar3 < 1) {
        iVar1 = 9;
      }
      else {
        iVar1 = 0;
        if (iVar3 != 0) {
          iVar1 = 90000 / iVar3;
        }
      }
      goto LAB_0011afa8;
    }
  }
  iVar1 = 1;
LAB_0011afa8:
  *(int *)(param_1 + 0x328) = iVar1;
  if (*(int *)(param_1 + 0x328) < 1) {
    *(undefined4 *)(param_1 + 0x328) = 1;
  }
  uVar2 = _nc_msec_cost_sp(param_1,*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x10),0);
  *(undefined4 *)(param_1 + 0x32c) = uVar2;
  uVar2 = _nc_msec_cost_sp(param_1,*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x60),0);
  *(undefined4 *)(param_1 + 0x334) = uVar2;
  uVar2 = _nc_msec_cost_sp(param_1,*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x90),0);
  *(undefined4 *)(param_1 + 0x338) = uVar2;
  uVar2 = _nc_msec_cost_sp(param_1,*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x70),0);
  *(undefined4 *)(param_1 + 0x33c) = uVar2;
  uVar2 = _nc_msec_cost_sp(param_1,*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x88),0);
  *(undefined4 *)(param_1 + 0x340) = uVar2;
  uVar2 = _nc_msec_cost_sp(param_1,*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x58),0);
  *(undefined4 *)(param_1 + 0x344) = uVar2;
  uVar2 = _nc_msec_cost_sp(param_1,*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x98),0);
  *(undefined4 *)(param_1 + 0x348) = uVar2;
  uVar2 = _nc_msec_cost_sp(param_1,*(undefined8 *)(*(long *)(cur_term + 0x20) + 0xf8),0);
  *(undefined4 *)(param_1 + 0x398) = uVar2;
  uVar2 = _nc_msec_cost_sp(param_1,*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x150),0);
  *(undefined4 *)(param_1 + 0x39c) = uVar2;
  lVar6 = cur_term;
  *(undefined4 *)(param_1 + 0x3a0) = 0;
  lVar6 = *(long *)(*(long *)(lVar6 + 0x20) + 0x1b0);
  if (lVar6 != 0) {
    uVar2 = _nc_msec_cost_sp(param_1,lVar6,0);
    *(undefined4 *)(param_1 + 0x3a0) = uVar2;
  }
  lVar6 = *(long *)(*(long *)(cur_term + 0x20) + 0x50);
  if (lVar6 == 0) {
    lVar6 = *(long *)(*(long *)(cur_term + 0x20) + 0x78);
  }
  *(long *)(param_1 + 0x3a8) = lVar6;
  uVar4 = tparm(lVar6,0x17);
  uVar2 = _nc_msec_cost_sp(param_1,uVar4,1);
  *(undefined4 *)(param_1 + 0x330) = uVar2;
  uVar4 = tparm(*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x378),0x17);
  uVar2 = _nc_msec_cost_sp(param_1,uVar4,1);
  *(undefined4 *)(param_1 + 0x34c) = uVar2;
  uVar4 = tparm(*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x380),0x17);
  uVar2 = _nc_msec_cost_sp(param_1,uVar4,1);
  *(undefined4 *)(param_1 + 0x350) = uVar2;
  uVar4 = tparm(*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x358),0x17);
  uVar2 = _nc_msec_cost_sp(param_1,uVar4,1);
  *(undefined4 *)(param_1 + 0x354) = uVar2;
  uVar4 = tparm(*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x390),0x17);
  uVar2 = _nc_msec_cost_sp(param_1,uVar4,1);
  *(undefined4 *)(param_1 + 0x358) = uVar2;
  uVar4 = tparm(*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x40),0x17);
  uVar2 = _nc_msec_cost_sp(param_1,uVar4,1);
  *(undefined4 *)(param_1 + 0x35c) = uVar2;
  uVar4 = tparm(*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x3f8),0x17);
  uVar2 = _nc_msec_cost_sp(param_1,uVar4,1);
  *(undefined4 *)(param_1 + 0x360) = uVar2;
  uVar2 = FUN_0011ae48(param_1,*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x38));
  *(undefined4 *)(param_1 + 0x364) = uVar2;
  uVar2 = FUN_0011ae48(param_1,*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x30));
  *(undefined4 *)(param_1 + 0x368) = uVar2;
  uVar2 = FUN_0011ae48(param_1,*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x868));
  *(undefined4 *)(param_1 + 0x36c) = uVar2;
  uVar2 = FUN_0011ae48(param_1,*(undefined8 *)(*(long *)(cur_term + 0x20) + 0xa8));
  *(undefined4 *)(param_1 + 0x370) = uVar2;
  uVar2 = FUN_0011ae48(param_1,*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x1a0));
  *(undefined4 *)(param_1 + 0x374) = uVar2;
  lVar6 = cur_term;
  if (*(char *)(*(long *)(cur_term + 0x10) + 0x1c) != '\0') {
    *(undefined4 *)(param_1 + 0x368) = 0;
  }
  uVar4 = tparm(*(undefined8 *)(*(long *)(lVar6 + 0x20) + 0x348),0x17);
  uVar2 = FUN_0011ae48(param_1,uVar4);
  *(undefined4 *)(param_1 + 0x378) = uVar2;
  uVar4 = tparm(*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x360),0x17);
  uVar2 = FUN_0011ae48(param_1,uVar4);
  *(undefined4 *)(param_1 + 0x37c) = uVar2;
  uVar4 = tparm(*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x128),0x17);
  uVar2 = FUN_0011ae48(param_1,uVar4);
  *(undefined4 *)(param_1 + 0x380) = uVar2;
  uVar4 = tparm(*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x3c8),0x20,0x17);
  uVar2 = FUN_0011ae48(param_1,uVar4);
  *(undefined4 *)(param_1 + 900) = uVar2;
  uVar4 = tparm(*(undefined8 *)(param_1 + 0x3a8),0x17);
  uVar2 = FUN_0011ae48(param_1,uVar4);
  *(undefined4 *)(param_1 + 0x38c) = uVar2;
  uVar4 = tparm(*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x40),0x17);
  uVar2 = FUN_0011ae48(param_1,uVar4);
  *(undefined4 *)(param_1 + 0x388) = uVar2;
  uVar4 = tparm(*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x380),0x17);
  iVar3 = FUN_0011ae48(param_1,uVar4);
  *(int *)(param_1 + 0x390) = iVar3;
  lVar6 = cur_term;
  iVar1 = *(int *)(param_1 + 0x38c);
  if (*(int *)(param_1 + 0x388) < *(int *)(param_1 + 0x38c)) {
    iVar1 = *(int *)(param_1 + 0x388);
  }
  if (iVar3 < iVar1) {
    iVar1 = iVar3;
  }
  *(int *)(param_1 + 0x394) = iVar1;
  lVar6 = *(long *)(lVar6 + 0x20);
  if (((*(char **)(lVar6 + 0x400) != (char *)0x0) && (*(char **)(lVar6 + 0xe0) != (char *)0x0)) &&
     (pcVar5 = strstr(*(char **)(lVar6 + 0xe0),*(char **)(lVar6 + 0x400)), pcVar5 != (char *)0x0)) {
    *(undefined8 *)(lVar6 + 0x3f0) = 0;
    *(undefined8 *)(lVar6 + 0x400) = 0;
  }
  _nc_mvcur_resume_sp(param_1);
  return;
}

