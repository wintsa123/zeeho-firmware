// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: quote_string_for_globbing
// address: 0x44e108
// body: available
// range: 0x44e108-0x44e497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void quote_string_for_globbing(char *param_1,uint param_2)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  size_t sVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  sVar7 = strlen(param_1);
  puVar8 = (undefined1 *)xmalloc(sVar7 * 2 + 1);
  if ((param_2 & 1) == 0) {
    uVar13 = param_2 & 1;
  }
  else {
    if ((*param_1 == '\x7f') && (param_1[1] == '\0')) {
      *puVar8 = 0;
      return;
    }
    uVar13 = 0;
  }
  bVar5 = false;
  bVar4 = false;
  bVar3 = false;
  iVar9 = 0;
  do {
    cVar11 = param_1[(int)uVar13];
    iVar10 = iVar9;
    if (cVar11 == '\0') {
LAB_0044e1dc:
      puVar8[iVar10] = 0;
      return;
    }
    if ((cVar11 == '\x01') && (param_1[(long)(int)uVar13 + 1] == '\0')) {
      iVar10 = iVar9 + 1;
      puVar8[iVar9] = 1;
      goto LAB_0044e1dc;
    }
    uVar14 = uVar13 + 1;
    if ((param_2 & 4) == 0) {
      if (cVar11 != '\x01') {
        if (cVar11 != '\\') goto LAB_0044e468;
        puVar8[iVar9] = 0x5c;
      }
      else {
LAB_0044e410:
        bVar2 = param_1[(long)(int)uVar13 + 1];
        uVar12 = (uint)bVar2;
        if (((param_2 & 2) != 0) && (uVar12 == 0x2f)) goto LAB_0044e1ac;
        if ((uVar12 != 1) && (((param_2 & 4) != 0 && (bVar2 != 0x3f)))) {
          if (bVar2 < 0x40) {
            if (bVar2 < 0x2c) {
              if (0x27 < uVar12) goto LAB_0044e454;
              bVar6 = bVar2 == 0x24;
            }
            else {
              bVar6 = uVar12 == 0x2e;
            }
            if (!bVar6) goto LAB_0044e1ac;
          }
          else if (bVar2 != 0x5e) {
            if (bVar2 < 0x5f) {
              uVar12 = uVar12 - 0x5b;
            }
            else {
              uVar12 = uVar12 - 0x7b;
            }
            if (1 < uVar12) goto LAB_0044e1ac;
          }
        }
LAB_0044e454:
        puVar8[iVar9] = 0x5c;
      }
      iVar10 = iVar9 + 1;
      if (param_1[(int)uVar14] == '\0') goto LAB_0044e1dc;
      iVar9 = iVar10;
      uVar13 = uVar14;
LAB_0044e468:
      puVar8[iVar9] = param_1[(int)uVar13];
      iVar9 = iVar9 + 1;
    }
    else {
      if (cVar11 != '\x01') {
        if (((uVar13 == 0) || (param_1[(long)(int)uVar13 + -1] != '\x01')) && (cVar11 == '[')) {
          puVar8[iVar9] = 0x5b;
          iVar9 = iVar9 + 1;
          cVar11 = param_1[(int)uVar14];
          iVar10 = iVar9;
          uVar14 = uVar13 + 2;
          do {
            if (cVar11 == '\0') goto LAB_0044e1dc;
            if (cVar11 == '\x01') {
              if (param_1[(int)uVar14] == '\0') goto LAB_0044e1dc;
              puVar8[iVar10] = param_1[(int)uVar14];
              uVar14 = uVar14 + 1;
              iVar10 = iVar10 + 1;
            }
            else {
              uVar12 = uVar14 + 1;
              iVar1 = iVar10 + 1;
              if ((cVar11 == '[') && (param_1[(int)uVar14] == ':')) {
                puVar8[iVar10] = 0x5b;
                puVar8[iVar1] = param_1[(int)uVar14];
                bVar3 = true;
                uVar14 = uVar12;
                iVar10 = iVar10 + 2;
              }
              else {
                bVar6 = bVar3;
                if (cVar11 != ':') {
                  bVar6 = false;
                }
                if (bVar6) {
                  if (param_1[(int)uVar14] != ']') goto LAB_0044e310;
                  puVar8[iVar10] = 0x3a;
                  puVar8[iVar1] = param_1[(int)uVar14];
                  bVar3 = false;
                  uVar14 = uVar12;
                  iVar10 = iVar10 + 2;
                }
                else if ((cVar11 == '[') && (param_1[(int)uVar14] == '=')) {
                  puVar8[iVar10] = 0x5b;
                  puVar8[iVar1] = param_1[(int)uVar14];
                  iVar1 = iVar10 + 2;
                  if (param_1[(int)uVar12] == ']') {
                    puVar8[iVar10 + 2] = 0x5d;
                    uVar12 = uVar14 + 2;
                    iVar1 = iVar10 + 3;
                  }
                  iVar10 = iVar1;
                  uVar14 = uVar12;
                  bVar4 = true;
                }
                else {
LAB_0044e310:
                  bVar6 = bVar4;
                  if (cVar11 != '=') {
                    bVar6 = false;
                  }
                  if (bVar6) {
                    if (param_1[(int)uVar14] != ']') goto LAB_0044e384;
                    puVar8[iVar10] = 0x3d;
                    bVar4 = false;
                    puVar8[iVar1] = param_1[(int)uVar14];
                    uVar14 = uVar12;
                    iVar10 = iVar10 + 2;
                  }
                  else if ((cVar11 == '[') && (param_1[(int)uVar14] == '.')) {
                    puVar8[iVar10] = 0x5b;
                    puVar8[iVar1] = param_1[(int)uVar14];
                    iVar1 = iVar10 + 2;
                    if (param_1[(int)uVar12] == ']') {
                      puVar8[iVar10 + 2] = 0x5d;
                      uVar12 = uVar14 + 2;
                      iVar1 = iVar10 + 3;
                    }
                    iVar10 = iVar1;
                    uVar14 = uVar12;
                    bVar5 = true;
                  }
                  else {
LAB_0044e384:
                    bVar6 = bVar5;
                    if (cVar11 != '.') {
                      bVar6 = false;
                    }
                    if ((!bVar6) || (param_1[(int)uVar14] != ']')) {
                      puVar8[iVar10] = cVar11;
                      iVar10 = iVar1;
                    }
                    else {
                      puVar8[iVar10] = 0x2e;
                      bVar5 = false;
                      puVar8[iVar1] = param_1[(int)uVar14];
                      uVar14 = uVar12;
                      iVar10 = iVar10 + 2;
                    }
                  }
                }
              }
            }
            cVar11 = param_1[(int)uVar14];
            if (cVar11 == ']') {
              puVar8[iVar10] = 0x5d;
              goto LAB_0044e184;
            }
            if (cVar11 == '\0') goto LAB_0044e1ac;
            uVar14 = uVar14 + 1;
          } while( true );
        }
        goto LAB_0044e468;
      }
      if (param_1[(long)(int)uVar13 + 1] != '\x01') goto LAB_0044e410;
      puVar8[iVar9] = param_1[(int)uVar14];
LAB_0044e184:
      iVar9 = iVar10 + 1;
      uVar13 = uVar14;
    }
LAB_0044e1ac:
    uVar13 = uVar13 + 1;
  } while( true );
}

