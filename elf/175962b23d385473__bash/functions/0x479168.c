// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: wmatchlen
// address: 0x479168
// body: available
// range: 0x479168-0x479337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int wmatchlen(uint *param_1)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  
  if (*param_1 == 0) {
    iVar6 = 0;
  }
  else {
    bVar4 = false;
    bVar3 = false;
    bVar2 = false;
    iVar6 = 0;
    while( true ) {
      uVar8 = *param_1;
      puVar7 = param_1 + 1;
      if (uVar8 == 0) break;
      if (uVar8 == 0x3f) goto LAB_004791f0;
      if (uVar8 < 0x40) {
        if (uVar8 == 0x2a) {
          return -1;
        }
        if (uVar8 == 0x2b) {
LAB_004791f0:
          if (param_1[1] == 0x28) {
            return -1;
          }
        }
        else {
          bVar5 = uVar8 == 0x21;
LAB_004791b4:
          if (bVar5) goto LAB_004791f0;
        }
LAB_004791b8:
        iVar6 = iVar6 + 1;
      }
      else if (uVar8 == 0x5b) {
        puVar7 = param_1 + 2;
        uVar8 = param_1[1];
        iVar10 = 1;
        while (uVar8 != 0) {
          iVar11 = iVar10 + 1;
          puVar9 = puVar7 + 1;
          uVar1 = *puVar7;
          if (uVar8 == 0x5c) {
            if (uVar1 != 0) {
              if (puVar7[1] != 0) goto LAB_00479308;
              puVar7 = puVar9;
            }
            iVar6 = iVar6 + iVar11;
            goto LAB_004791e8;
          }
          if ((uVar8 == 0x5b) && (uVar1 == 0x3a)) {
            bVar2 = true;
          }
          else {
            bVar5 = bVar2;
            if (uVar8 != 0x3a) {
              bVar5 = false;
            }
            if (bVar5) {
              if (uVar1 == 0x5d) {
                bVar2 = false;
              }
              else {
LAB_004792a4:
                bVar5 = bVar3;
                if (uVar8 != 0x2e) {
                  bVar5 = false;
                }
                if (bVar5) {
                  if (uVar1 == 0x5d) {
                    bVar3 = false;
                  }
                  else {
LAB_004792ec:
                    bVar5 = bVar4;
                    if (uVar8 != 0x3d) {
                      bVar5 = false;
                    }
                    if (bVar5) {
                      if (uVar1 == 0x5d) {
                        puVar7 = puVar9;
                        bVar4 = false;
                      }
                      puVar9 = puVar7;
                    }
                    else {
                      puVar9 = puVar7;
                    }
                  }
                }
                else {
                  if ((uVar8 != 0x5b) || (uVar1 != 0x3d)) goto LAB_004792ec;
                  if (puVar7[1] == 0x5d) {
                    puVar9 = puVar7 + 2;
                    iVar11 = iVar10 + 2;
                  }
                  bVar4 = true;
                }
              }
            }
            else {
              if ((uVar8 != 0x5b) || (uVar1 != 0x2e)) goto LAB_004792a4;
              if (puVar7[1] == 0x5d) {
                puVar9 = puVar7 + 2;
                iVar11 = iVar10 + 2;
              }
              bVar3 = true;
            }
          }
LAB_00479308:
          uVar8 = *puVar9;
          puVar7 = puVar9 + 1;
          if (uVar8 == 0x5d) goto LAB_004791b8;
          iVar10 = iVar11;
        }
        puVar7 = puVar7 + -1;
        iVar6 = iVar6 + iVar10;
      }
      else {
        if (uVar8 != 0x5c) {
          bVar5 = uVar8 == 0x40;
          goto LAB_004791b4;
        }
        iVar6 = iVar6 + 1;
        if (param_1[1] == 0) {
          return iVar6;
        }
        puVar7 = param_1 + 2;
      }
LAB_004791e8:
      param_1 = puVar7;
    }
  }
  return iVar6;
}

