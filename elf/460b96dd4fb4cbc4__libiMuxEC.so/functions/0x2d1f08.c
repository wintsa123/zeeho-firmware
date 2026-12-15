// 功能：功能未能确认。
// rea decompile_all
// name: private_RC4_set_key
// address: 0x2d1f08
// body: available
// range: 0x2d1f08-0x2d27e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void private_RC4_set_key(RC4_KEY *key,int len,uchar *data)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  undefined8 *puVar5;
  char cVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  
  pbVar1 = (byte *)((long)&key->x + 2);
  uVar10 = (uint)-(long)pbVar1 & 0xf;
  *(undefined2 *)&key->x = 0;
  if ((-(long)pbVar1 & 0xfU) == 0) {
    uVar13 = 0;
    iVar11 = 0x100;
  }
  else {
    *(undefined1 *)((long)&key->x + 2) = 0;
    uVar13 = uVar10;
    if (uVar10 == 1) {
      iVar11 = 0xff;
    }
    else {
      *(undefined1 *)((long)&key->x + 3) = 1;
      if (uVar10 == 2) {
        iVar11 = 0xfe;
      }
      else {
        *(undefined1 *)&key->y = 2;
        if (uVar10 == 3) {
          iVar11 = 0xfd;
        }
        else {
          *(undefined1 *)((long)&key->y + 1) = 3;
          if (uVar10 == 4) {
            iVar11 = 0xfc;
          }
          else {
            *(undefined1 *)((long)&key->y + 2) = 4;
            if (uVar10 == 5) {
              iVar11 = 0xfb;
            }
            else {
              *(undefined1 *)((long)&key->y + 3) = 5;
              if (uVar10 == 6) {
                iVar11 = 0xfa;
              }
              else {
                *(undefined1 *)key->data = 6;
                if (uVar10 == 7) {
                  iVar11 = 0xf9;
                }
                else {
                  *(undefined1 *)((long)key->data + 1) = 7;
                  if (uVar10 == 8) {
                    iVar11 = 0xf8;
                  }
                  else {
                    *(undefined1 *)((long)key->data + 2) = 8;
                    if (uVar10 == 9) {
                      iVar11 = 0xf7;
                      uVar13 = 9;
                    }
                    else {
                      *(undefined1 *)((long)key->data + 3) = 9;
                      if (uVar10 == 10) {
                        iVar11 = 0xf6;
                      }
                      else {
                        *(undefined1 *)(key->data + 1) = 10;
                        if (uVar10 == 0xb) {
                          iVar11 = 0xf5;
                        }
                        else {
                          *(undefined1 *)((long)key->data + 5) = 0xb;
                          if (uVar10 == 0xc) {
                            iVar11 = 0xf4;
                          }
                          else {
                            *(undefined1 *)((long)key->data + 6) = 0xc;
                            if (uVar10 == 0xd) {
                              iVar11 = 0xf3;
                            }
                            else {
                              *(undefined1 *)((long)key->data + 7) = 0xd;
                              if (uVar10 == 0xf) {
                                iVar11 = 0xf1;
                                *(undefined1 *)(key->data + 2) = 0xe;
                              }
                              else {
                                iVar11 = 0xf2;
                                uVar13 = 0xe;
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
  cVar6 = (char)uVar13;
  uVar4 = 0x100 - uVar10;
  uVar7 = (ulong)uVar10;
  puVar5 = (undefined8 *)((long)key->data + (uVar7 - 6));
  puVar5[1] = CONCAT17(cVar6 + '\x0f',
                       CONCAT16(cVar6 + '\x0e',
                                CONCAT15(cVar6 + '\r',
                                         CONCAT14(cVar6 + '\f',
                                                  CONCAT13(cVar6 + '\v',
                                                           CONCAT12(cVar6 + '\n',
                                                                    CONCAT11(cVar6 + '\t',
                                                                             cVar6 + '\b')))))));
  *puVar5 = CONCAT17(cVar6 + '\a',
                     CONCAT16(cVar6 + '\x06',
                              CONCAT15(cVar6 + '\x05',
                                       CONCAT14(cVar6 + '\x04',
                                                CONCAT13(cVar6 + '\x03',
                                                         CONCAT12(cVar6 + '\x02',
                                                                  CONCAT11(cVar6 + '\x01',cVar6)))))
                             ));
  *(ulong *)((long)key->data + uVar7 + 0x12) =
       CONCAT17(cVar6 + '\x1f',
                CONCAT16(cVar6 + '\x1e',
                         CONCAT15(cVar6 + '\x1d',
                                  CONCAT14(cVar6 + '\x1c',
                                           CONCAT13(cVar6 + '\x1b',
                                                    CONCAT12(cVar6 + '\x1a',
                                                             CONCAT11(cVar6 + '\x19',cVar6 + '\x18')
                                                            ))))));
  *(ulong *)((long)key->data + uVar7 + 10) =
       CONCAT17(cVar6 + '\x17',
                CONCAT16(cVar6 + '\x16',
                         CONCAT15(cVar6 + '\x15',
                                  CONCAT14(cVar6 + '\x14',
                                           CONCAT13(cVar6 + '\x13',
                                                    CONCAT12(cVar6 + '\x12',
                                                             CONCAT11(cVar6 + '\x11',cVar6 + '\x10')
                                                            ))))));
  *(ulong *)((long)key->data + uVar7 + 0x22) =
       CONCAT17(cVar6 + '/',
                CONCAT16(cVar6 + '.',
                         CONCAT15(cVar6 + '-',
                                  CONCAT14(cVar6 + ',',
                                           CONCAT13(cVar6 + '+',
                                                    CONCAT12(cVar6 + '*',
                                                             CONCAT11(cVar6 + ')',cVar6 + '(')))))))
  ;
  *(ulong *)((long)key->data + uVar7 + 0x1a) =
       CONCAT17(cVar6 + '\'',
                CONCAT16(cVar6 + '&',
                         CONCAT15(cVar6 + '%',
                                  CONCAT14(cVar6 + '$',
                                           CONCAT13(cVar6 + '#',
                                                    CONCAT12(cVar6 + '\"',
                                                             CONCAT11(cVar6 + '!',cVar6 + ' ')))))))
  ;
  *(ulong *)((long)key->data + uVar7 + 0x32) =
       CONCAT17(cVar6 + '?',
                CONCAT16(cVar6 + '>',
                         CONCAT15(cVar6 + '=',
                                  CONCAT14(cVar6 + '<',
                                           CONCAT13(cVar6 + ';',
                                                    CONCAT12(cVar6 + ':',
                                                             CONCAT11(cVar6 + '9',cVar6 + '8')))))))
  ;
  *(ulong *)((long)key->data + uVar7 + 0x2a) =
       CONCAT17(cVar6 + '7',
                CONCAT16(cVar6 + '6',
                         CONCAT15(cVar6 + '5',
                                  CONCAT14(cVar6 + '4',
                                           CONCAT13(cVar6 + '3',
                                                    CONCAT12(cVar6 + '2',
                                                             CONCAT11(cVar6 + '1',cVar6 + '0')))))))
  ;
  *(ulong *)((long)key->data + uVar7 + 0x42) =
       CONCAT17(cVar6 + 'O',
                CONCAT16(cVar6 + 'N',
                         CONCAT15(cVar6 + 'M',
                                  CONCAT14(cVar6 + 'L',
                                           CONCAT13(cVar6 + 'K',
                                                    CONCAT12(cVar6 + 'J',
                                                             CONCAT11(cVar6 + 'I',cVar6 + 'H')))))))
  ;
  *(ulong *)((long)key->data + uVar7 + 0x3a) =
       CONCAT17(cVar6 + 'G',
                CONCAT16(cVar6 + 'F',
                         CONCAT15(cVar6 + 'E',
                                  CONCAT14(cVar6 + 'D',
                                           CONCAT13(cVar6 + 'C',
                                                    CONCAT12(cVar6 + 'B',
                                                             CONCAT11(cVar6 + 'A',cVar6 + '@')))))))
  ;
  *(ulong *)((long)key->data + uVar7 + 0x52) =
       CONCAT17(cVar6 + '_',
                CONCAT16(cVar6 + '^',
                         CONCAT15(cVar6 + ']',
                                  CONCAT14(cVar6 + '\\',
                                           CONCAT13(cVar6 + '[',
                                                    CONCAT12(cVar6 + 'Z',
                                                             CONCAT11(cVar6 + 'Y',cVar6 + 'X')))))))
  ;
  *(ulong *)((long)key->data + uVar7 + 0x4a) =
       CONCAT17(cVar6 + 'W',
                CONCAT16(cVar6 + 'V',
                         CONCAT15(cVar6 + 'U',
                                  CONCAT14(cVar6 + 'T',
                                           CONCAT13(cVar6 + 'S',
                                                    CONCAT12(cVar6 + 'R',
                                                             CONCAT11(cVar6 + 'Q',cVar6 + 'P')))))))
  ;
  *(ulong *)((long)key->data + uVar7 + 0x72) =
       CONCAT17(cVar6 + '\x7f',
                CONCAT16(cVar6 + '~',
                         CONCAT15(cVar6 + '}',
                                  CONCAT14(cVar6 + '|',
                                           CONCAT13(cVar6 + '{',
                                                    CONCAT12(cVar6 + 'z',
                                                             CONCAT11(cVar6 + 'y',cVar6 + 'x')))))))
  ;
  *(ulong *)((long)key->data + uVar7 + 0x6a) =
       CONCAT17(cVar6 + 'w',
                CONCAT16(cVar6 + 'v',
                         CONCAT15(cVar6 + 'u',
                                  CONCAT14(cVar6 + 't',
                                           CONCAT13(cVar6 + 's',
                                                    CONCAT12(cVar6 + 'r',
                                                             CONCAT11(cVar6 + 'q',cVar6 + 'p')))))))
  ;
  *(ulong *)((long)key->data + uVar7 + 0x62) =
       CONCAT17(cVar6 + 'o',
                CONCAT16(cVar6 + 'n',
                         CONCAT15(cVar6 + 'm',
                                  CONCAT14(cVar6 + 'l',
                                           CONCAT13(cVar6 + 'k',
                                                    CONCAT12(cVar6 + 'j',
                                                             CONCAT11(cVar6 + 'i',cVar6 + 'h')))))))
  ;
  *(ulong *)((long)key->data + uVar7 + 0x5a) =
       CONCAT17(cVar6 + 'g',
                CONCAT16(cVar6 + 'f',
                         CONCAT15(cVar6 + 'e',
                                  CONCAT14(cVar6 + 'd',
                                           CONCAT13(cVar6 + 'c',
                                                    CONCAT12(cVar6 + 'b',
                                                             CONCAT11(cVar6 + 'a',cVar6 + '`')))))))
  ;
  *(ulong *)((long)key->data + uVar7 + 0x82) =
       CONCAT17(cVar6 + -0x71,
                CONCAT16(cVar6 + -0x72,
                         CONCAT15(cVar6 + -0x73,
                                  CONCAT14(cVar6 + -0x74,
                                           CONCAT13(cVar6 + -0x75,
                                                    CONCAT12(cVar6 + -0x76,
                                                             CONCAT11(cVar6 + -0x77,cVar6 + -0x78)))
                                          ))));
  *(ulong *)((long)key->data + uVar7 + 0x7a) =
       CONCAT17(cVar6 + -0x79,
                CONCAT16(cVar6 + -0x7a,
                         CONCAT15(cVar6 + -0x7b,
                                  CONCAT14(cVar6 + -0x7c,
                                           CONCAT13(cVar6 + -0x7d,
                                                    CONCAT12(cVar6 + -0x7e,
                                                             CONCAT11(cVar6 + -0x7f,cVar6 + -0x80)))
                                          ))));
  *(ulong *)((long)key->data + uVar7 + 0x92) =
       CONCAT17(cVar6 + -0x61,
                CONCAT16(cVar6 + -0x62,
                         CONCAT15(cVar6 + -99,
                                  CONCAT14(cVar6 + -100,
                                           CONCAT13(cVar6 + -0x65,
                                                    CONCAT12(cVar6 + -0x66,
                                                             CONCAT11(cVar6 + -0x67,cVar6 + -0x68)))
                                          ))));
  *(ulong *)((long)key->data + uVar7 + 0x8a) =
       CONCAT17(cVar6 + -0x69,
                CONCAT16(cVar6 + -0x6a,
                         CONCAT15(cVar6 + -0x6b,
                                  CONCAT14(cVar6 + -0x6c,
                                           CONCAT13(cVar6 + -0x6d,
                                                    CONCAT12(cVar6 + -0x6e,
                                                             CONCAT11(cVar6 + -0x6f,cVar6 + -0x70)))
                                          ))));
  *(ulong *)((long)key->data + uVar7 + 0xa2) =
       CONCAT17(cVar6 + -0x51,
                CONCAT16(cVar6 + -0x52,
                         CONCAT15(cVar6 + -0x53,
                                  CONCAT14(cVar6 + -0x54,
                                           CONCAT13(cVar6 + -0x55,
                                                    CONCAT12(cVar6 + -0x56,
                                                             CONCAT11(cVar6 + -0x57,cVar6 + -0x58)))
                                          ))));
  *(ulong *)((long)key->data + uVar7 + 0x9a) =
       CONCAT17(cVar6 + -0x59,
                CONCAT16(cVar6 + -0x5a,
                         CONCAT15(cVar6 + -0x5b,
                                  CONCAT14(cVar6 + -0x5c,
                                           CONCAT13(cVar6 + -0x5d,
                                                    CONCAT12(cVar6 + -0x5e,
                                                             CONCAT11(cVar6 + -0x5f,cVar6 + -0x60)))
                                          ))));
  *(ulong *)((long)key->data + uVar7 + 0xb2) =
       CONCAT17(cVar6 + -0x41,
                CONCAT16(cVar6 + -0x42,
                         CONCAT15(cVar6 + -0x43,
                                  CONCAT14(cVar6 + -0x44,
                                           CONCAT13(cVar6 + -0x45,
                                                    CONCAT12(cVar6 + -0x46,
                                                             CONCAT11(cVar6 + -0x47,cVar6 + -0x48)))
                                          ))));
  *(ulong *)((long)key->data + uVar7 + 0xaa) =
       CONCAT17(cVar6 + -0x49,
                CONCAT16(cVar6 + -0x4a,
                         CONCAT15(cVar6 + -0x4b,
                                  CONCAT14(cVar6 + -0x4c,
                                           CONCAT13(cVar6 + -0x4d,
                                                    CONCAT12(cVar6 + -0x4e,
                                                             CONCAT11(cVar6 + -0x4f,cVar6 + -0x50)))
                                          ))));
  *(ulong *)((long)key->data + uVar7 + 0xc2) =
       CONCAT17(cVar6 + -0x31,
                CONCAT16(cVar6 + -0x32,
                         CONCAT15(cVar6 + -0x33,
                                  CONCAT14(cVar6 + -0x34,
                                           CONCAT13(cVar6 + -0x35,
                                                    CONCAT12(cVar6 + -0x36,
                                                             CONCAT11(cVar6 + -0x37,cVar6 + -0x38)))
                                          ))));
  *(ulong *)((long)key->data + uVar7 + 0xba) =
       CONCAT17(cVar6 + -0x39,
                CONCAT16(cVar6 + -0x3a,
                         CONCAT15(cVar6 + -0x3b,
                                  CONCAT14(cVar6 + -0x3c,
                                           CONCAT13(cVar6 + -0x3d,
                                                    CONCAT12(cVar6 + -0x3e,
                                                             CONCAT11(cVar6 + -0x3f,cVar6 + -0x40)))
                                          ))));
  *(ulong *)((long)key->data + uVar7 + 0xd2) =
       CONCAT17(cVar6 + -0x21,
                CONCAT16(cVar6 + -0x22,
                         CONCAT15(cVar6 + -0x23,
                                  CONCAT14(cVar6 + -0x24,
                                           CONCAT13(cVar6 + -0x25,
                                                    CONCAT12(cVar6 + -0x26,
                                                             CONCAT11(cVar6 + -0x27,cVar6 + -0x28)))
                                          ))));
  *(ulong *)((long)key->data + uVar7 + 0xca) =
       CONCAT17(cVar6 + -0x29,
                CONCAT16(cVar6 + -0x2a,
                         CONCAT15(cVar6 + -0x2b,
                                  CONCAT14(cVar6 + -0x2c,
                                           CONCAT13(cVar6 + -0x2d,
                                                    CONCAT12(cVar6 + -0x2e,
                                                             CONCAT11(cVar6 + -0x2f,cVar6 + -0x30)))
                                          ))));
  *(ulong *)((long)key->data + uVar7 + 0xe2) =
       CONCAT17(cVar6 + -0x11,
                CONCAT16(cVar6 + -0x12,
                         CONCAT15(cVar6 + -0x13,
                                  CONCAT14(cVar6 + -0x14,
                                           CONCAT13(cVar6 + -0x15,
                                                    CONCAT12(cVar6 + -0x16,
                                                             CONCAT11(cVar6 + -0x17,cVar6 + -0x18)))
                                          ))));
  *(ulong *)((long)key->data + uVar7 + 0xda) =
       CONCAT17(cVar6 + -0x19,
                CONCAT16(cVar6 + -0x1a,
                         CONCAT15(cVar6 + -0x1b,
                                  CONCAT14(cVar6 + -0x1c,
                                           CONCAT13(cVar6 + -0x1d,
                                                    CONCAT12(cVar6 + -0x1e,
                                                             CONCAT11(cVar6 + -0x1f,cVar6 + -0x20)))
                                          ))));
  if (uVar4 >> 4 == 0x10) {
    *(ulong *)((long)key->data + uVar7 + 0xf2) =
         CONCAT17(cVar6 + -1,
                  CONCAT16(cVar6 + -2,
                           CONCAT15(cVar6 + -3,
                                    CONCAT14(cVar6 + -4,
                                             CONCAT13(cVar6 + -5,
                                                      CONCAT12(cVar6 + -6,
                                                               CONCAT11(cVar6 + -7,cVar6 + -8)))))))
    ;
    *(ulong *)((long)key->data + uVar7 + 0xea) =
         CONCAT17(cVar6 + -9,
                  CONCAT16(cVar6 + -10,
                           CONCAT15(cVar6 + -0xb,
                                    CONCAT14(cVar6 + -0xc,
                                             CONCAT13(cVar6 + -0xd,
                                                      CONCAT12(cVar6 + -0xe,
                                                               CONCAT11(cVar6 + -0xf,cVar6 + -0x10))
                                                     )))));
  }
  uVar10 = uVar4 & 0xfffffff0;
  uVar13 = uVar13 + uVar10;
  iVar11 = iVar11 - uVar10;
  if (uVar4 != uVar10) {
    pbVar1[uVar13] = (byte)uVar13;
    if (iVar11 != 1) {
      pbVar1[uVar13 + 1] = (byte)(uVar13 + 1);
      if (iVar11 != 2) {
        pbVar1[uVar13 + 2] = (byte)(uVar13 + 2);
        if (iVar11 != 3) {
          pbVar1[uVar13 + 3] = (byte)(uVar13 + 3);
          if (iVar11 != 4) {
            pbVar1[uVar13 + 4] = (byte)(uVar13 + 4);
            if (iVar11 != 5) {
              pbVar1[uVar13 + 5] = (byte)(uVar13 + 5);
              if (iVar11 != 6) {
                pbVar1[uVar13 + 6] = (byte)(uVar13 + 6);
                if (iVar11 != 7) {
                  pbVar1[uVar13 + 7] = (byte)(uVar13 + 7);
                  if (iVar11 != 8) {
                    pbVar1[uVar13 + 8] = (byte)(uVar13 + 8);
                    if (iVar11 != 9) {
                      pbVar1[uVar13 + 9] = (byte)(uVar13 + 9);
                      if (iVar11 != 10) {
                        pbVar1[uVar13 + 10] = (byte)(uVar13 + 10);
                        if (iVar11 != 0xb) {
                          pbVar1[uVar13 + 0xb] = (byte)(uVar13 + 0xb);
                          if (iVar11 != 0xc) {
                            pbVar1[uVar13 + 0xc] = (byte)(uVar13 + 0xc);
                            if (iVar11 != 0xd) {
                              pbVar1[uVar13 + 0xd] = (byte)(uVar13 + 0xd);
                              if (iVar11 != 0xe) {
                                pbVar1[uVar13 + 0xe] = (byte)(uVar13 + 0xe);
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
  pbVar2 = (byte *)((long)key->data + 0xfa);
  uVar10 = 0;
  iVar11 = 0;
  pbVar8 = pbVar1;
LAB_002d2600:
  uVar13 = (uint)*pbVar8;
  iVar12 = iVar11 + 1;
  uVar10 = (uint)data[iVar11] + (uint)*pbVar8 + uVar10 & 0xff;
  if (len == iVar12) goto LAB_002d2710;
  do {
    iVar11 = iVar11 + 2;
    pbVar9 = pbVar8;
    pbVar8 = data + iVar12;
    while( true ) {
      *pbVar9 = pbVar1[(int)uVar10];
      pbVar1[(int)uVar10] = (byte)uVar13;
      bVar3 = pbVar9[1];
      uVar10 = (uint)*pbVar8 + (uint)bVar3 + uVar10 & 0xff;
      if (len == iVar11) {
        iVar12 = 1;
        pbVar8 = data;
      }
      else {
        iVar12 = iVar11 + 1;
        pbVar8 = data + iVar11;
      }
      pbVar9[1] = pbVar1[(int)uVar10];
      pbVar1[(int)uVar10] = bVar3;
      bVar3 = pbVar9[2];
      uVar10 = (uint)*pbVar8 + (uint)bVar3 + uVar10 & 0xff;
      if (len == iVar12) {
        iVar11 = 1;
        pbVar8 = data;
      }
      else {
        iVar11 = iVar12 + 1;
        pbVar8 = data + iVar12;
      }
      pbVar9[2] = pbVar1[(int)uVar10];
      pbVar1[(int)uVar10] = bVar3;
      bVar3 = pbVar9[3];
      uVar10 = (uint)*pbVar8 + (uint)bVar3 + uVar10 & 0xff;
      if (iVar11 != len) {
        pbVar8 = pbVar9 + 4;
        pbVar9[3] = pbVar1[(int)uVar10];
        pbVar1[(int)uVar10] = bVar3;
        if (pbVar8 == pbVar2) {
          return;
        }
        goto LAB_002d2600;
      }
      pbVar8 = pbVar9 + 4;
      pbVar9[3] = pbVar1[(int)uVar10];
      pbVar1[(int)uVar10] = bVar3;
      if (pbVar8 == pbVar2) {
        return;
      }
      iVar11 = 0;
      uVar13 = (uint)*pbVar8;
      iVar12 = 1;
      uVar10 = *data + uVar13 + uVar10 & 0xff;
      if (len != 1) break;
LAB_002d2710:
      iVar11 = 1;
      pbVar9 = pbVar8;
      pbVar8 = data;
    }
  } while( true );
}

