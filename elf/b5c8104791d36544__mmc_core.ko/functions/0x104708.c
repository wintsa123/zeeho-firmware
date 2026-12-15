// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: mmc_set_signal_voltage
// address: 0x104708
// body: available
// range: 0x104708-0x104783 inclusive
// range: 0x104788-0x10485b inclusive
// range: 0x104860-0x1048bb inclusive
// range: 0x1048c0-0x1048ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mmc_set_signal_voltage(long param_1,int param_2,undefined4 param_3)

{
  long lVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  code *pcVar7;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  _mcount();
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0x1048c4);
    (*pcVar7)();
  }
  lVar5 = *(long *)(param_1 + 0x2c0);
  if (param_2 == 0) {
    uVar3 = *(undefined1 *)(param_1 + 0x34b);
    *(undefined1 *)(param_1 + 0x34b) = 0;
    if ((*(code **)(lVar5 + 0x40) == (code *)0x0) ||
       (uVar6 = (**(code **)(lVar5 + 0x40))(param_1,param_1 + 0x340), (int)uVar6 == 0)) {
      return 0;
    }
    *(undefined1 *)(param_1 + 0x34b) = uVar3;
    return uVar6;
  }
  if (*(long *)(lVar5 + 0x40) == 0) {
    return 0xffffffff;
  }
  if (*(long *)(lVar5 + 0x48) == 0) {
    lVar5 = *(long *)(param_1 + 0x58);
    if (lVar5 == 0) {
      lVar5 = *(long *)(param_1 + 0x18);
    }
    printk(&DAT_00116660,lVar5);
  }
  local_40 = 0xb;
  local_28 = CONCAT44(local_28._4_4_,0x15);
  uVar6 = mmc_wait_for_cmd(param_1,&local_40,0);
  if ((int)uVar6 != 0) {
    return uVar6;
  }
  if (((*(uint *)(param_1 + 0x314) >> 4 & 1) == 0) && (((uint)local_38 >> 0x13 & 1) != 0)) {
    return 0xfffffffb;
  }
  __const_udelay(0x418958);
  lVar5 = *(long *)(param_1 + 0x2c0);
  if (*(code **)(lVar5 + 0x48) != (code *)0x0) {
    iVar4 = (**(code **)(lVar5 + 0x48))(param_1);
    if (iVar4 == 0) goto LAB_00104838;
    lVar5 = *(long *)(param_1 + 0x2c0);
  }
  uVar2 = *(undefined4 *)(param_1 + 0x340);
  lVar1 = param_1 + 0x340;
  *(undefined4 *)(param_1 + 0x340) = 0;
  (**(code **)(lVar5 + 0x18))(param_1,lVar1);
  uVar3 = *(undefined1 *)(param_1 + 0x34b);
  *(char *)(param_1 + 0x34b) = (char)param_2;
  pcVar7 = *(code **)(*(long *)(param_1 + 0x2c0) + 0x40);
  if ((pcVar7 == (code *)0x0) || (iVar4 = (*pcVar7)(param_1,lVar1), iVar4 == 0)) {
    msleep(10);
    *(undefined4 *)(param_1 + 0x340) = uVar2;
    (**(code **)(*(long *)(param_1 + 0x2c0) + 0x18))(param_1,lVar1);
    __const_udelay(0x418958);
    pcVar7 = *(code **)(*(long *)(param_1 + 0x2c0) + 0x48);
    if (pcVar7 == (code *)0x0) {
      return 0;
    }
    iVar4 = (*pcVar7)(param_1);
    if (iVar4 == 0) {
      return 0;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x34b) = uVar3;
  }
LAB_00104838:
  mmc_power_cycle(param_1,param_3);
  return 0xfffffff5;
}

