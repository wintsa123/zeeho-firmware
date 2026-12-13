// 功能：功能未能确认；可见对 _mcount、ieee80211_channel_to_frequency 的调用。
// rea decompile_all
// name: ieee80211_sta_process_chanswitch
// address: 0x10c560
// body: available
// range: 0x10c560-0x10c5db inclusive
// range: 0x10c5e0-0x10c6a3 inclusive
// range: 0x10c6a8-0x10c6d3 inclusive
// range: 0x10c6d8-0x10c6e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_sta_process_chanswitch
               (long param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auStack_20 [8];
  long local_18;
  int local_10;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined8 local_8;
  
  _mcount();
  if ((*(undefined8 **)(param_1 + 0x560) != (undefined8 *)0x0) && (*(int *)(param_1 + 0xc00) == 0))
  {
    puVar3 = (undefined1 *)param_2[1];
    lVar4 = *(long *)(param_1 + 0x160);
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = (undefined1 *)*param_2;
      if (puVar3 == (undefined1 *)0x0) {
        return;
      }
      local_b = puVar3[1];
      uVar2 = *(undefined4 *)**(undefined8 **)(param_1 + 0x560);
      local_c = *puVar3;
      local_a = puVar3[2];
    }
    else {
      switch(puVar3[1]) {
      case 0x51:
      case 0x52:
      case 0x53:
      case 0x54:
        uVar2 = 0;
        break;
      default:
        goto switchD_0010c5d8_caseD_55;
      case 0x70:
      case 0x73:
      case 0x74:
      case 0x75:
      case 0x76:
      case 0x77:
      case 0x78:
      case 0x79:
      case 0x7a:
      case 0x7b:
      case 0x7c:
      case 0x7d:
      case 0x7e:
      case 0x7f:
      case 0x80:
      case 0x81:
      case 0x82:
        uVar2 = 1;
      }
      local_b = puVar3[2];
      local_c = *puVar3;
      local_a = puVar3[3];
    }
    local_10 = *(int *)(lVar4 + 0x13c8);
    uVar5 = *(undefined8 *)(lVar4 + 0x20);
    uVar2 = ieee80211_channel_to_frequency(local_b,uVar2);
    local_18 = __ieee80211_get_channel(uVar5,uVar2);
    if ((local_18 != 0) && ((*(uint *)(local_18 + 8) & 1) == 0)) {
      if ((char *)param_2[2] != (char *)0x0) {
        cVar1 = *(char *)param_2[2];
        if (cVar1 == '\x01') {
          local_10 = 3;
        }
        else if (cVar1 == '\0') {
          local_10 = 0;
        }
        else if (cVar1 == '\x03') {
          local_10 = 2;
        }
      }
      if ((local_18 == *(long *)(lVar4 + 0x13d8)) && (local_10 == *(int *)(lVar4 + 0x13c8))) {
        printk(&DAT_002b6ad0,atbm_log);
      }
      else {
        local_8 = param_4;
        ieee80211_start_special_csa_work(param_1,auStack_20);
      }
    }
  }
switchD_0010c5d8_caseD_55:
  return;
}

