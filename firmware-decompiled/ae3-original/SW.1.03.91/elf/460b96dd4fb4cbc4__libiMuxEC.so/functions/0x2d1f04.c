// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_002d1f04
// address: 0x2d1f04
// body: available
// range: 0x2d1f04-0x2d1f07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d1f04(undefined2 *param_1,int param_2,byte *param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  undefined8 *puVar4;
  char cVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  
  pbVar1 = (byte *)(param_1 + 1);
  uVar9 = (uint)-(long)pbVar1 & 0xf;
  *param_1 = 0;
  if ((-(long)pbVar1 & 0xfU) == 0) {
    uVar12 = 0;
    iVar10 = 0x100;
  }
  else {
    *(undefined1 *)(param_1 + 1) = 0;
    uVar12 = uVar9;
    if (uVar9 == 1) {
      iVar10 = 0xff;
    }
    else {
      *(undefined1 *)((long)param_1 + 3) = 1;
      if (uVar9 == 2) {
        iVar10 = 0xfe;
      }
      else {
        *(undefined1 *)(param_1 + 2) = 2;
        if (uVar9 == 3) {
          iVar10 = 0xfd;
        }
        else {
          *(undefined1 *)((long)param_1 + 5) = 3;
          if (uVar9 == 4) {
            iVar10 = 0xfc;
          }
          else {
            *(undefined1 *)(param_1 + 3) = 4;
            if (uVar9 == 5) {
              iVar10 = 0xfb;
            }
            else {
              *(undefined1 *)((long)param_1 + 7) = 5;
              if (uVar9 == 6) {
                iVar10 = 0xfa;
              }
              else {
                *(undefined1 *)(param_1 + 4) = 6;
                if (uVar9 == 7) {
                  iVar10 = 0xf9;
                }
                else {
                  *(undefined1 *)((long)param_1 + 9) = 7;
                  if (uVar9 == 8) {
                    iVar10 = 0xf8;
                  }
                  else {
                    *(undefined1 *)(param_1 + 5) = 8;
                    if (uVar9 == 9) {
                      iVar10 = 0xf7;
                      uVar12 = 9;
                    }
                    else {
                      *(undefined1 *)((long)param_1 + 0xb) = 9;
                      if (uVar9 == 10) {
                        iVar10 = 0xf6;
                      }
                      else {
                        *(undefined1 *)(param_1 + 6) = 10;
                        if (uVar9 == 0xb) {
                          iVar10 = 0xf5;
                        }
                        else {
                          *(undefined1 *)((long)param_1 + 0xd) = 0xb;
                          if (uVar9 == 0xc) {
                            iVar10 = 0xf4;
                          }
                          else {
                            *(undefined1 *)(param_1 + 7) = 0xc;
                            if (uVar9 == 0xd) {
                              iVar10 = 0xf3;
                            }
                            else {
                              *(undefined1 *)((long)param_1 + 0xf) = 0xd;
                              if (uVar9 == 0xf) {
                                iVar10 = 0xf1;
                                *(undefined1 *)(param_1 + 8) = 0xe;
                              }
                              else {
                                iVar10 = 0xf2;
                                uVar12 = 0xe;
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
  }
  cVar5 = (char)uVar12;
  uVar3 = 0x100 - uVar9;
  uVar6 = (ulong)uVar9;
  puVar4 = (undefined8 *)((long)param_1 + uVar6 + 2);
  puVar4[1] = CONCAT17(cVar5 + '\x0f',
                       CONCAT16(cVar5 + '\x0e',
                                CONCAT15(cVar5 + '\r',
                                         CONCAT14(cVar5 + '\f',
                                                  CONCAT13(cVar5 + '\v',
                                                           CONCAT12(cVar5 + '\n',
                                                                    CONCAT11(cVar5 + '\t',
                                                                             cVar5 + '\b')))))));
  *puVar4 = CONCAT17(cVar5 + '\a',
                     CONCAT16(cVar5 + '\x06',
                              CONCAT15(cVar5 + '\x05',
                                       CONCAT14(cVar5 + '\x04',
                                                CONCAT13(cVar5 + '\x03',
                                                         CONCAT12(cVar5 + '\x02',
                                                                  CONCAT11(cVar5 + '\x01',cVar5)))))
                             ));
  *(ulong *)((long)param_1 + uVar6 + 0x1a) =
       CONCAT17(cVar5 + '\x1f',
                CONCAT16(cVar5 + '\x1e',
                         CONCAT15(cVar5 + '\x1d',
                                  CONCAT14(cVar5 + '\x1c',
                                           CONCAT13(cVar5 + '\x1b',
                                                    CONCAT12(cVar5 + '\x1a',
                                                             CONCAT11(cVar5 + '\x19',cVar5 + '\x18')
                                                            ))))));
  *(ulong *)((long)param_1 + uVar6 + 0x12) =
       CONCAT17(cVar5 + '\x17',
                CONCAT16(cVar5 + '\x16',
                         CONCAT15(cVar5 + '\x15',
                                  CONCAT14(cVar5 + '\x14',
                                           CONCAT13(cVar5 + '\x13',
                                                    CONCAT12(cVar5 + '\x12',
                                                             CONCAT11(cVar5 + '\x11',cVar5 + '\x10')
                                                            ))))));
  *(ulong *)((long)param_1 + uVar6 + 0x2a) =
       CONCAT17(cVar5 + '/',
                CONCAT16(cVar5 + '.',
                         CONCAT15(cVar5 + '-',
                                  CONCAT14(cVar5 + ',',
                                           CONCAT13(cVar5 + '+',
                                                    CONCAT12(cVar5 + '*',
                                                             CONCAT11(cVar5 + ')',cVar5 + '(')))))))
  ;
  *(ulong *)((long)param_1 + uVar6 + 0x22) =
       CONCAT17(cVar5 + '\'',
                CONCAT16(cVar5 + '&',
                         CONCAT15(cVar5 + '%',
                                  CONCAT14(cVar5 + '$',
                                           CONCAT13(cVar5 + '#',
                                                    CONCAT12(cVar5 + '\"',
                                                             CONCAT11(cVar5 + '!',cVar5 + ' ')))))))
  ;
  *(ulong *)((long)param_1 + uVar6 + 0x3a) =
       CONCAT17(cVar5 + '?',
                CONCAT16(cVar5 + '>',
                         CONCAT15(cVar5 + '=',
                                  CONCAT14(cVar5 + '<',
                                           CONCAT13(cVar5 + ';',
                                                    CONCAT12(cVar5 + ':',
                                                             CONCAT11(cVar5 + '9',cVar5 + '8')))))))
  ;
  *(ulong *)((long)param_1 + uVar6 + 0x32) =
       CONCAT17(cVar5 + '7',
                CONCAT16(cVar5 + '6',
                         CONCAT15(cVar5 + '5',
                                  CONCAT14(cVar5 + '4',
                                           CONCAT13(cVar5 + '3',
                                                    CONCAT12(cVar5 + '2',
                                                             CONCAT11(cVar5 + '1',cVar5 + '0')))))))
  ;
  *(ulong *)((long)param_1 + uVar6 + 0x4a) =
       CONCAT17(cVar5 + 'O',
                CONCAT16(cVar5 + 'N',
                         CONCAT15(cVar5 + 'M',
                                  CONCAT14(cVar5 + 'L',
                                           CONCAT13(cVar5 + 'K',
                                                    CONCAT12(cVar5 + 'J',
                                                             CONCAT11(cVar5 + 'I',cVar5 + 'H')))))))
  ;
  *(ulong *)((long)param_1 + uVar6 + 0x42) =
       CONCAT17(cVar5 + 'G',
                CONCAT16(cVar5 + 'F',
                         CONCAT15(cVar5 + 'E',
                                  CONCAT14(cVar5 + 'D',
                                           CONCAT13(cVar5 + 'C',
                                                    CONCAT12(cVar5 + 'B',
                                                             CONCAT11(cVar5 + 'A',cVar5 + '@')))))))
  ;
  *(ulong *)((long)param_1 + uVar6 + 0x5a) =
       CONCAT17(cVar5 + '_',
                CONCAT16(cVar5 + '^',
                         CONCAT15(cVar5 + ']',
                                  CONCAT14(cVar5 + '\\',
                                           CONCAT13(cVar5 + '[',
                                                    CONCAT12(cVar5 + 'Z',
                                                             CONCAT11(cVar5 + 'Y',cVar5 + 'X')))))))
  ;
  *(ulong *)((long)param_1 + uVar6 + 0x52) =
       CONCAT17(cVar5 + 'W',
                CONCAT16(cVar5 + 'V',
                         CONCAT15(cVar5 + 'U',
                                  CONCAT14(cVar5 + 'T',
                                           CONCAT13(cVar5 + 'S',
                                                    CONCAT12(cVar5 + 'R',
                                                             CONCAT11(cVar5 + 'Q',cVar5 + 'P')))))))
  ;
  *(ulong *)((long)param_1 + uVar6 + 0x7a) =
       CONCAT17(cVar5 + '\x7f',
                CONCAT16(cVar5 + '~',
                         CONCAT15(cVar5 + '}',
                                  CONCAT14(cVar5 + '|',
                                           CONCAT13(cVar5 + '{',
                                                    CONCAT12(cVar5 + 'z',
                                                             CONCAT11(cVar5 + 'y',cVar5 + 'x')))))))
  ;
  *(ulong *)((long)param_1 + uVar6 + 0x72) =
       CONCAT17(cVar5 + 'w',
                CONCAT16(cVar5 + 'v',
                         CONCAT15(cVar5 + 'u',
                                  CONCAT14(cVar5 + 't',
                                           CONCAT13(cVar5 + 's',
                                                    CONCAT12(cVar5 + 'r',
                                                             CONCAT11(cVar5 + 'q',cVar5 + 'p')))))))
  ;
  *(ulong *)((long)param_1 + uVar6 + 0x6a) =
       CONCAT17(cVar5 + 'o',
                CONCAT16(cVar5 + 'n',
                         CONCAT15(cVar5 + 'm',
                                  CONCAT14(cVar5 + 'l',
                                           CONCAT13(cVar5 + 'k',
                                                    CONCAT12(cVar5 + 'j',
                                                             CONCAT11(cVar5 + 'i',cVar5 + 'h')))))))
  ;
  *(ulong *)((long)param_1 + uVar6 + 0x62) =
       CONCAT17(cVar5 + 'g',
                CONCAT16(cVar5 + 'f',
                         CONCAT15(cVar5 + 'e',
                                  CONCAT14(cVar5 + 'd',
                                           CONCAT13(cVar5 + 'c',
                                                    CONCAT12(cVar5 + 'b',
                                                             CONCAT11(cVar5 + 'a',cVar5 + '`')))))))
  ;
  *(ulong *)((long)param_1 + uVar6 + 0x8a) =
       CONCAT17(cVar5 + -0x71,
                CONCAT16(cVar5 + -0x72,
                         CONCAT15(cVar5 + -0x73,
                                  CONCAT14(cVar5 + -0x74,
                                           CONCAT13(cVar5 + -0x75,
                                                    CONCAT12(cVar5 + -0x76,
                                                             CONCAT11(cVar5 + -0x77,cVar5 + -0x78)))
                                          ))));
  *(ulong *)((long)param_1 + uVar6 + 0x82) =
       CONCAT17(cVar5 + -0x79,
                CONCAT16(cVar5 + -0x7a,
                         CONCAT15(cVar5 + -0x7b,
                                  CONCAT14(cVar5 + -0x7c,
                                           CONCAT13(cVar5 + -0x7d,
                                                    CONCAT12(cVar5 + -0x7e,
                                                             CONCAT11(cVar5 + -0x7f,cVar5 + -0x80)))
                                          ))));
  *(ulong *)((long)param_1 + uVar6 + 0x9a) =
       CONCAT17(cVar5 + -0x61,
                CONCAT16(cVar5 + -0x62,
                         CONCAT15(cVar5 + -99,
                                  CONCAT14(cVar5 + -100,
                                           CONCAT13(cVar5 + -0x65,
                                                    CONCAT12(cVar5 + -0x66,
                                                             CONCAT11(cVar5 + -0x67,cVar5 + -0x68)))
                                          ))));
  *(ulong *)((long)param_1 + uVar6 + 0x92) =
       CONCAT17(cVar5 + -0x69,
                CONCAT16(cVar5 + -0x6a,
                         CONCAT15(cVar5 + -0x6b,
                                  CONCAT14(cVar5 + -0x6c,
                                           CONCAT13(cVar5 + -0x6d,
                                                    CONCAT12(cVar5 + -0x6e,
                                                             CONCAT11(cVar5 + -0x6f,cVar5 + -0x70)))
                                          ))));
  *(ulong *)((long)param_1 + uVar6 + 0xaa) =
       CONCAT17(cVar5 + -0x51,
                CONCAT16(cVar5 + -0x52,
                         CONCAT15(cVar5 + -0x53,
                                  CONCAT14(cVar5 + -0x54,
                                           CONCAT13(cVar5 + -0x55,
                                                    CONCAT12(cVar5 + -0x56,
                                                             CONCAT11(cVar5 + -0x57,cVar5 + -0x58)))
                                          ))));
  *(ulong *)((long)param_1 + uVar6 + 0xa2) =
       CONCAT17(cVar5 + -0x59,
                CONCAT16(cVar5 + -0x5a,
                         CONCAT15(cVar5 + -0x5b,
                                  CONCAT14(cVar5 + -0x5c,
                                           CONCAT13(cVar5 + -0x5d,
                                                    CONCAT12(cVar5 + -0x5e,
                                                             CONCAT11(cVar5 + -0x5f,cVar5 + -0x60)))
                                          ))));
  *(ulong *)((long)param_1 + uVar6 + 0xba) =
       CONCAT17(cVar5 + -0x41,
                CONCAT16(cVar5 + -0x42,
                         CONCAT15(cVar5 + -0x43,
                                  CONCAT14(cVar5 + -0x44,
                                           CONCAT13(cVar5 + -0x45,
                                                    CONCAT12(cVar5 + -0x46,
                                                             CONCAT11(cVar5 + -0x47,cVar5 + -0x48)))
                                          ))));
  *(ulong *)((long)param_1 + uVar6 + 0xb2) =
       CONCAT17(cVar5 + -0x49,
                CONCAT16(cVar5 + -0x4a,
                         CONCAT15(cVar5 + -0x4b,
                                  CONCAT14(cVar5 + -0x4c,
                                           CONCAT13(cVar5 + -0x4d,
                                                    CONCAT12(cVar5 + -0x4e,
                                                             CONCAT11(cVar5 + -0x4f,cVar5 + -0x50)))
                                          ))));
  *(ulong *)((long)param_1 + uVar6 + 0xca) =
       CONCAT17(cVar5 + -0x31,
                CONCAT16(cVar5 + -0x32,
                         CONCAT15(cVar5 + -0x33,
                                  CONCAT14(cVar5 + -0x34,
                                           CONCAT13(cVar5 + -0x35,
                                                    CONCAT12(cVar5 + -0x36,
                                                             CONCAT11(cVar5 + -0x37,cVar5 + -0x38)))
                                          ))));
  *(ulong *)((long)param_1 + uVar6 + 0xc2) =
       CONCAT17(cVar5 + -0x39,
                CONCAT16(cVar5 + -0x3a,
                         CONCAT15(cVar5 + -0x3b,
                                  CONCAT14(cVar5 + -0x3c,
                                           CONCAT13(cVar5 + -0x3d,
                                                    CONCAT12(cVar5 + -0x3e,
                                                             CONCAT11(cVar5 + -0x3f,cVar5 + -0x40)))
                                          ))));
  *(ulong *)((long)param_1 + uVar6 + 0xda) =
       CONCAT17(cVar5 + -0x21,
                CONCAT16(cVar5 + -0x22,
                         CONCAT15(cVar5 + -0x23,
                                  CONCAT14(cVar5 + -0x24,
                                           CONCAT13(cVar5 + -0x25,
                                                    CONCAT12(cVar5 + -0x26,
                                                             CONCAT11(cVar5 + -0x27,cVar5 + -0x28)))
                                          ))));
  *(ulong *)((long)param_1 + uVar6 + 0xd2) =
       CONCAT17(cVar5 + -0x29,
                CONCAT16(cVar5 + -0x2a,
                         CONCAT15(cVar5 + -0x2b,
                                  CONCAT14(cVar5 + -0x2c,
                                           CONCAT13(cVar5 + -0x2d,
                                                    CONCAT12(cVar5 + -0x2e,
                                                             CONCAT11(cVar5 + -0x2f,cVar5 + -0x30)))
                                          ))));
  *(ulong *)((long)param_1 + uVar6 + 0xea) =
       CONCAT17(cVar5 + -0x11,
                CONCAT16(cVar5 + -0x12,
                         CONCAT15(cVar5 + -0x13,
                                  CONCAT14(cVar5 + -0x14,
                                           CONCAT13(cVar5 + -0x15,
                                                    CONCAT12(cVar5 + -0x16,
                                                             CONCAT11(cVar5 + -0x17,cVar5 + -0x18)))
                                          ))));
  *(ulong *)((long)param_1 + uVar6 + 0xe2) =
       CONCAT17(cVar5 + -0x19,
                CONCAT16(cVar5 + -0x1a,
                         CONCAT15(cVar5 + -0x1b,
                                  CONCAT14(cVar5 + -0x1c,
                                           CONCAT13(cVar5 + -0x1d,
                                                    CONCAT12(cVar5 + -0x1e,
                                                             CONCAT11(cVar5 + -0x1f,cVar5 + -0x20)))
                                          ))));
  if (uVar3 >> 4 == 0x10) {
    *(ulong *)((long)param_1 + uVar6 + 0xfa) =
         CONCAT17(cVar5 + -1,
                  CONCAT16(cVar5 + -2,
                           CONCAT15(cVar5 + -3,
                                    CONCAT14(cVar5 + -4,
                                             CONCAT13(cVar5 + -5,
                                                      CONCAT12(cVar5 + -6,
                                                               CONCAT11(cVar5 + -7,cVar5 + -8)))))))
    ;
    *(ulong *)((long)param_1 + uVar6 + 0xf2) =
         CONCAT17(cVar5 + -9,
                  CONCAT16(cVar5 + -10,
                           CONCAT15(cVar5 + -0xb,
                                    CONCAT14(cVar5 + -0xc,
                                             CONCAT13(cVar5 + -0xd,
                                                      CONCAT12(cVar5 + -0xe,
                                                               CONCAT11(cVar5 + -0xf,cVar5 + -0x10))
                                                     )))));
  }
  uVar9 = uVar3 & 0xfffffff0;
  uVar12 = uVar12 + uVar9;
  iVar10 = iVar10 - uVar9;
  if (uVar3 != uVar9) {
    pbVar1[uVar12] = (byte)uVar12;
    if (iVar10 != 1) {
      pbVar1[uVar12 + 1] = (byte)(uVar12 + 1);
      if (iVar10 != 2) {
        pbVar1[uVar12 + 2] = (byte)(uVar12 + 2);
        if (iVar10 != 3) {
          pbVar1[uVar12 + 3] = (byte)(uVar12 + 3);
          if (iVar10 != 4) {
            pbVar1[uVar12 + 4] = (byte)(uVar12 + 4);
            if (iVar10 != 5) {
              pbVar1[uVar12 + 5] = (byte)(uVar12 + 5);
              if (iVar10 != 6) {
                pbVar1[uVar12 + 6] = (byte)(uVar12 + 6);
                if (iVar10 != 7) {
                  pbVar1[uVar12 + 7] = (byte)(uVar12 + 7);
                  if (iVar10 != 8) {
                    pbVar1[uVar12 + 8] = (byte)(uVar12 + 8);
                    if (iVar10 != 9) {
                      pbVar1[uVar12 + 9] = (byte)(uVar12 + 9);
                      if (iVar10 != 10) {
                        pbVar1[uVar12 + 10] = (byte)(uVar12 + 10);
                        if (iVar10 != 0xb) {
                          pbVar1[uVar12 + 0xb] = (byte)(uVar12 + 0xb);
                          if (iVar10 != 0xc) {
                            pbVar1[uVar12 + 0xc] = (byte)(uVar12 + 0xc);
                            if (iVar10 != 0xd) {
                              pbVar1[uVar12 + 0xd] = (byte)(uVar12 + 0xd);
                              if (iVar10 != 0xe) {
                                pbVar1[uVar12 + 0xe] = (byte)(uVar12 + 0xe);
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
  }
  uVar9 = 0;
  iVar10 = 0;
  pbVar7 = pbVar1;
LAB_002d2600:
  uVar12 = (uint)*pbVar7;
  iVar11 = iVar10 + 1;
  uVar9 = (uint)param_3[iVar10] + (uint)*pbVar7 + uVar9 & 0xff;
  if (param_2 == iVar11) goto LAB_002d2710;
  do {
    iVar10 = iVar10 + 2;
    pbVar8 = pbVar7;
    pbVar7 = param_3 + iVar11;
    while( true ) {
      *pbVar8 = pbVar1[(int)uVar9];
      pbVar1[(int)uVar9] = (byte)uVar12;
      bVar2 = pbVar8[1];
      uVar9 = (uint)*pbVar7 + (uint)bVar2 + uVar9 & 0xff;
      if (param_2 == iVar10) {
        iVar11 = 1;
        pbVar7 = param_3;
      }
      else {
        iVar11 = iVar10 + 1;
        pbVar7 = param_3 + iVar10;
      }
      pbVar8[1] = pbVar1[(int)uVar9];
      pbVar1[(int)uVar9] = bVar2;
      bVar2 = pbVar8[2];
      uVar9 = (uint)*pbVar7 + (uint)bVar2 + uVar9 & 0xff;
      if (param_2 == iVar11) {
        iVar10 = 1;
        pbVar7 = param_3;
      }
      else {
        iVar10 = iVar11 + 1;
        pbVar7 = param_3 + iVar11;
      }
      pbVar8[2] = pbVar1[(int)uVar9];
      pbVar1[(int)uVar9] = bVar2;
      bVar2 = pbVar8[3];
      uVar9 = (uint)*pbVar7 + (uint)bVar2 + uVar9 & 0xff;
      if (iVar10 != param_2) {
        pbVar7 = pbVar8 + 4;
        pbVar8[3] = pbVar1[(int)uVar9];
        pbVar1[(int)uVar9] = bVar2;
        if (pbVar7 == (byte *)(param_1 + 0x81)) {
          return;
        }
        goto LAB_002d2600;
      }
      pbVar7 = pbVar8 + 4;
      pbVar8[3] = pbVar1[(int)uVar9];
      pbVar1[(int)uVar9] = bVar2;
      if (pbVar7 == (byte *)(param_1 + 0x81)) {
        return;
      }
      iVar10 = 0;
      uVar12 = (uint)*pbVar7;
      iVar11 = 1;
      uVar9 = *param_3 + uVar12 + uVar9 & 0xff;
      if (param_2 != 1) break;
LAB_002d2710:
      iVar10 = 1;
      pbVar8 = pbVar7;
      pbVar7 = param_3;
    }
  } while( true );
}

