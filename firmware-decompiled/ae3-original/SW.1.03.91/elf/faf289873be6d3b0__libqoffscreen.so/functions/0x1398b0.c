// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001398b0
// address: 0x1398b0
// body: available
// range: 0x1398b0-0x1399ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001398b0(undefined8 *param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  undefined8 uVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  
  iVar7 = 0;
  pcVar6 = (char *)*param_1;
  do {
    pcVar5 = pcVar6;
    if (param_2 <= pcVar6) {
LAB_001398c4:
      uVar4 = 3;
LAB_001398c8:
      *param_1 = pcVar5;
      return uVar4;
    }
    pcVar5 = pcVar6 + 1;
    cVar1 = *pcVar6;
    if (cVar1 == '\\') {
      if (param_2 == pcVar5) {
        pcVar5 = param_2;
        goto LAB_001398c4;
      }
      bVar2 = pcVar6[1];
      if (bVar2 != 0x62) {
        if (bVar2 < 99) {
          if (bVar2 < 0x28) {
LAB_00139970:
            for (pcVar6 = pcVar5;
                ((uint)((int)pcVar6 - (int)pcVar5) < 3 && pcVar6 < param_2 &&
                ((byte)(*pcVar6 - 0x30U) < 8)); pcVar6 = pcVar6 + 1) {
            }
            pcVar5 = pcVar6;
            goto LAB_00139914;
          }
          if (0x29 < bVar2) {
            bVar3 = bVar2 == 0x5c;
            goto LAB_0013990c;
          }
        }
        else if (bVar2 != 0x6e) {
          if (bVar2 < 0x6f) {
            bVar3 = bVar2 == 0x66;
          }
          else {
            if (bVar2 == 0x72) goto LAB_00139910;
            bVar3 = bVar2 == 0x74;
          }
LAB_0013990c:
          if (!bVar3) goto LAB_00139970;
        }
      }
LAB_00139910:
      pcVar5 = pcVar6 + 2;
    }
    else if (cVar1 == '(') {
      iVar7 = iVar7 + 1;
    }
    else if ((cVar1 == ')') && (iVar7 = iVar7 + -1, iVar7 == 0)) {
      uVar4 = 0;
      goto LAB_001398c8;
    }
LAB_00139914:
    pcVar6 = pcVar5;
  } while( true );
}

