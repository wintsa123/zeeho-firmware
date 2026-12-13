// 功能：功能未能确认；函数体调用了 FUN_0013c294。
// rea decompile_all
// name: pixman_region_contains_rectangle
// address: 0x13e80c
// body: available
// range: 0x13e80c-0x13ea1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char pixman_region_contains_rectangle(short *param_1,short *param_2)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  short *psVar8;
  short *psVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  short *psVar13;
  int extraout_w8;
  int iVar14;
  int extraout_w9;
  int extraout_w10;
  undefined8 extraout_x11;
  undefined8 uVar15;
  undefined8 extraout_x12;
  undefined8 uVar16;
  
  lVar11 = *(long *)(param_1 + 4);
  if (lVar11 == 0) {
    iVar10 = 1;
  }
  else {
    iVar10 = (int)*(undefined8 *)(lVar11 + 8);
    if (iVar10 == 0) {
      return '\0';
    }
  }
  sVar2 = *param_2;
  if (sVar2 < param_1[2]) {
    sVar3 = param_2[2];
    if (*param_1 < sVar3) {
      sVar4 = param_2[1];
      uVar12 = (ulong)sVar4;
      if (sVar4 < param_1[3]) {
        if (param_1[1] < param_2[3]) {
          iVar14 = (int)param_2[3];
          if (iVar10 == 1) {
            if (((sVar2 < *param_1) || (param_1[2] < sVar3)) || (sVar4 < param_1[1])) {
              return '\x02';
            }
            iVar10 = (int)param_1[3];
          }
          else {
            psVar8 = (short *)(lVar11 + 0x10);
            bVar6 = false;
            psVar13 = psVar8 + (long)iVar10 * 4;
            bVar5 = false;
            for (; iVar10 = (int)uVar12, psVar8 != psVar13; psVar8 = psVar8 + 4) {
              if (psVar8[3] <= iVar10) {
                while( true ) {
                  psVar9 = (short *)FUN_0013c294(psVar8,psVar13,uVar12 & 0xffffffff);
                  iVar10 = (int)uVar12;
                  iVar14 = (int)extraout_x11;
                  uVar15 = extraout_x11;
                  uVar16 = extraout_x12;
                  if (psVar13 == psVar9) break;
                  do {
                    sVar2 = psVar9[1];
                    iVar10 = (int)uVar12;
                    if (iVar10 < sVar2) {
                      if ((int)uVar15 != 0) goto LAB_0013e918;
                      if (extraout_w9 <= sVar2) goto LAB_0013e960;
                      uVar12 = (ulong)(uint)(int)sVar2;
                      uVar16 = 1;
                    }
                    iVar10 = (int)uVar12;
                    if (extraout_w10 < psVar9[2]) {
                      sVar2 = *psVar9;
                      if (extraout_w10 < sVar2) {
                        if (((int)uVar15 != 0) || (sVar2 < extraout_w8)) goto LAB_0013e918;
                        uVar16 = 1;
                      }
                      else if (sVar2 < extraout_w8) {
                        if ((int)uVar16 != 0) goto LAB_0013e918;
                        uVar15 = 1;
                      }
                      iVar14 = (int)uVar15;
                      if (psVar9[2] < extraout_w8) goto LAB_0013e95c;
                      sVar2 = psVar9[3];
                      uVar12 = (ulong)sVar2;
                      iVar10 = (int)sVar2;
                      if (extraout_w9 <= sVar2) goto LAB_0013e95c;
                    }
                    iVar10 = (int)uVar12;
                    iVar14 = (int)uVar15;
                    psVar8 = psVar9 + 4;
                    if (psVar8 == psVar13) goto LAB_0013e95c;
                    psVar1 = psVar9 + 7;
                    psVar9 = psVar8;
                  } while (iVar10 < *psVar1);
                }
LAB_0013e95c:
                if (iVar14 == 0) {
LAB_0013e960:
                  cVar7 = '\0';
                }
                else {
LAB_0013e918:
                  cVar7 = (iVar10 < extraout_w9) + '\x01';
                }
                return cVar7;
              }
              sVar4 = psVar8[1];
              if (iVar10 < sVar4) {
                if (bVar5) goto LAB_0013e894;
                if (iVar14 <= sVar4) {
                  return '\0';
                }
                uVar12 = (ulong)(uint)(int)sVar4;
                bVar6 = true;
              }
              iVar10 = (int)uVar12;
              if (sVar2 < psVar8[2]) {
                sVar4 = *psVar8;
                if (sVar2 < sVar4) {
                  if ((bVar5) || (sVar4 < sVar3)) goto LAB_0013e894;
                  bVar6 = true;
                }
                else if (sVar4 < sVar3) {
                  if (bVar6) goto LAB_0013e894;
                  bVar5 = true;
                }
                if (psVar8[2] < sVar3) break;
                sVar4 = psVar8[3];
                uVar12 = (ulong)sVar4;
                iVar10 = (int)sVar4;
                if (iVar14 <= sVar4) break;
              }
            }
            if (!bVar5) {
              return '\0';
            }
          }
LAB_0013e894:
          return (iVar10 < iVar14) + '\x01';
        }
      }
    }
  }
  return '\0';
}

