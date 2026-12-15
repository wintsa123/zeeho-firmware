// 功能：功能未能确认；可见对 SetBitstreamPointer、GetBits 的调用。
// rea decompile_all
// name: aacframe_latm
// address: 0x10b728
// body: available
// range: 0x10b728-0x10bc0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void aacframe_latm(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  int *piVar10;
  undefined1 auStack_18 [12];
  int local_c;
  int iStack_8;
  
  SetBitstreamPointer(auStack_18);
  iVar3 = GetBits(auStack_18,0xb);
  if (iVar3 == 0x2b7) {
    iVar3 = GetBits(auStack_18,0xd);
    param_1[0x235] = iVar3;
    iVar3 = GetBits(auStack_18,1);
    if (iVar3 == 0) {
      iVar3 = GetBits(auStack_18,1);
      param_1[2] = iVar3;
      if (iVar3 == 1) {
        iVar3 = GetBits(auStack_18,1);
        *param_1 = iVar3;
        if (iVar3 != 0) goto LAB_0010b768;
        if (param_1[2] == 1) {
          FUN_0010b650(auStack_18);
        }
      }
      else {
        *param_1 = 0;
      }
      iVar3 = GetBits(auStack_18,1);
      param_1[3] = iVar3;
      iVar3 = GetBits(auStack_18,6);
      param_1[6] = iVar3;
      iVar3 = GetBits(auStack_18,4);
      param_1[4] = iVar3;
      if (-1 < iVar3) {
        iVar3 = 0;
        iVar7 = 0;
        piVar10 = param_1;
        do {
          iVar4 = GetBits(auStack_18,3);
          param_1[5] = iVar4;
          if (-1 < iVar4) {
            puVar8 = (uint *)(param_1 + 0x20c);
            iVar4 = 0;
            piVar9 = piVar10;
            iVar5 = iVar3;
            do {
              while( true ) {
                iVar3 = iVar5 + 1;
                param_1[(long)iVar5 + 0xd] = iVar7;
                param_1[(long)iVar5 + 0x8d] = iVar4;
                piVar9[0x10d] = iVar5;
                if ((iVar4 == 0 && iVar7 == 0) || (iVar5 = GetBits(auStack_18,1), iVar5 == 0)) {
                  if (param_1[2] == 0) {
                    FUN_0010a758(param_1,auStack_18,0);
                  }
                  else {
                    iVar5 = FUN_0010b650(auStack_18);
                    iVar6 = FUN_0010a758(param_1,auStack_18,iVar5);
                    GetBits(auStack_18,iVar5 - iVar6);
                  }
                }
                iVar5 = piVar9[0x10d];
                iVar6 = GetBits(auStack_18,3);
                param_1[(long)iVar5 + 0x18d] = iVar6;
                iVar6 = param_1[(long)piVar9[0x10d] + 0x18d];
                iVar5 = iVar3;
                if (iVar6 == 0) break;
                if (iVar6 == 1) {
                  GetBits(auStack_18,9);
                }
                else {
                  if (iVar6 - 3U < 3) goto LAB_0010ba4c;
                  if (iVar6 - 6U < 2) {
                    GetBits(auStack_18,1);
                  }
                }
LAB_0010b984:
                iVar4 = iVar4 + 1;
                piVar9 = piVar9 + 1;
                puVar8 = puVar8 + 1;
                if (param_1[5] < iVar4) goto LAB_0010ba74;
              }
              GetBits(auStack_18,8);
              if (((param_1[3] != 0) || (puVar8[1] != 6 && puVar8[1] != 0x14)) ||
                 ((*puVar8 & 0xffffffef) != 8)) goto LAB_0010b984;
LAB_0010ba4c:
              iVar4 = iVar4 + 1;
              piVar9 = piVar9 + 1;
              puVar8 = puVar8 + 1;
              GetBits(auStack_18,6);
            } while (iVar4 <= param_1[5]);
          }
LAB_0010ba74:
          iVar7 = iVar7 + 1;
          piVar10 = piVar10 + 8;
        } while (iVar7 <= param_1[4]);
      }
      iVar3 = GetBits(auStack_18,1);
      param_1[7] = iVar3;
      if (iVar3 != 0) {
        iVar3 = 0;
        if (param_1[2] == 1) {
          iVar3 = FUN_0010b650(auStack_18);
          param_1[8] = iVar3;
        }
        else {
          do {
            param_1[8] = iVar3 << 8;
            iVar7 = GetBits(auStack_18,1);
            iVar3 = GetBits(auStack_18,8);
            iVar3 = iVar3 + param_1[8];
            param_1[8] = iVar3;
          } while (iVar7 != 0);
        }
      }
      iVar3 = GetBits(auStack_18,1);
      if (iVar3 != 0) {
        GetBits(auStack_18,8);
      }
    }
    if (*param_1 == 0) {
      iVar7 = param_1[6];
      iVar3 = 0;
      if (-1 < iVar7) {
        do {
          if (param_1[3] == 0) {
            iVar7 = GetBits(auStack_18,4);
            param_1[9] = iVar7;
            if (-1 < iVar7) {
              puVar8 = (uint *)(param_1 + 0x215);
              iVar7 = 0;
              do {
                iVar4 = GetBits(auStack_18,4);
                uVar1 = param_1[(long)iVar4 + 0xd];
                *puVar8 = uVar1;
                uVar2 = param_1[(long)iVar4 + 0x8d];
                puVar8[0x10] = uVar2;
                uVar1 = param_1[(long)param_1[(-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 |
                                              (ulong)uVar1 << 3) + (long)(int)uVar2 + 0x10d] + 0x18d
                               ];
                if (uVar1 == 0) {
                  do {
                    iVar4 = GetBits(auStack_18,8);
                  } while (iVar4 == 0xff);
                  GetBits(auStack_18,1);
                }
                else if ((uVar1 & 0xfffffffb) == 3 || uVar1 == 5) {
                  GetBits(auStack_18,2);
                }
                iVar7 = iVar7 + 1;
                puVar8 = puVar8 + 1;
              } while (iVar7 <= param_1[9]);
            }
LAB_0010b85c:
            iVar7 = param_1[6];
          }
          else {
            iVar4 = param_1[4];
            if (-1 < iVar4) {
              iVar5 = param_1[5];
              iVar7 = 0;
              piVar10 = param_1;
              do {
                iVar6 = 0;
                piVar9 = piVar10;
                if (-1 < iVar5) {
                  do {
                    while (uVar1 = param_1[(long)piVar9[0x10d] + 0x18d], uVar1 == 0) {
                      do {
                        iVar4 = GetBits(auStack_18,8);
                      } while (iVar4 == 0xff);
                      iVar5 = param_1[5];
LAB_0010b838:
                      iVar6 = iVar6 + 1;
                      piVar9 = piVar9 + 1;
                      if (iVar5 < iVar6) goto LAB_0010b848;
                    }
                    if ((uVar1 & 0xfffffffb) == 3 || uVar1 == 5) {
                      GetBits(auStack_18,2);
                      iVar5 = param_1[5];
                      goto LAB_0010b838;
                    }
                    iVar6 = iVar6 + 1;
                    piVar9 = piVar9 + 1;
                  } while (iVar6 <= iVar5);
LAB_0010b848:
                  iVar4 = param_1[4];
                }
                iVar7 = iVar7 + 1;
                piVar10 = piVar10 + 8;
              } while (iVar7 <= iVar4);
              goto LAB_0010b85c;
            }
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 <= iVar7);
      }
      if ((param_1[7] != 0) && (param_1[8] - 1U < 0x400)) {
        iVar3 = 0;
        do {
          iVar3 = iVar3 + 1;
          GetBits(auStack_18);
        } while (iVar3 < param_1[8]);
      }
    }
  }
LAB_0010b768:
  param_1[0x3f6] = local_c + iStack_8 * 8;
  return;
}

