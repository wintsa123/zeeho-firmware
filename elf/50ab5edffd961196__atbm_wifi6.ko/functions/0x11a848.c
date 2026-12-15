// 功能：功能未能确认；可见对 _mcount、ieee80211_set_channel 的调用。
// rea decompile_all
// name: FUN_0011a848
// address: 0x11a848
// body: available
// range: 0x11a848-0x11a943 inclusive
// range: 0x11a948-0x11aa07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011a848(undefined8 param_1,long param_2,long *param_3)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  long local_b8;
  long lStack_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  long local_98;
  long lStack_90;
  ulong local_88;
  long local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  long local_60;
  long lStack_58;
  long local_50;
  long lStack_48;
  long local_40;
  uint local_38;
  undefined4 uStack_34;
  long local_30;
  long local_28;
  long lStack_20;
  long local_18;
  long lStack_10;
  long local_8;
  
  _mcount();
  local_30 = param_3[5];
  local_b8 = param_3[3];
  lStack_b0 = param_3[4];
  local_a0 = (undefined4)param_3[9];
  uStack_9c = (undefined4)param_3[10];
  lStack_20 = param_3[6];
  lStack_10 = param_3[7];
  local_28 = param_3[0xb];
  local_18 = param_3[0xc];
  local_8 = param_3[0xd];
  local_a8 = (undefined4)param_3[0xf];
  local_a4 = *(undefined4 *)((long)param_3 + 0x7c);
  local_98 = param_3[0x10];
  lStack_90 = param_3[0x11];
  local_88 = (ulong)*(uint *)(param_3 + 0x12);
  iVar2 = (int)param_3[1];
  local_80 = param_3[0x13];
  lStack_78 = param_3[0x14];
  local_70 = param_3[0x15];
  lStack_68 = param_3[0x16];
  local_60 = param_3[0x17];
  lStack_58 = param_3[0x18];
  local_50 = param_3[0x19];
  lStack_48 = param_3[0x1a];
  local_40 = param_3[0x1b];
  _local_38 = CONCAT44(*(undefined4 *)((long)param_3 + 0xe4),(uint)*(byte *)(param_3 + 0x1c));
  if (iVar2 == 1) {
    lVar3 = *param_3;
  }
  else if (iVar2 == 0) {
    lVar3 = *param_3;
    iVar2 = 0;
  }
  else {
    if (iVar2 != 2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0x11a94c);
      (*pcVar1)();
    }
    lVar3 = *param_3;
    if ((uint)*(ushort *)(lVar3 + 4) < *(uint *)((long)param_3 + 0xc)) {
      iVar2 = 3;
    }
  }
  iVar2 = ieee80211_set_channel(param_1,param_2,lVar3,iVar2);
  if (iVar2 == 0) {
    if ((*(long *)(param_2 + 0xd00) != 0) || (*(long *)(param_2 + 0xd08) != 0)) {
      return -0x72;
    }
    iVar2 = FUN_00119bb8(param_2 + 0x880,&local_b8);
    if ((iVar2 == 0) && (iVar2 = FUN_00119d78(param_2 + 0x880,&local_b8), iVar2 == 0)) {
      netif_carrier_on(param_2);
      return 0;
    }
  }
  else {
    iVar2 = -0x10;
    printk(&DAT_002b80b8,atbm_log);
  }
  return iVar2;
}

