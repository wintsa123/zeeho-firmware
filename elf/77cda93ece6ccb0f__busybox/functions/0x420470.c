// 功能：功能未能确认；函数体调用了 FUN_00401240。
// rea decompile_all
// name: FUN_00420470
// address: 0x420470
// body: available
// range: 0x420470-0x4204c3 inclusive
// range: 0x4204c8-0x420503 inclusive
// range: 0x420508-0x42057b inclusive
// range: 0x420580-0x420663 inclusive
// range: 0x420668-0x420693 inclusive
// range: 0x420698-0x4206b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00420470(ulong param_1,ulong param_2,char *param_3,byte *param_4)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  byte bVar12;
  byte *pbVar13;
  ulong uVar14;
  
  if (param_4 == (byte *)0x0) {
    return param_2;
  }
  lVar4 = FUN_00401240(param_3);
  if (param_2 <= param_1) {
LAB_00420564:
    if (param_1 < param_2) {
      param_1 = param_2;
    }
    return param_1;
  }
  lVar4 = lVar4 + -1;
  uVar10 = param_1 - 1;
  uVar14 = param_2;
LAB_004204ac:
  uVar8 = uVar14 - 1;
  if (uVar8 < param_1) {
    return uVar14;
  }
  cVar2 = *param_3;
  lVar6 = uVar14 + lVar4;
  do {
    if (*(char *)(lVar6 + -1) == cVar2) {
      if (param_3[1] == '\0') break;
      if (*(char *)(lVar6 + -2) == param_3[1]) {
        pcVar5 = param_3 + 2;
        lVar7 = lVar6;
        do {
          cVar3 = *pcVar5;
          pcVar5 = pcVar5 + 1;
          if (cVar3 == '\0') goto LAB_00420524;
          pcVar1 = (char *)(lVar7 + -3);
          lVar7 = lVar7 + -1;
        } while (cVar3 == *pcVar1);
      }
    }
    uVar8 = uVar8 - 1;
    lVar6 = lVar6 + -1;
    if (uVar8 == uVar10) {
      return uVar14;
    }
  } while( true );
LAB_00420524:
  if (uVar8 < param_1) {
    return uVar14;
  }
  lVar6 = (long)(int)(*param_4 + 1);
  if (uVar14 - uVar8 == lVar6) {
    param_2 = uVar8 - 1;
    bVar12 = param_4[1];
    uVar11 = param_2;
    pbVar13 = param_4;
    if (bVar12 == 0) goto LAB_0042062c;
LAB_004205b8:
    pbVar13 = pbVar13 + 1;
    uVar9 = uVar8;
    if (bVar12 == 0xff) goto LAB_00420638;
    do {
      if (uVar11 < param_1) {
        return uVar14;
      }
      lVar6 = uVar8 + lVar4;
      uVar8 = uVar11;
      while (cVar2 != '\0') {
        if (*(char *)(lVar6 + -1) == cVar2) {
          lVar7 = lVar6;
          pcVar5 = param_3;
          do {
            pcVar5 = pcVar5 + 1;
            if (*pcVar5 == '\0') goto LAB_0042060c;
            pcVar1 = (char *)(lVar7 + -2);
            lVar7 = lVar7 + -1;
          } while (*pcVar5 == *pcVar1);
        }
        uVar8 = uVar8 - 1;
        lVar6 = lVar6 + -1;
        if (uVar10 == uVar8) {
          uVar11 = uVar11 - uVar10;
          goto LAB_004206ac;
        }
      }
LAB_0042060c:
      uVar11 = uVar11 - uVar8;
      if (uVar8 < param_1) {
LAB_004206ac:
        if ((long)uVar11 <= (long)(ulong)bVar12) {
          return uVar14;
        }
        goto LAB_00420558;
      }
      if (uVar11 != bVar12) goto LAB_00420558;
      while( true ) {
        uVar11 = uVar8 - 1;
        bVar12 = pbVar13[1];
        if (bVar12 != 0) goto LAB_004205b8;
LAB_0042062c:
        bVar12 = *pbVar13;
        uVar9 = uVar8;
        if (bVar12 != 0xff) break;
LAB_00420638:
        uVar8 = uVar11;
        if (uVar8 < param_1) {
          return uVar14;
        }
        lVar6 = uVar9 + lVar4;
        while (cVar2 != '\0') {
          if (*(char *)(lVar6 + -1) == cVar2) {
            lVar7 = lVar6;
            pcVar5 = param_3;
            do {
              pcVar5 = pcVar5 + 1;
              if (*pcVar5 == '\0') goto LAB_00420684;
              pcVar1 = (char *)(lVar7 + -2);
              lVar7 = lVar7 + -1;
            } while (*pcVar5 == *pcVar1);
          }
          uVar8 = uVar8 - 1;
          lVar6 = lVar6 + -1;
          if (uVar10 == uVar8) {
            return uVar14;
          }
        }
LAB_00420684:
        if (uVar8 < param_1) {
          return uVar14;
        }
      }
    } while( true );
  }
  param_2 = uVar8;
  if (lVar6 < (long)(uVar14 - uVar8)) {
    param_2 = uVar8 + (ulong)*param_4 + 1;
  }
LAB_00420558:
  uVar14 = param_2;
  if (param_2 <= param_1) goto LAB_00420564;
  goto LAB_004204ac;
}

