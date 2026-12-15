// 功能：功能未能确认；可见对 _mcount、consume_skb 的调用。
// rea decompile_all
// name: ieee80211_rx_8023
// address: 0x11f738
// body: available
// range: 0x11f738-0x11f89b inclusive
// range: 0x11f8a0-0x11f8c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ieee80211_rx_8023(undefined8 param_1,long param_2,long ****param_3)

{
  uint uVar1;
  ushort uVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long ****local_60;
  long ****local_58;
  int local_50;
  long ****local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  long lStack_30;
  undefined8 local_28;
  long lStack_20;
  ulong local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  _mcount();
  lStack_30 = param_2 + -0x1000;
  local_50 = 0;
  *(byte *)(param_3 + 0x11) = *(byte *)(param_3 + 0x11) & 0xf8;
  local_28 = 0;
  uStack_10 = 0;
  local_38 = *(undefined8 *)(param_2 + -0xfe0);
  uVar4 = *(ushort *)(param_3 + 10) & 0xf;
  *(uint *)(param_3 + 8) = *(uint *)(param_3 + 8) | 2;
  lStack_20 = (ulong)uVar4 << 0x20;
  local_18 = (ulong)uVar4;
  uVar1 = uVar4;
  if (7 < uVar4) {
    uVar1 = 0;
  }
  local_8 = 0;
  *(uint *)(param_3 + 0x12) = uVar1;
  uVar2 = *(ushort *)((long)param_3 + 0x4e);
  param_2 = param_2 + (((ulong)(uVar2 >> 4) & 0x3f) + (ulong)uVar4 * 0x40) * 2;
  if (*(ushort *)(param_2 + -0xdac) == uVar2) {
    *(uint *)((long)param_3 + 0x3c) = *(uint *)((long)param_3 + 0x3c) | 0x80000;
  }
  else {
    *(ushort *)(param_2 + -0xdac) = uVar2;
    uVar4 = *(ushort *)(param_3 + 10) & 0xf;
  }
  lVar6 = *(long *)(lStack_30 + ((long)(int)uVar4 + 0x16c) * 8 + 8);
  local_58 = (long ****)&local_60;
  local_60 = (long ****)&local_60;
  local_48 = param_3;
  uStack_40 = param_1;
  if (lVar6 == 0) {
    if ((*(uint *)((long)param_3 + 0x3c) >> 0x13 & 1) != 0) {
      consume_skb(param_3);
      goto LAB_0011f850;
    }
  }
  else {
    if (*(ushort *)(lVar6 + 0xc0) != 0) {
      lVar5 = __usecs_to_jiffies((ulong)*(ushort *)(lVar6 + 0xc0) << 10);
      mod_timer(lVar6 + 0x28,lVar5 + _jiffies);
      *(undefined8 *)(lVar6 + 0x68) = *(undefined8 *)(lVar6 + 0x38);
    }
    cVar3 = FUN_0011bde8(param_1,lVar6,param_3,&local_60,*(undefined2 *)((long)param_3 + 0x4e));
    if (cVar3 != '\0') goto LAB_0011f850;
  }
  *param_3 = (long ***)&local_60;
  param_3[1] = (long ***)local_58;
  *local_58 = (long ***)param_3;
  local_50 = local_50 + 1;
  local_58 = param_3;
LAB_0011f850:
  FUN_0011c570(&local_48,&local_60);
  return;
}

