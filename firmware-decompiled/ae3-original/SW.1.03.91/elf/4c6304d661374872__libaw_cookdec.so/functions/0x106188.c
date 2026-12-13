// 功能：功能未能确认。
// rea decompile_all
// name: cook_CopyGainInfo
// address: 0x106188
// body: available
// range: 0x106188-0x10647b inclusive
// range: 0x106480-0x106513 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 37180f9a1de2570667318112046bfed1e43ae9f07c5e73a937450e98b44dc843
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void cook_CopyGainInfo(undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  
  if ((param_2 + 0x10 > param_1 && param_2 <= param_1 + 0x10) &&
      (param_2 + 0x10 <= param_1 || param_1 + 0x10 != param_2)) {
    lVar2 = 0;
    do {
      param_1[lVar2] = param_2[lVar2];
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0x48);
  }
  else {
    uVar4 = (uint)-(long)param_2 & 0xf;
    if ((-(long)param_2 & 0xfU) == 0) {
      uVar6 = 0x48;
      iVar3 = 0x48;
      uVar4 = 0x40;
      iVar1 = 4;
      uVar5 = 0;
      puVar7 = param_1;
      puVar8 = param_2;
    }
    else {
      puVar7 = param_1 + 1;
      puVar8 = param_2 + 1;
      *param_1 = *param_2;
      if (uVar4 == 1) {
        iVar3 = 0x47;
      }
      else {
        puVar7 = param_1 + 2;
        puVar8 = param_2 + 2;
        param_1[1] = param_2[1];
        if (uVar4 == 2) {
          iVar3 = 0x46;
        }
        else {
          puVar7 = param_1 + 3;
          puVar8 = param_2 + 3;
          param_1[2] = param_2[2];
          if (uVar4 == 3) {
            iVar3 = 0x45;
          }
          else {
            puVar7 = param_1 + 4;
            puVar8 = param_2 + 4;
            param_1[3] = param_2[3];
            if (uVar4 == 4) {
              iVar3 = 0x44;
            }
            else {
              puVar7 = param_1 + 5;
              puVar8 = param_2 + 5;
              param_1[4] = param_2[4];
              if (uVar4 == 5) {
                iVar3 = 0x43;
              }
              else {
                puVar7 = param_1 + 6;
                puVar8 = param_2 + 6;
                param_1[5] = param_2[5];
                if (uVar4 == 6) {
                  iVar3 = 0x42;
                }
                else {
                  puVar7 = param_1 + 7;
                  puVar8 = param_2 + 7;
                  param_1[6] = param_2[6];
                  if (uVar4 == 7) {
                    iVar3 = 0x41;
                  }
                  else {
                    puVar7 = param_1 + 8;
                    puVar8 = param_2 + 8;
                    param_1[7] = param_2[7];
                    if (uVar4 == 8) {
                      iVar3 = 0x40;
                    }
                    else {
                      puVar7 = param_1 + 9;
                      puVar8 = param_2 + 9;
                      param_1[8] = param_2[8];
                      if (uVar4 == 9) {
                        iVar3 = 0x3f;
                      }
                      else {
                        puVar7 = param_1 + 10;
                        puVar8 = param_2 + 10;
                        param_1[9] = param_2[9];
                        if (uVar4 == 10) {
                          iVar3 = 0x3e;
                        }
                        else {
                          puVar7 = param_1 + 0xb;
                          puVar8 = param_2 + 0xb;
                          param_1[10] = param_2[10];
                          if (uVar4 == 0xb) {
                            iVar3 = 0x3d;
                          }
                          else {
                            puVar7 = param_1 + 0xc;
                            puVar8 = param_2 + 0xc;
                            param_1[0xb] = param_2[0xb];
                            if (uVar4 == 0xc) {
                              iVar3 = 0x3c;
                            }
                            else {
                              puVar7 = param_1 + 0xd;
                              puVar8 = param_2 + 0xd;
                              param_1[0xc] = param_2[0xc];
                              if (uVar4 == 0xd) {
                                iVar3 = 0x3b;
                              }
                              else {
                                puVar7 = param_1 + 0xe;
                                puVar8 = param_2 + 0xe;
                                param_1[0xd] = param_2[0xd];
                                if (uVar4 == 0xf) {
                                  puVar7 = param_1 + 0xf;
                                  puVar8 = param_2 + 0xf;
                                  iVar3 = 0x39;
                                  param_1[0xe] = param_2[0xe];
                                }
                                else {
                                  iVar3 = 0x3a;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      uVar5 = (ulong)uVar4;
      uVar6 = 0x48 - uVar4;
      iVar1 = (0x38 - uVar4 >> 4) + 1;
      uVar4 = iVar1 * 0x10;
    }
    uVar9 = *(undefined8 *)(param_2 + uVar5);
    *(undefined8 *)((long)(param_1 + uVar5) + 8) = *(undefined8 *)((long)(param_2 + uVar5) + 8);
    *(undefined8 *)(param_1 + uVar5) = uVar9;
    uVar9 = *(undefined8 *)(param_2 + uVar5 + 0x10);
    *(undefined8 *)(param_1 + uVar5 + 0x18) = *(undefined8 *)(param_2 + uVar5 + 0x18);
    *(undefined8 *)(param_1 + uVar5 + 0x10) = uVar9;
    uVar9 = *(undefined8 *)(param_2 + uVar5 + 0x20);
    *(undefined8 *)(param_1 + uVar5 + 0x28) = *(undefined8 *)(param_2 + uVar5 + 0x28);
    *(undefined8 *)(param_1 + uVar5 + 0x20) = uVar9;
    if (iVar1 == 4) {
      uVar9 = *(undefined8 *)(param_2 + uVar5 + 0x30);
      *(undefined8 *)(param_1 + uVar5 + 0x38) = *(undefined8 *)(param_2 + uVar5 + 0x38);
      *(undefined8 *)(param_1 + uVar5 + 0x30) = uVar9;
    }
    iVar3 = iVar3 - uVar4;
    if (((((uVar6 != uVar4) && (puVar7[uVar4] = puVar8[uVar4], iVar3 != 1)) &&
         (puVar7[(ulong)uVar4 + 1] = puVar8[(ulong)uVar4 + 1], iVar3 != 2)) &&
        ((((puVar7[(ulong)uVar4 + 2] = puVar8[(ulong)uVar4 + 2], iVar3 != 3 &&
           (puVar7[(ulong)uVar4 + 3] = puVar8[(ulong)uVar4 + 3], iVar3 != 4)) &&
          ((puVar7[(ulong)uVar4 + 4] = puVar8[(ulong)uVar4 + 4], iVar3 != 5 &&
           ((puVar7[(ulong)uVar4 + 5] = puVar8[(ulong)uVar4 + 5], iVar3 != 6 &&
            (puVar7[(ulong)uVar4 + 6] = puVar8[(ulong)uVar4 + 6], iVar3 != 7)))))) &&
         (puVar7[(ulong)uVar4 + 7] = puVar8[(ulong)uVar4 + 7], iVar3 != 8)))) &&
       ((((puVar7[(ulong)uVar4 + 8] = puVar8[(ulong)uVar4 + 8], iVar3 != 9 &&
          (puVar7[(ulong)uVar4 + 9] = puVar8[(ulong)uVar4 + 9], iVar3 != 10)) &&
         (puVar7[(ulong)uVar4 + 10] = puVar8[(ulong)uVar4 + 10], iVar3 != 0xb)) &&
        ((puVar7[(ulong)uVar4 + 0xb] = puVar8[(ulong)uVar4 + 0xb], iVar3 != 0xc &&
         (puVar7[(ulong)uVar4 + 0xc] = puVar8[(ulong)uVar4 + 0xc], iVar3 != 0xd)))))) {
      puVar7[(ulong)uVar4 + 0xd] = puVar8[(ulong)uVar4 + 0xd];
      if (iVar3 == 0xe) {
        return;
      }
      puVar7[(ulong)uVar4 + 0xe] = puVar8[(ulong)uVar4 + 0xe];
      return;
    }
  }
  return;
}

