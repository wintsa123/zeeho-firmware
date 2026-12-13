// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// rea decompile_all
// name: FUN_004c1c04
// address: 0x4c1c04
// body: available
// range: 0x4c1c04-0x4c1d1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c1c04(long param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  long lVar4;
  undefined4 local_48;
  undefined2 local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 local_20 [32];
  
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  FUN_0041b444(&local_40,param_1 + 0x18,0x10);
  iVar1 = ioctl(*(int *)(param_1 + 0x10),0x8b07,&local_40);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_004161dc(5,"ioctl[SIOCGIWMODE]: %s",pcVar3);
    local_30 = CONCAT44(local_30._4_4_,2);
  }
  if ((int)local_30 == 2) {
    iVar1 = FUN_004c1a7c(param_1,&local_48);
    if (iVar1 < 0) {
      FUN_004161dc(2,"WEXT: Failed to clear BSSID selection on disconnect");
    }
    if (*(int *)(param_1 + 0x134) == 0) {
      lVar4 = 0;
      do {
        iVar1 = rand();
        local_20[lVar4] = (char)iVar1;
        lVar4 = lVar4 + 1;
      } while (lVar4 != 0x20);
      iVar1 = FUN_004c1b20(param_1,local_20,0x20);
      if (-1 < iVar1) {
        return;
      }
      pcVar3 = "WEXT: Failed to set bogus SSID to disconnect";
    }
    else {
      iVar1 = FUN_004c1b20(param_1,&DAT_005034e4,0);
      if (-1 < iVar1) {
        return;
      }
      pcVar3 = "WEXT: Failed to clear SSID on disconnect";
    }
    FUN_004161dc(2,pcVar3);
  }
  return;
}

