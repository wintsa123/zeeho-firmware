// 功能：功能未能确认；函数体调用了 FUN_0012773c。
// rea decompile_all
// name: FUN_00127790
// address: 0x127790
// body: available
// range: 0x127790-0x127aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00127790(undefined1 *param_1,long *param_2,int *param_3)

{
  char cVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  undefined8 extraout_x8_01;
  undefined8 extraout_x8_02;
  undefined8 extraout_x8_03;
  undefined8 extraout_x8_04;
  undefined8 extraout_x8_05;
  undefined8 uVar7;
  undefined8 extraout_x8_06;
  undefined8 extraout_x9;
  undefined8 extraout_x9_00;
  undefined8 extraout_x9_01;
  undefined8 extraout_x9_02;
  undefined8 extraout_x9_03;
  undefined8 extraout_x9_04;
  undefined8 extraout_x9_05;
  undefined8 uVar8;
  undefined8 extraout_x9_06;
  char extraout_w10;
  char cVar9;
  char extraout_w10_00;
  int *extraout_x11;
  int *extraout_x11_00;
  int *piVar10;
  int *extraout_x11_01;
  undefined1 uVar11;
  undefined1 extraout_w12;
  uint extraout_w12_00;
  undefined1 extraout_w13;
  undefined1 extraout_w13_00;
  undefined1 uVar12;
  undefined1 extraout_w13_01;
  undefined1 extraout_w14;
  undefined1 extraout_w14_00;
  undefined1 uVar13;
  undefined1 extraout_w14_01;
  undefined1 extraout_w15;
  undefined1 extraout_w15_00;
  undefined1 uVar14;
  undefined1 extraout_w15_01;
  undefined1 extraout_w18;
  undefined1 extraout_w18_00;
  undefined1 uVar15;
  undefined1 extraout_w18_01;
  int local_c;
  char *local_8;
  
  local_8 = (char *)*param_2;
  local_c = *param_3;
  uVar3 = FUN_0012773c(&local_8,&local_c);
  if ((local_c != 0) && (*local_8 == '-')) {
    local_c = local_c + -1;
    local_8 = local_8 + 1;
    iVar4 = FUN_0012773c(extraout_x9,extraout_x8);
    if ((iVar4 - 1U < 0xc) && ((local_c != 0 && (*local_8 == '-')))) {
      local_c = local_c + -1;
      local_8 = local_8 + 1;
      iVar4 = FUN_0012773c(extraout_x9_00,extraout_x8_00);
      if ((iVar4 - 1U < 0x1f) && ((local_c != 0 && (*local_8 == 'T')))) {
        local_c = local_c + -1;
        local_8 = local_8 + 1;
        uVar5 = FUN_0012773c(extraout_x9_01,extraout_x8_01);
        if ((uVar5 < 0x18) && ((local_c != 0 && (*local_8 == ':')))) {
          local_c = local_c + -1;
          local_8 = local_8 + 1;
          uVar5 = FUN_0012773c(extraout_x9_02,extraout_x8_02);
          if ((uVar5 < 0x3c) && ((local_c != 0 && (*local_8 == ':')))) {
            local_c = local_c + -1;
            local_8 = local_8 + 1;
            uVar5 = FUN_0012773c(extraout_x9_03,extraout_x8_03);
            if (uVar5 < 0x3d) {
              if ((local_c < 1) || (*local_8 != '.')) {
                cVar9 = '\0';
                uVar6 = 0;
                uVar7 = extraout_x8_04;
                uVar8 = extraout_x9_04;
                piVar10 = extraout_x11;
                uVar15 = extraout_w18;
                uVar14 = extraout_w15;
                uVar13 = extraout_w14;
                uVar12 = extraout_w13;
              }
              else {
                local_8 = local_8 + 1;
                local_c = local_c + -1;
                uVar6 = FUN_0012773c(extraout_x9_04,extraout_x8_04);
                cVar9 = (char)local_8 - extraout_w10;
                uVar7 = extraout_x8_05;
                uVar8 = extraout_x9_05;
                piVar10 = extraout_x11_00;
                uVar5 = extraout_w12_00;
                uVar15 = extraout_w18_00;
                uVar14 = extraout_w15_00;
                uVar13 = extraout_w14_00;
                uVar12 = extraout_w13_00;
              }
              uVar11 = (undefined1)uVar5;
              if (local_c != 0) {
                cVar1 = *local_8;
                if (cVar1 == 'Z') {
                  local_8 = local_8 + 1;
                  local_c = local_c + -1;
                  bVar2 = 0;
                  uVar5 = 0;
                }
                else {
                  if (cVar1 != '+' && cVar1 != '-') {
                    return 0xfffff7c5;
                  }
                  local_c = local_c + -1;
                  local_8 = local_8 + 1;
                  bVar2 = FUN_0012773c(uVar8,uVar7);
                  if (0x17 < bVar2) {
                    return 0xfffff7c5;
                  }
                  if (local_c == 0) {
                    return 0xfffff7c5;
                  }
                  if (*local_8 != ':') {
                    return 0xfffff7c5;
                  }
                  local_c = local_c + -1;
                  local_8 = local_8 + 1;
                  uVar5 = FUN_0012773c(extraout_x9_06,extraout_x8_06);
                  piVar10 = extraout_x11_01;
                  uVar15 = extraout_w18_01;
                  uVar14 = extraout_w15_01;
                  uVar13 = extraout_w14_01;
                  uVar12 = extraout_w13_01;
                  uVar11 = extraout_w12;
                  cVar9 = extraout_w10_00;
                  if (0x3b < uVar5) {
                    return 0xfffff7c5;
                  }
                }
                if (0 < local_c) {
                  if (*local_8 != ' ') {
                    return 0xfffff7c5;
                  }
                  local_8 = local_8 + 1;
                  local_c = local_c + -1;
                }
                *param_2 = (long)local_8;
                param_1[7] = (char)uVar5;
                *param_1 = 2;
                param_1[1] = uVar15;
                param_1[2] = uVar14;
                param_1[3] = uVar13;
                param_1[4] = uVar12;
                param_1[5] = uVar11;
                param_1[6] = cVar9;
                param_1[8] = bVar2;
                param_1[9] = cVar1;
                *(undefined2 *)(param_1 + 10) = uVar3;
                *(undefined4 *)(param_1 + 0xc) = uVar6;
                *piVar10 = local_c;
                return 0;
              }
            }
          }
        }
      }
    }
  }
  return 0xfffff7c5;
}

