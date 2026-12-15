// 功能：功能未能确认；可见对 sprintf、readlink 的调用。
// rea decompile_all
// name: FUN_0010edc8
// address: 0x10edc8
// body: available
// range: 0x10edc8-0x10f037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010edc8(undefined8 param_1,int param_2,uchar *param_3,uchar *param_4,char *param_5,
                long param_6,int param_7)

{
  int iVar1;
  ssize_t sVar2;
  char acStack_1090 [4112];
  char *local_68;
  char acStack_38 [36];
  uchar local_14 [4];
  char *local_10;
  int local_4;
  
  FUN_00124b84(0,4,"linux_get_device_address","getting address for device: %s detached: %d",param_6,
               param_2);
  if (((DAT_0013c15c == 0) || (param_2 != 0)) || (param_6 == 0)) {
    local_68 = param_5;
    if ((param_5 == (char *)0x0) && (-1 < param_7)) {
      local_10 = acStack_1090;
      sprintf(acStack_38,"/proc/self/fd/%d",param_7);
      sVar2 = readlink(acStack_38,local_10,0xfff);
      local_4 = (int)sVar2;
      if (0 < local_4) {
        local_10[local_4] = '\0';
        local_68 = local_10;
      }
    }
    if (local_68 == (char *)0x0) {
      local_4 = -99;
    }
    else {
      iVar1 = strncmp(local_68,"/dev/bus/usb",0xc);
      if (iVar1 == 0) {
        sscanf(local_68,"/dev/bus/usb/%hhu/%hhu",param_3,param_4);
        local_4 = 0;
      }
      else {
        local_4 = -99;
      }
    }
  }
  else {
    FUN_00124b84(0,4,"linux_get_device_address","scan %s",param_6);
    local_4 = FUN_001173fc(param_1,param_6,"busnum",0xff,local_14);
    if (-1 < local_4) {
      *param_3 = local_14[0];
      local_4 = FUN_001173fc(param_1,param_6,"devnum",0xff,local_14);
      if (-1 < local_4) {
        *param_4 = local_14[0];
        FUN_00124b84(0,4,"linux_get_device_address","bus=%u dev=%u",*param_3,*param_4);
        local_4 = 0;
      }
    }
  }
  return local_4;
}

