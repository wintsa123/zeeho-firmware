// 功能：功能未能确认；检查条件 param_2 < 2。
// rea decompile_all
// name: FUN_00116218
// address: 0x116218
// body: available
// range: 0x116218-0x11642b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1162bc to 0x111160 FUN_00111160 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1162f4 to 0x11151c FUN_0011151c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x116370 to 0x1112a4 FUN_001112a4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x116390 to 0x111a2c FUN_00111a2c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1163ac to 0x1113e0 FUN_001113e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1163c4 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 FUN_00116218(long param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char *pcVar6;
  
  if (-1 < param_2) {
    if (param_2 < 2) {
      iVar1 = *(int *)(param_1 + 0x154);
      if (iVar1 == 0x7a) {
        uVar5 = FUN_001113e0(param_1,&DAT_00123ebd,2);
        return uVar5;
      }
      if (iVar1 < 0x7b) {
        if (iVar1 == 7) {
LAB_001162dc:
          uVar5 = FUN_0011151c(param_1,&DAT_00123ebc,2);
          return uVar5;
        }
        if (iVar1 < 8) {
          if (iVar1 == 1) {
LAB_00116310:
            lVar3 = FUN_001124c8(param_1);
            uVar5 = FUN_00111024(param_1,&DAT_00123ebd,2);
            if (lVar3 == 0) {
              return uVar5;
            }
LAB_00116338:
            FUN_00110134(lVar3,uVar5);
            return uVar5;
          }
          if (iVar1 == 6) {
            uVar5 = FUN_001112a4(param_1,&DAT_00123ebd,2);
            return uVar5;
          }
        }
        else {
          if ((iVar1 == 0x69) || (iVar1 == 0x77)) goto LAB_00116374;
          if (iVar1 == 10) {
            uVar5 = FUN_00111160(param_1,&DAT_00123ebd,2);
            return uVar5;
          }
        }
      }
      else {
        if (iVar1 == 0xa3) {
LAB_00116374:
          uVar5 = FUN_00111a2c(param_1,&DAT_00123ebd,2);
          return uVar5;
        }
        if (iVar1 < 0xa4) {
          if (iVar1 == 0x7f) goto LAB_00116374;
          if (iVar1 == 0x81) goto LAB_001162dc;
        }
        else {
          if (iVar1 == 0xc0) goto LAB_00116374;
          if ((0xbf < iVar1) && (iVar1 - 0xf0U < 2)) goto LAB_00116310;
        }
      }
      pcVar6 = "not a broadcast link";
      goto LAB_001163c4;
    }
    if (param_2 == 2) {
      if (*(int *)(param_1 + 0x160) != -1) {
        lVar3 = FUN_00113384(param_1,0x800);
        uVar2 = ~*(uint *)(param_1 + 0x160);
        uVar4 = FUN_00111964(param_1,6,0x10,0,0,uVar2);
        uVar5 = FUN_00111964(param_1,6,0x10,0,uVar2,uVar2);
        FUN_001101b4(uVar4,uVar5);
        goto LAB_00116338;
      }
      pcVar6 = "netmask not known, so \'ip broadcast\' not supported";
      goto LAB_001163c4;
    }
  }
  pcVar6 = "only link-layer/IP broadcast filters supported";
LAB_001163c4:
                    /* WARNING: Subroutine does not return */
  FUN_0010f434(param_1,pcVar6);
}

