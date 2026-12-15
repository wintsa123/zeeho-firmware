// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_0010b230
// address: 0x10b230
// body: available
// range: 0x10b230-0x10b3f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010b230(char *param_1,undefined8 *param_2,long *param_3)

{
  char *pcVar1;
  char cVar2;
  undefined1 uVar3;
  size_t sVar4;
  undefined1 *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined1 *puVar9;
  long lVar10;
  ulong uVar11;
  
  *param_2 = 0;
  *param_3 = 0;
  sVar4 = strlen(param_1);
  if ((sVar4 != 0) && ((sVar4 & 3) == 0)) {
    for (lVar6 = 0; cVar2 = param_1[lVar6], cVar2 != '=' && cVar2 != '\0'; lVar6 = lVar6 + 1) {
    }
    if (cVar2 == '=') {
      lVar10 = (ulong)(param_1[lVar6 + 1] == '=') + 1;
    }
    else {
      lVar10 = 0;
    }
    if (lVar6 + lVar10 == sVar4) {
      lVar10 = (sVar4 >> 2) * 3 - lVar10;
      puVar5 = (undefined1 *)(*(code *)PTR_malloc_00161b18)(lVar10 + 1);
      if (puVar5 == (undefined1 *)0x0) {
        return 0x1b;
      }
      pcVar1 = param_1 + (sVar4 >> 2) * 4;
      puVar9 = puVar5;
      do {
        if (param_1 == pcVar1) {
          *puVar9 = 0;
          *param_2 = puVar5;
          *param_3 = lVar10;
          return 0;
        }
        uVar8 = 0;
        lVar6 = 0;
        uVar11 = 0;
        do {
          cVar2 = param_1[lVar6];
          if (cVar2 == '=') {
            uVar11 = uVar11 << 6;
            uVar8 = uVar8 + 1;
          }
          else {
            for (lVar7 = 0;
                "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[lVar7] != '\0';
                lVar7 = lVar7 + 1) {
              if (cVar2 == "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[lVar7]
                 ) goto LAB_0010b394;
            }
            if (cVar2 != '\0') goto LAB_0010b3a8;
LAB_0010b394:
            uVar11 = lVar7 + uVar11 * 0x40;
          }
          lVar6 = lVar6 + 1;
        } while (lVar6 != 4);
        if (uVar8 == 0) {
          uVar3 = FUN_00133250(uVar11 & 0xff);
          puVar9[2] = uVar3;
LAB_0010b370:
          uVar3 = FUN_00133250(uVar11 >> 8 & 0xff);
          puVar9[1] = uVar3;
        }
        else if (uVar8 < 2) goto LAB_0010b370;
        uVar3 = FUN_00133250(uVar11 >> 0x10 & 0xff);
        *puVar9 = uVar3;
        if (3 - uVar8 == 0) {
LAB_0010b3a8:
          (*(code *)PTR_free_00161b20)(puVar5);
          return 0x3d;
        }
        puVar9 = puVar9 + (3 - uVar8);
        param_1 = param_1 + 4;
      } while( true );
    }
  }
  return 0x3d;
}

