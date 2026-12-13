// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00332e70
// address: 0x332e70
// body: available
// range: 0x332e70-0x3330c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00332e70(char *param_1,undefined8 *param_2,long *param_3)

{
  char *pcVar1;
  char cVar2;
  undefined1 uVar3;
  size_t sVar4;
  undefined1 *puVar5;
  long lVar6;
  long lVar7;
  char cVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 *puVar15;
  
  *param_2 = 0;
  *param_3 = 0;
  sVar4 = strlen(param_1);
  if (sVar4 == 0) {
    return 0x3d;
  }
  if ((sVar4 & 3) != 0) {
    return 0x3d;
  }
  cVar2 = *param_1;
  if (cVar2 == '=' || cVar2 == '\0') {
    if (cVar2 != '=') {
      return 0x3d;
    }
    uVar14 = 0;
    uVar13 = 1;
  }
  else {
    uVar10 = 0;
    while( true ) {
      uVar14 = uVar10 + 1;
      cVar2 = param_1[uVar14];
      if (cVar2 == '=' || cVar2 == '\0') break;
      uVar10 = uVar14;
    }
    lVar12 = 0;
    uVar13 = uVar14;
    if (cVar2 != '=') goto LAB_00332ee4;
    uVar13 = uVar10 + 2;
  }
  lVar12 = 1;
  if (param_1[uVar13] == '=') {
    uVar13 = uVar14 + 2;
    lVar12 = 2;
  }
LAB_00332ee4:
  if (uVar13 == sVar4) {
    uVar13 = uVar13 >> 2;
    lVar12 = uVar13 * 3 - lVar12;
    puVar5 = (undefined1 *)(*(code *)PTR_malloc_004f1830)(lVar12 + 1);
    if (puVar5 == (undefined1 *)0x0) {
      uVar9 = 0x1b;
    }
    else {
      puVar15 = puVar5;
      if (uVar13 != 0) {
        pcVar1 = param_1 + uVar13 * 4;
        do {
          uVar14 = 0;
          lVar11 = 0;
          uVar13 = 0;
          do {
            cVar2 = param_1[lVar11];
            if (cVar2 == '=') {
              uVar13 = uVar13 << 6;
              uVar14 = uVar14 + 1;
            }
            else {
              cVar8 = 'B';
              lVar6 = 1;
              if (cVar2 == 'A') {
                lVar7 = 0;
              }
              else {
                do {
                  lVar7 = lVar6;
                  if (cVar2 == cVar8) goto LAB_00332f80;
                  lVar7 = lVar6 + 1;
                  cVar8 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                          [lVar6 + 1];
                  lVar6 = lVar7;
                } while (cVar8 != '\0');
                if (cVar2 != '\0') goto LAB_00333000;
              }
LAB_00332f80:
              uVar13 = lVar7 + uVar13 * 0x40;
            }
            lVar11 = lVar11 + 1;
          } while (lVar11 != 4);
          if (uVar14 == 0) {
            uVar3 = FUN_00329918(uVar13 & 0xff);
            puVar15[2] = uVar3;
LAB_00333054:
            uVar3 = FUN_00329918(uVar13 >> 8 & 0xff);
            puVar15[1] = uVar3;
          }
          else if (uVar14 < 2) goto LAB_00333054;
          uVar3 = FUN_00329918(uVar13 >> 0x10 & 0xff);
          *puVar15 = uVar3;
          if (3 - uVar14 == 0) {
LAB_00333000:
            (*(code *)PTR_free_004f1838)(puVar5);
            return 0x3d;
          }
          param_1 = param_1 + 4;
          puVar15 = puVar15 + (3 - uVar14);
        } while (param_1 != pcVar1);
      }
      *puVar15 = 0;
      uVar9 = 0;
      *param_2 = puVar5;
      *param_3 = lVar12;
    }
  }
  else {
    uVar9 = 0x3d;
  }
  return uVar9;
}

