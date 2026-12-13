// 功能：功能未能确认；可见对 ecLog、socket 的调用。
// rea decompile_all
// name: FUN_002bb040
// address: 0x2bb040
// body: available
// range: 0x2bb040-0x2bb1af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002bb040(void)

{
  int __fd;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  sockaddr local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  undefined2 local_4;
  
  ecLog(1,1,"DEBUG","sdkCoreLocalClient begin");
  __fd = socket(1,1,0);
  if (__fd < 0) {
    iVar1 = -1;
  }
  else {
    local_70.sa_data[1] = 's';
    local_70.sa_data[2] = 'd';
    local_70.sa_data[3] = 'k';
    local_70.sa_data[4] = 'c';
    local_70.sa_data[5] = 'o';
    local_70.sa_family = 1;
    local_70.sa_data[0] = '\0';
    local_70.sa_data[6] = 'r';
    local_70.sa_data[7] = 'e';
    local_70.sa_data[8] = 'l';
    local_70.sa_data[9] = 'o';
    local_70.sa_data[10] = 'c';
    local_70.sa_data[0xb] = 'a';
    local_70.sa_data[0xc] = 'l';
    local_70.sa_data[0xd] = '\0';
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = 0;
    local_4 = 0;
    fcntl(__fd,2,1);
    iVar1 = connect(__fd,&local_70,0x6e);
    if (iVar1 == 0) {
      local_84 = 1;
      setsockopt(__fd,6,1,&local_84,4);
      local_80 = 1;
      uStack_78 = 0;
      setsockopt(__fd,1,0x15,&local_80,0x10);
      setsockopt(__fd,1,0x14,&local_80,0x10);
      iVar1 = __fd;
    }
    else {
      piVar2 = __errno_location();
      iVar1 = *piVar2;
      pcVar3 = strerror(iVar1);
      ecLog(1,4,"ERROR","failed to connect %s, errno=%d, %s","Xsdkcorelocal",iVar1,pcVar3);
      iVar1 = -1;
      close(__fd);
    }
  }
  return iVar1;
}

