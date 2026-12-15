// 功能：功能未能确认；可见对 close 的调用。
// rea decompile_all
// name: FUN_004115c0
// address: 0x4115c0
// body: available
// range: 0x4115c0-0x4117bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x411668 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x411774 to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004115c0(undefined8 param_1,long param_2)

{
  long lVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  
  uVar4 = FUN_0047c67c(param_2,&DAT_0049cc06);
  lVar1 = param_2 + (long)optind * 8;
  uVar5 = FUN_00411068(*(undefined8 *)(param_2 + (long)optind * 8));
  uVar6 = FUN_004864ec(*(undefined8 *)(lVar1 + 8),0x10,3,0x77);
  if (*(long *)(lVar1 + 0x10) == 0) {
    bVar3 = false;
    iVar10 = 1;
    iVar7 = -1;
  }
  else {
    iVar7 = FUN_004864ec(*(long *)(lVar1 + 0x10),0x10,0,0xff);
    pcVar8 = *(char **)(lVar1 + 0x18);
    if (pcVar8 == (char *)0x0) {
      bVar3 = false;
      iVar10 = 2;
    }
    else {
      cVar2 = *pcVar8;
      if (cVar2 == 'c') {
        iVar10 = 1;
      }
      else if (cVar2 == 'w') {
        iVar10 = 3;
      }
      else {
        if (cVar2 != 'b') {
          FUN_00408420("invalid mode");
                    /* WARNING: Subroutine does not return */
          FUN_004077fc();
        }
        iVar10 = 2;
      }
      bVar3 = pcVar8[1] == 'p';
    }
  }
  uVar9 = FUN_00411078(uVar5);
  uVar11 = uVar9 & 0xffffffff;
  FUN_0041111c(uVar9,iVar10,iVar7,bVar3);
  FUN_0041120c(uVar11,uVar6,uVar4 & 1);
  if ((uVar4 >> 1 & 1) == 0) {
    FUN_00411264(uVar6,iVar10,iVar7,bVar3);
  }
  if (bVar3 != false) {
    FUN_004092e4(uVar11,0x708,1,"can\'t set PEC");
  }
  if (iVar10 == 1) {
    if ((-1 < iVar7) && (iVar7 = FUN_004112e8(uVar11,0,iVar7,1,0), iVar7 < 0)) {
      FUN_00408420("warning - write failed");
    }
    uVar4 = FUN_00411310(uVar11);
  }
  else if (iVar10 == 3) {
    uVar4 = FUN_00411338(uVar11,iVar7);
  }
  else {
    uVar4 = FUN_00411360(uVar11,iVar7);
  }
  close((int)uVar9);
  if ((int)uVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004080b8("read failed");
  }
  iVar7 = 4;
  if (iVar10 != 3) {
    iVar7 = 2;
  }
  printf("0x%0*x\n",iVar7,uVar4);
  return 0;
}

