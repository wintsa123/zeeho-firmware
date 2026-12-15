// 功能：功能未能确认；函数体调用了 FUN_0013f688。
// rea decompile_all
// name: pixman_region32_contains_rectangle
// address: 0x141b24
// body: available
// range: 0x141b24-0x141d33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char pixman_region32_contains_rectangle(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  int *piVar8;
  int *piVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  int iVar14;
  int *piVar15;
  int extraout_w8;
  int extraout_w9;
  int extraout_w10;
  undefined8 extraout_x11;
  undefined8 uVar16;
  undefined8 extraout_x12;
  undefined8 uVar17;
  
  lVar10 = *(long *)(param_1 + 4);
  if (lVar10 == 0) {
    iVar14 = 1;
  }
  else {
    iVar14 = (int)*(undefined8 *)(lVar10 + 8);
    if (iVar14 == 0) {
      return '\0';
    }
  }
  iVar2 = *param_2;
  if (iVar2 < param_1[2]) {
    iVar3 = param_2[2];
    if (*param_1 < iVar3) {
      uVar11 = param_1[3];
      uVar12 = param_2[1];
      uVar13 = (ulong)uVar12;
      if ((int)uVar12 < (int)uVar11) {
        iVar4 = param_2[3];
        if (param_1[1] < iVar4) {
          if (iVar14 == 1) {
            if (((iVar2 < *param_1) || (param_1[2] < iVar3)) || ((int)uVar12 < param_1[1])) {
              return '\x02';
            }
          }
          else {
            piVar8 = (int *)(lVar10 + 0x10);
            bVar6 = false;
            piVar15 = piVar8 + (long)iVar14 * 4;
            bVar5 = false;
            for (; uVar11 = (uint)uVar13, piVar8 != piVar15; piVar8 = piVar8 + 4) {
              if (piVar8[3] <= (int)uVar11) {
                while( true ) {
                  piVar9 = (int *)FUN_0013f688(piVar8,piVar15,uVar13 & 0xffffffff);
                  uVar12 = (uint)uVar13;
                  iVar14 = (int)extraout_x11;
                  uVar16 = extraout_x11;
                  uVar17 = extraout_x12;
                  if (piVar15 == piVar9) break;
                  do {
                    uVar11 = piVar9[1];
                    uVar12 = (uint)uVar13;
                    if ((int)uVar12 < (int)uVar11) {
                      if ((int)uVar16 != 0) goto LAB_00141c30;
                      if (extraout_w9 <= (int)uVar11) goto LAB_00141c78;
                      uVar13 = (ulong)uVar11;
                      uVar17 = 1;
                    }
                    uVar12 = (uint)uVar13;
                    if (extraout_w10 < piVar9[2]) {
                      iVar14 = *piVar9;
                      if (extraout_w10 < iVar14) {
                        if (((int)uVar16 != 0) || (iVar14 < extraout_w8)) goto LAB_00141c30;
                        uVar17 = 1;
                      }
                      else if (iVar14 < extraout_w8) {
                        if ((int)uVar17 != 0) goto LAB_00141c30;
                        uVar16 = 1;
                      }
                      iVar14 = (int)uVar16;
                      if (piVar9[2] < extraout_w8) goto LAB_00141c74;
                      uVar12 = piVar9[3];
                      uVar13 = (ulong)uVar12;
                      if (extraout_w9 <= (int)uVar12) goto LAB_00141c74;
                    }
                    uVar12 = (uint)uVar13;
                    iVar14 = (int)uVar16;
                    piVar8 = piVar9 + 4;
                    if (piVar8 == piVar15) goto LAB_00141c74;
                    piVar1 = piVar9 + 7;
                    piVar9 = piVar8;
                  } while ((int)uVar12 < *piVar1);
                }
LAB_00141c74:
                if (iVar14 == 0) {
LAB_00141c78:
                  cVar7 = '\0';
                }
                else {
LAB_00141c30:
                  cVar7 = ((int)uVar12 < extraout_w9) + '\x01';
                }
                return cVar7;
              }
              uVar12 = piVar8[1];
              if ((int)uVar11 < (int)uVar12) {
                if (bVar5) goto LAB_00141bac;
                if (iVar4 <= (int)uVar12) {
                  return '\0';
                }
                uVar13 = (ulong)uVar12;
                bVar6 = true;
              }
              uVar11 = (uint)uVar13;
              if (iVar2 < piVar8[2]) {
                iVar14 = *piVar8;
                if (iVar2 < iVar14) {
                  if ((bVar5) || (iVar14 < iVar3)) goto LAB_00141bac;
                  bVar6 = true;
                }
                else if (iVar14 < iVar3) {
                  if (bVar6) goto LAB_00141bac;
                  bVar5 = true;
                }
                if (piVar8[2] < iVar3) break;
                uVar11 = piVar8[3];
                uVar13 = (ulong)uVar11;
                if (iVar4 <= (int)uVar11) break;
              }
            }
            if (!bVar5) {
              return '\0';
            }
          }
LAB_00141bac:
          return ((int)uVar11 < iVar4) + '\x01';
        }
      }
    }
  }
  return '\0';
}

