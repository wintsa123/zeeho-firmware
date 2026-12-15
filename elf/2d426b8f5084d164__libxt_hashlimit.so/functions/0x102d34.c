// 功能：功能未能确认；可见对 fputs 的调用。
// rea decompile_all
// name: FUN_00102d34
// address: 0x102d34
// body: available
// range: 0x102d34-0x102ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f654edd64fc72d7f997c0605051156f006fcda205d7b0fd562b9c339bc0e8440
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x102ef4 to 0x1019e0 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00102d34(long *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  char *__s;
  long lVar3;
  ulong uVar4;
  int iVar5;
  
  if ((*(uint *)(param_1 + 2) >> 4 & 1) == 0) {
    __s = " limit: up to";
  }
  else {
    __s = " limit: above";
  }
  fputs(__s,_stdout);
  lVar3 = *param_1;
  if ((*(uint *)(param_1 + 2) >> 5 & 1) == 0) {
    if (param_3 == 3) {
      if (*(uint *)((long)param_1 + 0x24) != 0) {
        lVar3 = lVar3 * (ulong)*(uint *)((long)param_1 + 0x24);
      }
      iVar5 = 3;
    }
    else {
      iVar5 = param_3;
    }
    uVar1 = FUN_00102a7c(lVar3,iVar5);
    printf(" burst %llu",param_1[1]);
  }
  else {
    uVar1 = FUN_00102480(lVar3,param_1[1],"");
  }
  uVar4 = (ulong)*(uint *)(param_1 + 2);
  if ((*(uint *)(param_1 + 2) & 0xf) != 0) {
    fputs(" mode",_stdout);
    uVar4 = FUN_001025d8((int)param_1[2],0x2d);
  }
  if (*(uint *)((long)param_1 + 0x14) != 0) {
    uVar2 = printf(" htable-size %u",*(uint *)((long)param_1 + 0x14));
    uVar4 = (ulong)uVar2;
  }
  if (*(uint *)(param_1 + 3) != 0) {
    uVar2 = printf(" htable-max %u",*(uint *)(param_1 + 3));
    uVar4 = (ulong)uVar2;
  }
  if (*(uint *)((long)param_1 + 0x1c) != 1000) {
    uVar2 = printf(" htable-gcinterval %u",*(uint *)((long)param_1 + 0x1c));
    uVar4 = (ulong)uVar2;
  }
  if (uVar1 != *(uint *)(param_1 + 4)) {
    uVar1 = printf(" htable-expire %u",*(uint *)(param_1 + 4));
    uVar4 = (ulong)uVar1;
  }
  if (*(byte *)(param_1 + 5) != param_2) {
    uVar1 = printf(" srcmask %u",(uint)*(byte *)(param_1 + 5));
    uVar4 = (ulong)uVar1;
  }
  if (*(byte *)((long)param_1 + 0x29) != param_2) {
    uVar1 = printf(" dstmask %u",(uint)*(byte *)((long)param_1 + 0x29));
    uVar4 = (ulong)uVar1;
  }
  if (param_3 == 3) {
    if ((*(uint *)(param_1 + 2) >> 6 & 1) != 0) {
      printf(" rate-match");
    }
    uVar4 = (ulong)*(uint *)(param_1 + 2);
    if (((*(uint *)(param_1 + 2) >> 6 & 1) != 0) && (*(uint *)((long)param_1 + 0x24) != 1)) {
      uVar1 = printf(" rate-interval %u",*(uint *)((long)param_1 + 0x24));
      return (ulong)uVar1;
    }
  }
  return uVar4;
}

