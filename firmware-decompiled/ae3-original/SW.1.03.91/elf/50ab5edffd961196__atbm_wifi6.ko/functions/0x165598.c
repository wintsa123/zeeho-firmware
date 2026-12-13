// 功能：功能未能确认；可见对 _mcount、__ieee80211_get_channel 的调用。
// rea decompile_all
// name: atbm_internal_cmd_monitor_req
// address: 0x165598
// body: available
// range: 0x165598-0x1656f3 inclusive
// range: 0x1656f8-0x16572f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_internal_cmd_monitor_req(long param_1,byte *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  
  _mcount();
  if (((*(ulong *)(param_1 + 0x170) & 1) != 0) && (*(int *)(param_1 + 0x1020) == 0)) {
    lVar7 = *(long *)(param_1 + 0x160);
    for (plVar5 = *(long **)(lVar7 + 0xdf8); (long *)(lVar7 + 0xdf8) != plVar5;
        plVar5 = (long *)*plVar5) {
      if (((plVar5[0x2e] & 1U) != 0) && (*(int *)(plVar5 + 0x204) != 0)) {
        return 0;
      }
    }
    bVar2 = *param_2;
    if (bVar2 != 0) {
      uVar3 = (uint)bVar2;
      if (uVar3 < 0xe) {
        iVar4 = (bVar2 - 1) * 5 + 0x96c;
      }
      else if (uVar3 == 0xe) {
        iVar4 = 0x9b4;
      }
      else {
        iVar4 = uVar3 * 5 + 5000;
      }
      uVar1 = *(undefined4 *)(param_1 + 0xc70);
      lVar6 = __ieee80211_get_channel(*(undefined8 *)(lVar7 + 0x20),iVar4);
      if (lVar6 != 0) {
        if (*(uint *)(param_2 + 4) < 4) {
          bVar2 = *param_2;
          if (bVar2 < 0xf) {
            iVar4 = (bVar2 - 1) * 5 + 0x96c;
          }
          else {
            iVar4 = (uint)bVar2 * 5 + 5000;
          }
          lVar6 = __ieee80211_get_channel(*(undefined8 *)(lVar7 + 0x20),iVar4);
          if (lVar6 != 0) {
            *(byte *)(lVar7 + 0xec0) = *param_2;
            *(undefined4 *)(lVar7 + 0xec4) = *(undefined4 *)(param_2 + 4);
            *(undefined8 *)(lVar7 + 0xed0) = *(undefined8 *)(param_2 + 0x10);
            *(undefined8 *)(lVar7 + 0xec8) = *(undefined8 *)(param_2 + 8);
            iVar4 = ieee80211_if_change_type(param_1,6);
            if ((iVar4 == 0) &&
               (iVar4 = ieee80211_set_channel
                                  (*(undefined8 *)(lVar7 + 0x20),*(undefined8 *)(param_1 + 0x158),
                                   lVar6,*(undefined4 *)(param_2 + 4)), iVar4 == 0)) {
              return 1;
            }
            ieee80211_if_change_type(param_1,uVar1);
            *(undefined8 *)(lVar7 + 0xed0) = 0;
            *(undefined1 *)(lVar7 + 0xec0) = 0;
            *(undefined8 *)(lVar7 + 0xec8) = 0;
            return 0;
          }
        }
        else {
          printk(&DAT_002c2218,atbm_log);
        }
      }
    }
  }
  return 0;
}

