// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// rea decompile_all
// name: FUN_004aa5d8
// address: 0x4aa5d8
// body: available
// range: 0x4aa5d8-0x4aa78f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004aa5d8(char *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  char *pcVar5;
  uint local_4;
  
  FUN_0041b444(param_1,param_2,0x11);
  *(undefined8 *)(param_1 + 0x18) = param_3;
  iVar2 = socket(0x11,2,0);
  *(int *)(param_1 + 0x24) = iVar2;
  if (iVar2 < 0) {
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    FUN_004161dc(5,"socket(PF_PACKET): %s",pcVar5);
  }
  iVar2 = FUN_004aa244(param_2,&local_4);
  if (((iVar2 == 0) && ((local_4 & 1) == 0)) &&
     (iVar2 = FUN_004aa31c(param_2,local_4 | 1), iVar2 == 0)) {
    param_1[0x34] = '\x01';
    param_1[0x35] = '\0';
    param_1[0x36] = '\0';
    param_1[0x37] = '\0';
  }
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  uVar3 = if_nametoindex(param_1);
  iVar2 = FUN_004aa4e8(uVar1,uVar3,&DAT_005014ae,1);
  if (iVar2 == 0) {
    FUN_004161dc(2,"%s: Added multicast membership with packet socket","driver_wired_init_common");
    param_1[0x28] = '\x01';
    param_1[0x29] = '\0';
    param_1[0x2a] = '\0';
    param_1[0x2b] = '\0';
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_004aa3f0(param_2,1);
    if (iVar2 == 0) {
      FUN_004161dc(2,"%s: Added multicast membership with SIOCADDMULTI","driver_wired_init_common");
      param_1[0x2c] = '\x01';
      param_1[0x2d] = '\0';
      param_1[0x2e] = '\0';
      param_1[0x2f] = '\0';
      uVar3 = 0;
    }
    else {
      iVar2 = FUN_004aa244(param_2,&local_4);
      if (iVar2 < 0) {
        pcVar5 = "%s: Could not get interface flags";
      }
      else {
        if ((local_4 >> 9 & 1) != 0) {
          FUN_004161dc(2,"%s: Interface is already configured for multicast",
                       "driver_wired_init_common");
          return 0;
        }
        iVar2 = FUN_004aa31c(param_2,local_4 | 0x200);
        if (-1 < iVar2) {
          FUN_004161dc(2,"%s: Enabled allmulti mode","driver_wired_init_common");
          param_1[0x30] = '\x01';
          param_1[0x31] = '\0';
          param_1[0x32] = '\0';
          param_1[0x33] = '\0';
          return local_4 & 0x200;
        }
        pcVar5 = "%s: Failed to enable allmulti";
      }
      uVar3 = 0xffffffff;
      FUN_004161dc(3,pcVar5,"driver_wired_init_common");
    }
  }
  return uVar3;
}

