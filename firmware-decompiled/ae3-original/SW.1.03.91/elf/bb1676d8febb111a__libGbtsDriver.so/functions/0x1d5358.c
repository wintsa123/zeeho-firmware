// 功能：设置 pcm_routing_brcm_by_profile。
// rea decompile_all
// name: set_pcm_routing_brcm_by_profile
// address: 0x1d5358
// body: available
// range: 0x1d5358-0x1d5767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void set_pcm_routing_brcm_by_profile(int param_1,int param_2,undefined4 param_3,int param_4)

{
  FILE *param0;
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  tm *__tp;
  long lVar4;
  char *pcVar5;
  char *pcVar6;
  int param4;
  int param8;
  undefined3 local_230 [2];
  timeval tStack_228;
  char local_218 [24];
  char local_200;
  undefined1 local_1ff;
  byte local_1fe;
  undefined1 local_1fd;
  undefined1 local_1fc;
  
  param0 = _stdout;
  local_230[0] = 0x201;
  if (param_2 == 1) {
    local_230[0] = 0;
    DAT_004b9ce6 = '\0';
  }
  else if (param_2 == 2) {
    local_230[0] = 0x201;
    DAT_004b9ce6 = '\x01';
    param_3 = 2;
  }
  else if (param_2 == 0) {
    local_230[0] = 0;
    DAT_004b9ce6 = '\0';
  }
  switch(param_3) {
  case 0:
    param4 = 0x80;
    break;
  case 1:
    param4 = 0x100;
    break;
  case 2:
    param4 = 0x200;
    break;
  case 3:
    param4 = 0x400;
    break;
  case 4:
    param4 = 0x800;
    break;
  default:
    param4 = 0x200;
  }
  if (DAT_004b9ce6 == '\x01') {
    param8 = 16000;
  }
  else if (DAT_004b9ce6 == '\0') {
    param8 = 8000;
  }
  else if (DAT_004b9ce6 == '\x02') {
    param8 = 4000;
  }
  else {
    param8 = 0;
  }
  lVar3 = syscall(0xb2);
  if (DAT_0047f434 == '\x01') {
    pcVar5 = "master";
  }
  else {
    pcVar5 = "slave";
  }
  if (DAT_0047f437 == '\x01') {
    pcVar6 = "master";
  }
  else {
    pcVar6 = "slave";
  }
  iVar2 = fprintf(param0,
                  "[%s-D] %04d set_pcm_routing_brcm clk:%d khz,type:%d,mode:%s,%s,sam_rate:%d%s",
                  "GOC",(int)lVar3,param4,(uint)DAT_004b9ce5,pcVar5,pcVar6,param8,"\n");
  iVar2 = driver_get_log_level(iVar2);
  if ((1 < iVar2) && (func_printf_file != (code *)0x0)) {
    memset(&local_200,0,0x200);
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
    lVar3 = syscall(0xb2);
    lVar4 = syscall(0xb2);
    if (DAT_0047f434 == '\x01') {
      pcVar5 = "master";
    }
    else {
      pcVar5 = "slave";
    }
    if (DAT_0047f437 == '\x01') {
      pcVar6 = "master";
    }
    else {
      pcVar6 = "slave";
    }
    snprintf(&local_200,0x1ff,
             "%s.%ld %04d %04d %sset_pcm_routing_brcm clk:%d khz,type:%d,mode:%s,%s,sam_rate:%d",
             local_218,tStack_228.tv_usec / 1000,(int)lVar3,(int)lVar4,"goc  :",param4,
             (uint)DAT_004b9ce5,pcVar5,pcVar6,param8);
    (*func_printf_file)(&local_200);
  }
  FUN_001d254c(0xfffffc7e,3,local_230);
  DAT_0047f434 = param_4 == 0;
  local_200 = param_1 == 1;
  local_1fe = DAT_004b9ce5;
  DAT_0047f437 = DAT_0047f434;
  local_1ff = (char)param_3;
  local_1fd = DAT_0047f434;
  local_1fc = DAT_0047f434;
  FUN_001d254c(0xfffffc1c,5,&local_200);
  uVar1 = local_218._0_8_;
  if (param_1 == 3) {
    local_218[1] = DAT_0047f437;
    local_218[0] = 1;
    local_218[2] = DAT_004b9ce6;
    local_218._4_4_ = SUB84(uVar1,4);
    local_218[3] = (char)param_3;
    FUN_001d254c(0xfffffc6d,4,local_218);
  }
  return;
}

