// 功能：功能未能确认；可见对 _mcount、memcpy 的调用。
// rea decompile_all
// name: FUN_0011a0a8
// address: 0x11a0a8
// body: available
// range: 0x11a0a8-0x11a1cb inclusive
// range: 0x11a1d0-0x11a1df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011a0a8(undefined8 param_1,long param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  size_t __n;
  undefined1 auStack_d8 [32];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined1 *local_98;
  size_t sStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  _mcount();
  local_b8 = *param_3;
  uStack_b0 = param_3[1];
  local_a8 = 0;
  local_38 = 0;
  local_a0 = CONCAT44((int)param_3[7],(int)param_3[6]);
  local_98 = (undefined1 *)0x0;
  sStack_90 = 0;
  local_30 = param_3[2];
  local_28 = param_3[8];
  local_88 = 0;
  uStack_80 = 0;
  __n = *(size_t *)(param_2 + 0x15a8);
  local_18 = param_3[9];
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_20 = param_3[3];
  local_10 = param_3[4];
  local_8 = param_3[10];
  memcpy(auStack_d8,(void *)(param_2 + 0x1584),__n);
  local_88 = CONCAT44(local_88._4_4_,(uint)(*(char *)(param_2 + 0x15b0) != '\0') << 1);
  local_98 = auStack_d8;
  sStack_90 = __n;
  iVar1 = ieee80211_csa_busy(*(undefined8 *)(param_2 + 0x9e0));
  if (iVar1 == 0) {
    if ((*(long *)(param_2 + 0xd00) == 0) || (*(long *)(param_2 + 0xd08) == 0)) {
      uVar2 = 0xfffffffe;
    }
    else {
      uVar2 = FUN_00119bb8(param_2 + 0x880,&local_b8);
      if ((int)uVar2 == 0) {
        uVar2 = FUN_00119d78(param_2 + 0x880,&local_b8);
      }
    }
  }
  else {
    uVar2 = 0xfffffff0;
  }
  return uVar2;
}

