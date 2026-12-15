// 功能：功能未能确认；可见对 _mcount、rtnl_is_locked 的调用。
// rea decompile_all
// name: ieee80211_if_change_type
// address: 0x116ca0
// body: available
// range: 0x116ca0-0x116d93 inclusive
// range: 0x116d98-0x116e13 inclusive
// range: 0x116e18-0x116ebf inclusive
// range: 0x116ed0-0x116edb inclusive
// range: 0x116ee0-0x116eeb inclusive
// range: 0x116ef0-0x116efb inclusive
// range: 0x116f00-0x116f33 inclusive
// range: 0x116f38-0x116fff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ieee80211_if_change_type(long param_1,int param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  
  _mcount();
  lVar8 = *(long *)(param_1 + 0x160);
  iVar3 = rtnl_is_locked();
  if (iVar3 == 0) {
    printk(&DAT_002b7848,"drivers/net/wireless/GN340/hal_apollo/mac80211/iface.c",0xb38);
    dump_stack();
  }
  lVar9 = param_1 + 0x180;
  printk(&DAT_002b7af0,atbm_log,lVar9,param_2);
  iVar3 = *(int *)(param_1 + 0xc70);
  if (*(char *)(param_1 + 0xda6) != '\0') {
    if (iVar3 == 2) {
      iVar3 = 8;
    }
    else if (iVar3 == 3) {
      iVar3 = 9;
    }
  }
  if (param_2 == iVar3) {
    return 0;
  }
  lVar7 = *(long *)(param_1 + 0x160);
  if (*(int *)(lVar7 + 0x248) == 0) {
    if (param_2 == 6) {
      for (plVar6 = *(long **)(lVar7 + 0xdf8); (long *)(lVar7 + 0xdf8) != plVar6;
          plVar6 = (long *)*plVar6) {
        if ((*(int *)(plVar6 + 0x18e) != 6) &&
           (((uint)((long *)param_1 != plVar6) & (uint)plVar6[0x2e]) != 0)) {
          printk(&DAT_002b7b78,atbm_log,plVar6 + 0x30);
          printk(&DAT_002b7ba8,atbm_log,lVar9);
          return -0x5f;
        }
      }
    }
  }
  else if (param_1 == *(long *)(lVar7 + 0x250)) {
    printk(&DAT_002b7b10,atbm_log,lVar9);
  }
  else {
    printk(&DAT_002b7b40,atbm_log,*(long *)(lVar7 + 0x250) + 0x180,lVar9);
  }
  if ((*(ulong *)(param_1 + 0x170) & 1) == 0) {
    FUN_001151a0(*(undefined8 *)(param_1 + 0x158));
    FUN_00114638(param_1,param_2);
    goto LAB_00116dac;
  }
  lVar9 = *(long *)(param_1 + 0x160);
  iVar3 = rtnl_is_locked();
  if (iVar3 == 0) {
    printk(&DAT_002b7848,"drivers/net/wireless/GN340/hal_apollo/mac80211/iface.c",0xada);
    dump_stack();
  }
  if (*(long *)(*(long *)(lVar9 + 0x100) + 0x30) == 0) {
    return -0x10;
  }
  uVar1 = *(uint *)(param_1 + 0xc70);
  if (uVar1 < 2) {
    return -0x10;
  }
  iVar3 = param_2;
  if (3 < uVar1) {
    if ((uVar1 != 6) || (*(int *)(lVar9 + 0x248) == 0)) {
switchD_00116d90_caseD_4:
      return -0x10;
    }
    switch(param_2) {
    case 2:
    case 3:
      goto switchD_00116d90_caseD_2;
    default:
      goto switchD_00116d90_caseD_4;
    case 8:
      goto switchD_00116d90_caseD_8;
    case 9:
      goto switchD_00116d90_caseD_9;
    }
  }
  switch(param_2) {
  case 2:
  case 3:
switchD_00116d90_caseD_2:
    uVar10 = 0;
    break;
  default:
    goto switchD_00116d90_caseD_4;
  case 6:
    uVar10 = 0;
    if (*(int *)(lVar9 + 0x248) != 0) {
      return -0x10;
    }
    break;
  case 8:
switchD_00116d90_caseD_8:
    uVar10 = 1;
    iVar3 = 2;
    break;
  case 9:
switchD_00116d90_caseD_9:
    uVar10 = 1;
    iVar3 = 3;
  }
  iVar5 = FUN_00114378(param_1,iVar3);
  if (iVar5 != 0) {
    return iVar5;
  }
  FUN_00116240(param_1);
  FUN_001151a0(*(undefined8 *)(param_1 + 0x158));
  iVar3 = (**(code **)(*(long *)(lVar9 + 0x100) + 0x30))(lVar9,param_1 + 0xc70,iVar3,uVar10);
  if (iVar3 == 0) {
    FUN_00113e58(param_1);
    FUN_00114638(param_1,param_2);
    iVar3 = FUN_00116790(*(undefined8 *)(param_1 + 0x158),0);
    if (iVar3 == 0) {
LAB_00116dac:
      uVar4 = ieee80211_atbm_mandatory_rates
                        (*(undefined8 *)(param_1 + 0x160),**(undefined4 **)(lVar8 + 0x13c0));
      *(undefined4 *)(param_1 + 0x178) = 0;
      *(undefined4 *)(param_1 + 0xcb0) = uVar4;
      if (param_2 == 2) {
        *(undefined1 *)(param_1 + 0x6a4) = 0;
      }
      return 0;
    }
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 0xc70);
    FUN_00113e58(param_1);
    FUN_00114638(param_1,uVar4);
    iVar5 = FUN_00116790(*(undefined8 *)(param_1 + 0x158),0);
    if (iVar5 == 0) {
      return iVar3;
    }
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(0x800,0x116ec0);
  (*pcVar2)();
}

