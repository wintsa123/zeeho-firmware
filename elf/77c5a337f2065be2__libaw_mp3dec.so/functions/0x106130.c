// 功能：功能未能确认；可见对 FameLengthcal、MP3RevSKIPframe 的调用。
// rea decompile_all
// name: Mp3RevFrameHeaderSync
// address: 0x106130
// body: available
// range: 0x106130-0x1061b3 inclusive
// range: 0x1061b8-0x1061fb inclusive
// range: 0x106200-0x10624b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x106248 to 0x102700 Read4or5byteHeadAndCheck (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 Mp3RevFrameHeaderSync(long param_1)

{
  long *plVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long extraout_x1;
  long lVar6;
  long *plVar7;
  long lVar8;
  
  iVar4 = 1;
  plVar7 = *(long **)(**(long **)(param_1 + 0x10) + 0x60);
  lVar8 = *plVar7;
  sVar2 = *(short *)((long)plVar7 + 0x81a);
  *(undefined4 *)(lVar8 + 0x30) = 0;
  if (sVar2 == 1) {
    *(undefined4 *)(lVar8 + 0x10) = *(undefined4 *)((long)plVar7 + 0x81c);
    uVar5 = FameLengthcal(lVar8);
    iVar4 = MP3RevSKIPframe(uVar5,param_1);
    if (-1 < iVar4) {
      uVar5 = Read4or5byteHeadAndCheck(param_1);
      return uVar5;
    }
  }
  else {
    plVar1 = plVar7 + 0x10b;
    while( true ) {
      *(int *)(lVar8 + 0x10) = iVar4;
      uVar5 = FameLengthcal(lVar8);
      iVar3 = MP3RevSKIPframe(uVar5,param_1);
      lVar6 = extraout_x1;
      if (iVar3 < 0) break;
      while( true ) {
        uVar5 = Read4or5byteHeadAndCheck(param_1,lVar6);
        if ((int)uVar5 == 1) {
          return uVar5;
        }
        iVar4 = iVar4 + 1;
        if (iVar4 < 0xf) break;
        *(undefined4 *)(lVar8 + 0x30) = 0;
        while (iVar3 = AwMP3FindSyncWord(plVar1,(int)plVar7[0x20c] - (int)plVar1), iVar3 < 1) {
          iVar4 = MP3RevSKIPframe(0x800);
          if (iVar4 < 0) {
            return 0xfffffffe;
          }
        }
        iVar4 = 1;
        plVar7[0x20c] = (long)plVar1 + (long)iVar3;
        *(int *)(plVar7 + 0x20d) = ((int)plVar7 + 0x1058) - (int)((long)plVar1 + (long)iVar3);
        lVar6 = param_1;
      }
    }
  }
  return 0xfffffffe;
}

