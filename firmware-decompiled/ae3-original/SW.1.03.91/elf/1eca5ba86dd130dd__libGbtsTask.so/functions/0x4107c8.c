// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// rea decompile_all
// name: FUN_004107c8
// address: 0x4107c8
// body: available
// range: 0x4107c8-0x4108af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004107c8(short param_1)

{
  short sVar1;
  short sVar2;
  long lVar3;
  short *psVar4;
  short sVar5;
  long lVar6;
  short *psVar7;
  
  sVar5 = 0;
  psVar7 = &DAT_00710b4c;
  lVar6 = 0;
  do {
    sVar2 = psVar7[-2];
    if ((sVar2 != sVar5) && (*psVar7 != 0xb0f)) {
      if (lVar6 == 0) {
LAB_00410844:
        psVar4 = (short *)CsrPmemAlloc(8);
        sVar5 = DAT_00710b40;
        if (param_1 == 0x108) {
          psVar4[2] = DAT_00710b7a;
          psVar4[3] = sVar5;
        }
        else {
          psVar4[0] = 0;
          psVar4[1] = 0;
          psVar4[2] = 0;
          psVar4[3] = 0;
        }
        psVar4[1] = sVar2;
        *psVar4 = param_1;
        CsrSchedMessagePut(sVar2,0x111,psVar4);
        sVar5 = sVar2;
      }
      else if (DAT_00710b48 != sVar2) {
        lVar3 = 0;
        psVar4 = &DAT_00710b52;
        do {
          lVar3 = lVar3 + 1;
          if (lVar3 == lVar6) goto LAB_00410844;
          sVar1 = *psVar4;
          psVar4 = psVar4 + 5;
        } while (sVar1 != sVar2);
      }
    }
    lVar6 = lVar6 + 1;
    psVar7 = psVar7 + 5;
    if (lVar6 == 5) {
      return;
    }
  } while( true );
}

