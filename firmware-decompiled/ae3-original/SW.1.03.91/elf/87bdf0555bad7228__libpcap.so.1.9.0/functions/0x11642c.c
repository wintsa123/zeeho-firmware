// 功能：功能未能确认；可见将 1 写入 lVar2 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_0011642c
// address: 0x11642c
// body: available
// range: 0x11642c-0x11676f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x116460 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1164f8 to 0x110d94 FUN_00110d94 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x116538 to 0x11151c FUN_0011151c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011642c(long param_1,int param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_2 == 2) {
    lVar2 = FUN_00113384(param_1,0x800);
    uVar4 = FUN_00110ddc(param_1,6,0x10,0x10,0xffffffff,0x30,0,0xe0);
    goto LAB_0011671c;
  }
  if (2 < param_2) {
    if (param_2 != 0x11) goto LAB_00116454;
    lVar2 = FUN_00113384(param_1,0x86dd);
    uVar4 = FUN_00110e90(param_1,6,0x18,0x10,0xff);
    goto LAB_0011671c;
  }
  if (param_2 < 0) {
LAB_00116454:
                    /* WARNING: Subroutine does not return */
    FUN_0010f434(param_1,
                 "link-layer multicast filters supported only on ethernet/FDDI/token ring/ARCNET/802.11/ATM LANE/Fibre Channel"
                );
  }
  iVar1 = *(int *)(param_1 + 0x154);
  if (iVar1 == 0x7a) {
LAB_001164c0:
    uVar4 = 2;
LAB_001164e4:
    uVar4 = FUN_00110d94(param_1,uVar4);
    return uVar4;
  }
  if (iVar1 < 0x7b) {
    if (iVar1 == 7) {
LAB_00116518:
      uVar4 = FUN_0011151c(param_1,&DAT_00123ebc,2);
      return uVar4;
    }
    if (iVar1 < 8) {
      if (iVar1 == 1) goto LAB_00116554;
      if (iVar1 != 6) goto LAB_00116454;
      goto LAB_001164c0;
    }
    if ((iVar1 != 0x69) && (iVar1 != 0x77)) {
      if (iVar1 != 10) goto LAB_00116454;
      uVar4 = 1;
      goto LAB_001164e4;
    }
  }
  else if (iVar1 != 0xa3) {
    if (iVar1 < 0xa4) {
      if (iVar1 != 0x7f) {
        if (iVar1 == 0x81) goto LAB_00116518;
        goto LAB_00116454;
      }
    }
    else if (iVar1 != 0xc0) {
      if ((iVar1 < 0xc0) || (1 < iVar1 - 0xf0U)) goto LAB_00116454;
LAB_00116554:
      lVar2 = FUN_001124c8(param_1);
      uVar4 = FUN_00110d94(param_1,0);
      if (lVar2 == 0) {
        return uVar4;
      }
      goto LAB_0011671c;
    }
  }
  uVar4 = FUN_00110bac(param_1,1,1,0x10);
  lVar2 = FUN_0010f5a8(param_1,0x45);
  *(undefined8 *)(lVar2 + 8) = uVar4;
  *(undefined4 *)(lVar2 + 0x28) = 1;
  uVar4 = FUN_00110d94(param_1,0x10);
  FUN_00110134(lVar2,uVar4);
  uVar3 = FUN_00110bac(param_1,1,1,0x10);
  lVar2 = FUN_0010f5a8(param_1,0x45);
  *(undefined8 *)(lVar2 + 8) = uVar3;
  *(undefined4 *)(lVar2 + 0x28) = 1;
  *(uint *)(lVar2 + 0x44) = (uint)(*(int *)(lVar2 + 0x44) == 0);
  uVar3 = FUN_00110d94(param_1,4);
  FUN_00110134(lVar2,uVar3);
  FUN_001101b4(uVar3,uVar4);
  uVar3 = FUN_00110bac(param_1,1,0,0x10);
  lVar2 = FUN_0010f5a8(param_1,0x45);
  *(undefined8 *)(lVar2 + 8) = uVar3;
  *(undefined4 *)(lVar2 + 0x28) = 8;
  FUN_00110134(lVar2,uVar4);
  uVar3 = FUN_00110bac(param_1,1,0,0x10);
  lVar2 = FUN_0010f5a8(param_1,0x45);
  *(undefined8 *)(lVar2 + 8) = uVar3;
  *(undefined4 *)(lVar2 + 0x28) = 8;
  *(uint *)(lVar2 + 0x44) = (uint)(*(int *)(lVar2 + 0x44) == 0);
  uVar3 = FUN_00110d94(param_1,4);
  FUN_00110134(lVar2,uVar3);
  FUN_001101b4(uVar3,uVar4);
  uVar3 = FUN_00110bac(param_1,1,0,0x10);
  lVar2 = FUN_0010f5a8(param_1,0x45);
  *(undefined8 *)(lVar2 + 8) = uVar3;
  *(undefined4 *)(lVar2 + 0x28) = 4;
  *(uint *)(lVar2 + 0x44) = (uint)(*(int *)(lVar2 + 0x44) == 0);
LAB_0011671c:
  FUN_00110134(lVar2,uVar4);
  return uVar4;
}

