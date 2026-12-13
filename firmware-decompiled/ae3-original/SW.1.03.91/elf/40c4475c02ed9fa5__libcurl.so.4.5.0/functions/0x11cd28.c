// 功能：功能未能确认；可见对 strlen、curl_msnprintf 的调用。
// rea decompile_all
// name: curl_easy_escape
// address: 0x11cd28
// body: available
// range: 0x11cd28-0x11ce2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long curl_easy_escape(undefined8 param_1,char *param_2,int param_3)

{
  char *pcVar1;
  long lVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  size_t sVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  
  if (-1 < param_3) {
    if (param_3 == 0) {
      sVar6 = strlen(param_2);
    }
    else {
      sVar6 = (size_t)param_3;
    }
    uVar7 = sVar6 + 1;
    lVar5 = (*(code *)PTR_malloc_00161b18)(uVar7);
    if (lVar5 != 0) {
      pcVar1 = param_2 + sVar6;
      lVar8 = 0;
      uVar9 = uVar7;
      do {
        if (param_2 == pcVar1) {
          *(undefined1 *)(lVar5 + lVar8) = 0;
          return lVar5;
        }
        cVar3 = *param_2;
        cVar4 = FUN_0011ccc8(cVar3);
        if (cVar4 == '\0') {
          uVar7 = uVar7 + 2;
          if (uVar9 < uVar7) {
            uVar9 = uVar9 << 1;
            lVar5 = FUN_0012c2c4(lVar5,uVar9);
            if (lVar5 == 0) {
              return 0;
            }
          }
          lVar2 = lVar5 + lVar8;
          lVar8 = lVar8 + 3;
          curl_msnprintf(lVar2,4,"%%%02X",cVar3);
        }
        else {
          *(char *)(lVar5 + lVar8) = cVar3;
          lVar8 = lVar8 + 1;
        }
        param_2 = param_2 + 1;
      } while( true );
    }
  }
  return 0;
}

