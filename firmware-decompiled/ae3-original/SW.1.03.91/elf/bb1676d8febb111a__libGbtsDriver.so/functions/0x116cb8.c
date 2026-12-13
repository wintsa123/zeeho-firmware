// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: driver_set_enc_pwdtype
// address: 0x116cb8
// body: available
// range: 0x116cb8-0x11711b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void driver_set_enc_pwdtype(uint param_1)

{
  FILE *param0;
  int iVar1;
  long lVar2;
  tm *__tp;
  long lVar3;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  param0 = _stderr;
  lVar2 = syscall(0xb2);
  iVar1 = fprintf(param0,"[%s-E] %04d set_enc_pwdtype:0x%x%s","gocpwd",(int)lVar2,param_1,"\n");
  iVar1 = driver_get_log_level(iVar1);
  if ((0 < iVar1) && (func_printf_file != (code *)0x0)) {
    memset(acStack_200,0,0x200);
    local_218[0] = '\0';
    local_218[1] = '\0';
    local_218[2] = '\0';
    local_218[3] = '\0';
    local_218[4] = '\0';
    local_218[5] = '\0';
    local_218[6] = '\0';
    local_218[7] = '\0';
    local_218[8] = '\0';
    local_218[9] = '\0';
    local_218[10] = '\0';
    local_218[0xb] = '\0';
    local_218[0xc] = '\0';
    local_218[0xd] = '\0';
    local_218[0xe] = '\0';
    local_218[0xf] = '\0';
    local_218[0x10] = '\0';
    local_218[0x11] = '\0';
    local_218[0x12] = '\0';
    local_218[0x13] = '\0';
    gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
    __tp = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",__tp);
    lVar2 = syscall(0xb2);
    lVar3 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sset_enc_pwdtype:0x%x",local_218,
             tStack_228.tv_usec / 1000,(int)lVar2,(int)lVar3,"goc  :",param_1);
    (*func_printf_file)(acStack_200);
  }
  if (param_1 == 0xaf) {
    DAT_0047e9d4 = 0xeb;
  }
  else if (param_1 == 0xae) {
    DAT_0047e9d4 = 0xec;
  }
  else if (param_1 == 0xac) {
    DAT_0047e9d4 = 0xed;
  }
  else if (param_1 == 0xad) {
    DAT_0047e9d4 = 0xee;
  }
  else if (param_1 == 0xaa) {
    DAT_0047e9d4 = 0xef;
  }
  else if (param_1 == 0xa9) {
    DAT_0047e9d4 = 0xe9;
  }
  else if (param_1 == 0xa0) {
    DAT_0047e9d4 = 0x1ea;
  }
  else if (param_1 == 0xb0) {
    DAT_0047e9d4 = 0xc0;
  }
  else if (param_1 == 0xb1) {
    DAT_0047e9d4 = 0xc1;
  }
  else if (param_1 == 0xb2) {
    DAT_0047e9d4 = 0xc2;
  }
  else if (param_1 == 0xb3) {
    DAT_0047e9d4 = 0xc3;
  }
  else if (param_1 == 0xb4) {
    DAT_0047e9d4 = 0xc4;
  }
  else if (param_1 == 0xb5) {
    DAT_0047e9d4 = 0xc5;
  }
  else if (param_1 == 0xb6) {
    DAT_0047e9d4 = 0xc6;
  }
  else if (param_1 == 0xb7) {
    DAT_0047e9d4 = 199;
  }
  else if (param_1 == 0xb8) {
    DAT_0047e9d4 = 200;
  }
  else if (param_1 == 0xb9) {
    DAT_0047e9d4 = 0xc9;
  }
  else if (param_1 == 0xba) {
    DAT_0047e9d4 = 0xca;
  }
  else if (param_1 == 0xbb) {
    DAT_0047e9d4 = 0xcb;
  }
  else if (param_1 == 0xbc) {
    DAT_0047e9d4 = 0xcc;
  }
  else if (param_1 == 0xbd) {
    DAT_0047e9d4 = 0xcd;
  }
  else if (param_1 == 0xbe) {
    DAT_0047e9d4 = 0xce;
  }
  else if (param_1 == 0xbf) {
    DAT_0047e9d4 = 0xcf;
  }
  else if (param_1 == 0xc0) {
    DAT_0047e9d4 = 0xd0;
  }
  else if (param_1 == 0xc1) {
    DAT_0047e9d4 = 0xd1;
  }
  else if (param_1 == 0xc2) {
    DAT_0047e9d4 = 0xd2;
  }
  else if (param_1 == 0xc3) {
    DAT_0047e9d4 = 0xd3;
  }
  else if (0x100 < (int)param_1) {
    DAT_0047e9d4 = param_1;
  }
  return;
}

