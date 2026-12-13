// 功能：功能未能确认；可见对 fputs 的调用。
// rea decompile_all
// name: FUN_00102b4c
// address: 0x102b4c
// body: available
// range: 0x102b4c-0x102d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f654edd64fc72d7f997c0605051156f006fcda205d7b0fd562b9c339bc0e8440
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x102d00 to 0x1019e0 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00102b4c(undefined8 *param_1,char *param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  char *__s;
  
  if ((*(uint *)(param_1 + 2) >> 4 & 1) == 0) {
    __s = " --hashlimit-upto";
  }
  else {
    __s = " --hashlimit-above";
  }
  fputs(__s,_stdout);
  if ((*(uint *)(param_1 + 2) >> 5 & 1) == 0) {
    uVar1 = FUN_00102a7c(*param_1,param_4);
    printf(" --hashlimit-burst %llu",param_1[1]);
  }
  else {
    uVar1 = FUN_00102480(*param_1,param_1[1],"--hashlimit-");
  }
  if ((*(uint *)(param_1 + 2) & 0xf) != 0) {
    fputs(" --hashlimit-mode",_stdout);
    FUN_001025d8(*(undefined4 *)(param_1 + 2),0x2c);
  }
  uVar2 = printf(" --hashlimit-name %s",param_2);
  if (*(uint *)((long)param_1 + 0x14) != 0) {
    uVar2 = printf(" --hashlimit-htable-size %u",*(uint *)((long)param_1 + 0x14));
  }
  if (*(uint *)(param_1 + 3) != 0) {
    uVar2 = printf(" --hashlimit-htable-max %u",*(uint *)(param_1 + 3));
  }
  if (*(uint *)((long)param_1 + 0x1c) != 1000) {
    uVar2 = printf(" --hashlimit-htable-gcinterval %u",*(uint *)((long)param_1 + 0x1c));
  }
  if (*(uint *)(param_1 + 4) != uVar1) {
    uVar2 = printf(" --hashlimit-htable-expire %u",*(uint *)(param_1 + 4));
  }
  if (*(byte *)(param_1 + 5) != param_3) {
    uVar2 = printf(" --hashlimit-srcmask %u",(uint)*(byte *)(param_1 + 5));
  }
  if (*(byte *)((long)param_1 + 0x29) != param_3) {
    uVar2 = printf(" --hashlimit-dstmask %u",(uint)*(byte *)((long)param_1 + 0x29));
  }
  if (param_4 == 3) {
    if ((*(uint *)(param_1 + 2) >> 6 & 1) != 0) {
      printf(" --hashlimit-rate-match");
    }
    uVar2 = *(uint *)(param_1 + 2);
    if (((uVar2 >> 6 & 1) != 0) && (*(uint *)((long)param_1 + 0x24) != 1)) {
      uVar1 = printf(" --hashlimit-rate-interval %u",*(uint *)((long)param_1 + 0x24));
      return uVar1;
    }
  }
  return uVar2;
}

