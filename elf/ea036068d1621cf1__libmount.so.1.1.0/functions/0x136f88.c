// 功能：功能未能确认；可见对 memcpy、socket 的调用。
// rea decompile_all
// name: FUN_00136f88
// address: 0x136f88
// body: available
// range: 0x136f88-0x13705f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00136f88(void)

{
  int __fd;
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  int *piVar4;
  undefined4 local_74;
  sockaddr asStack_70 [7];
  
  memcpy(asStack_70,&DAT_0014201c,0x6e);
  local_74 = 1;
  __fd = socket(1,0x80801,0);
  if (__fd < 0) {
    warnx("cannot open UNIX socket");
    return __fd;
  }
  iVar1 = setsockopt(__fd,1,0x10,&local_74,4);
  if (iVar1 < 0) {
    pcVar2 = "cannot set option for UNIX socket";
  }
  else {
    sVar3 = strlen(asStack_70[0].sa_data + 1);
    iVar1 = connect(__fd,asStack_70,(int)sVar3 + 3);
    if (-1 < iVar1) {
      return __fd;
    }
    piVar4 = __errno_location();
    if (*piVar4 == 0x6f) goto LAB_00137018;
    pcVar2 = "cannot connect on UNIX socket";
  }
  warnx(pcVar2);
LAB_00137018:
  close(__fd);
  return -1;
}

