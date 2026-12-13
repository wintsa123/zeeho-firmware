// 功能：功能未能确认；可见对 memcpy、putchar 的调用。
// rea decompile_all
// name: FUN_0040269c
// address: 0x40269c
// body: available
// range: 0x40269c-0x40288f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a33d89354414ab330f68a37467182c24cfca799849223b39ff66c3f3db429c38
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040269c(void)

{
  char *pcVar1;
  int iVar2;
  tm *__tp;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  time_t tStack_b8;
  char local_b0 [19];
  undefined1 local_9d;
  char acStack_90 [72];
  char acStack_48 [72];
  
  memcpy(acStack_90,"%2s %2s %6s %6s %6s %6s %4s %4s %5s %5s %4s %4s %2s %2s %2s %2s %2s",0x44);
  memcpy(acStack_48,"%2s %2s %12s %12s %12s %12s %4s %4s %5s %5s %4s %4s %3s %3s %3s %3s %3s",0x48);
  pcVar1 = 
  "procs -----------------------memory---------------------- ---swap-- -----io---- -system-- --------cpu--------"
  ;
  if (DAT_004171fc == 0) {
    pcVar1 = "procs -----------memory---------- ---swap-- -----io---- -system-- ------cpu-----";
  }
  printf("%s",pcVar1);
  if (DAT_00417200 != 0) {
    printf("%s"," -----timestamp-----");
  }
  putchar(10);
  pcVar1 = acStack_48;
  if (DAT_004171fc == 0) {
    pcVar1 = acStack_90;
  }
  if (DAT_00417204 == 0) {
    pcVar4 = "buff";
    pcVar5 = "cache";
  }
  else {
    pcVar4 = "inact";
    pcVar5 = "active";
  }
  printf(pcVar1,"r",&DAT_004064ca,&DAT_00405c86,&DAT_00405c81,pcVar4,pcVar5,&DAT_00405c7e,
         &DAT_00405ca6,&DAT_00405ca3,&DAT_00405ca0,&DAT_00405c9d,&DAT_00405c9a,&DAT_00405c97,
         &DAT_00405c94,&DAT_00405c91,&DAT_00405c8e,&DAT_00405c8b);
  if (DAT_00417200 != 0) {
    time(&tStack_b8);
    __tp = localtime(&tStack_b8);
    sVar3 = strftime(local_b0,0x20,"%Z",__tp);
    if (sVar3 == 0) {
      local_b0[0] = '\0';
    }
    else {
      local_9d = 0;
    }
    printf(" %*s",0x13,local_b0);
  }
  iVar2 = putchar(10);
  return iVar2;
}

