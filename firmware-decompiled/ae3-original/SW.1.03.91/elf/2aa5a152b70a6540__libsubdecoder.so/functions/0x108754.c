// 功能：功能未能确认；可见对 subInitGetBits、subGetBitsCount 的调用。
// rea decompile_all
// name: dvbsub_parse_pixel_data_block
// address: 0x108754
// body: available
// range: 0x108754-0x10916b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dvbsub_parse_pixel_data_block
               (dvb_sub_inf_t *dvbSubInf,dvb_sub_object_display_t *display,OMX_U8 *buf,
               OMX_S32 bufSize,OMX_U32 top_bottom,OMX_U32 non_mod)

{
  OMX_U8 *pOVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  OMX_U8 OVar5;
  int iVar6;
  OMX_U32 OVar7;
  OMX_U32 OVar8;
  int iVar9;
  OMX_U32 OVar10;
  long lVar11;
  OMX_U8 *pOVar12;
  OMX_U8 *pOVar13;
  uint uVar14;
  OMX_U8 *pBuffer;
  uint uVar15;
  dvb_sub_region_t *pdVar16;
  uint uVar17;
  OMX_U8 *pOVar18;
  int iVar19;
  OMX_U8 *pOVar20;
  OMX_U8 map2to4 [4];
  OMX_U8 map2to8 [4];
  OMX_U8 map4to8 [16];
  GetBitContextT sBitContext;
  
  pOVar1 = buf + bufSize;
                    /* Unresolved local var: OMX_U8 * bufEnd@[???]
                       Unresolved local var: OMX_U8 * pbuf@[???]
                       Unresolved local var: OMX_U32 xPos@[???]
                       Unresolved local var: OMX_U32 yPos@[???]
                       Unresolved local var: OMX_U32 i@[???]
                       Unresolved local var: dvb_sub_region_t * region@[DW_OP_reg22(x22)]
                       Unresolved local var: OMX_U8 * mapTable@[???] */
                    /* Unresolved local var: dvb_sub_region_t * ptr@[???] */
  for (pdVar16 = dvbSubInf->region;
      (pdVar16 != (dvb_sub_region_t *)0x0 && (display->regionId != pdVar16->id));
      pdVar16 = pdVar16->next) {
  }
  map2to4[0] = '\0';
  map2to4[1] = '\a';
  map2to4[2] = '\b';
  map2to4[3] = '\x0f';
  map2to8[0] = '\0';
  map2to8[1] = 'w';
  map2to8[2] = 0x88;
  map2to8[3] = 0xff;
  map4to8[0] = '\0';
  map4to8[1] = '\x11';
  map4to8[2] = '\"';
  map4to8[3] = '3';
  map4to8[4] = 'D';
  map4to8[5] = 'U';
  map4to8[6] = 'f';
  map4to8[7] = 'w';
  map4to8[8] = 0x88;
  map4to8[9] = 0x99;
  map4to8[10] = 0xaa;
  map4to8[0xb] = 0xbb;
  map4to8[0xc] = 0xcc;
  map4to8[0xd] = 0xdd;
  map4to8[0xe] = 0xee;
  map4to8[0xf] = 0xff;
  if (pdVar16 != (dvb_sub_region_t *)0x0) {
    pOVar18 = pdVar16->pbuf;
                    /* Unresolved local var: OMX_U32 bits@[???]
                       Unresolved local var: OMX_U32 run_length@[???]
                       Unresolved local var: OMX_U32 pixels_read@[???] */
    OVar7 = display->yPos;
    pdVar16->dirty = 1;
    uVar15 = display->xPos;
    uVar17 = top_bottom + OVar7;
    if (buf < pOVar1) {
                    /* Unresolved local var: OMX_U32 bits@[???]
                       Unresolved local var: OMX_U32 run_length@[???]
                       Unresolved local var: OMX_U32 pixels_read@[???] */
      do {
        if (*buf == 0xf0) {
          if (pdVar16->height <= uVar17) {
            return;
          }
          pBuffer = buf + 1;
          uVar17 = uVar17 + 2;
          uVar15 = display->xPos;
        }
        else {
          uVar2 = pdVar16->width;
          if (uVar2 <= uVar15) {
            return;
          }
          if (pdVar16->height <= uVar17) {
            return;
          }
          pBuffer = buf + 1;
          switch(*buf) {
          case '\x10':
            if (pdVar16->depth == 8) {
              pOVar20 = map2to8;
            }
            else if (pdVar16->depth == 4) {
              pOVar20 = map2to4;
            }
            else {
              pOVar20 = (OMX_U8 *)0x0;
            }
            subInitGetBits(&sBitContext,pBuffer,bufSize * 8);
            pOVar12 = pOVar18 + (ulong)(uVar17 * uVar2) + (ulong)uVar15;
LAB_00108b38:
            while( true ) {
              while( true ) {
                iVar19 = subGetBitsCount(&sBitContext);
                while( true ) {
                  if ((bufSize * 8 <= iVar19) || (uVar2 <= uVar15)) {
                    subGetBits(&sBitContext,6);
                    iVar19 = subGetBitsCount(&sBitContext);
                    pBuffer = pBuffer + (iVar19 + 7 >> 3);
                    goto LAB_001088d4;
                  }
                  OVar7 = subGetBits(&sBitContext,2);
                  if (OVar7 == 0) break;
                  if ((OVar7 == 1) && (non_mod == 1)) {
                    pOVar13 = pOVar12;
                  }
                  else if (pOVar20 == (OMX_U8 *)0x0) {
                    *pOVar12 = (OMX_U8)OVar7;
                    pOVar13 = pOVar12 + 1;
                  }
                  else {
                    pOVar13 = pOVar12 + 1;
                    *pOVar12 = pOVar20[OVar7];
                  }
                  uVar15 = uVar15 + 1;
                  iVar19 = subGetBitsCount(&sBitContext);
                  pOVar12 = pOVar13;
                }
                OVar7 = subGetBits(&sBitContext,1);
                if (OVar7 != 1) break;
                OVar8 = subGetBits(&sBitContext,3);
                OVar7 = OVar8 + 3;
                OVar10 = subGetBits(&sBitContext,2);
                if ((OVar10 == 1) && (non_mod == 1)) goto LAB_00108e08;
                if (pOVar20 != (OMX_U8 *)0x0) {
                  OVar10 = (OMX_U32)pOVar20[OVar10];
                }
                iVar19 = OVar8 + 2;
                if (OVar7 != 0) {
                  pOVar13 = pOVar12;
                  do {
                    bVar4 = iVar19 != 0;
                    uVar15 = uVar15 + 1;
                    pOVar12 = pOVar13 + 1;
                    *pOVar13 = (OMX_U8)OVar10;
                    iVar19 = iVar19 + -1;
                    pOVar13 = pOVar12;
                  } while (bVar4 && uVar15 < uVar2);
                }
              }
              OVar7 = subGetBits(&sBitContext,1);
              if (OVar7 == 0) break;
              if (pOVar20 == (OMX_U8 *)0x0) {
                OVar5 = '\0';
              }
              else {
                OVar5 = *pOVar20;
              }
              *pOVar12 = OVar5;
              pOVar12 = pOVar12 + 1;
              uVar15 = uVar15 + 1;
            }
            OVar7 = subGetBits(&sBitContext,2);
            if (OVar7 == 2) {
              OVar7 = subGetBits(&sBitContext,4);
              OVar8 = subGetBits(&sBitContext,2);
              if ((OVar8 != 1) || (non_mod != 1)) {
                if (pOVar20 != (OMX_U8 *)0x0) {
                  OVar8 = (OMX_U32)pOVar20[OVar8];
                }
                if (OVar7 != 0) {
                  pOVar13 = pOVar12;
                  do {
                    OVar7 = OVar7 - 1;
                    uVar15 = uVar15 + 1;
                    pOVar12 = pOVar13 + 1;
                    *pOVar13 = (OMX_U8)OVar8;
                    pOVar13 = pOVar12;
                  } while (OVar7 != 0 && uVar15 < uVar2);
                }
                goto LAB_00108b38;
              }
            }
            else {
              if (OVar7 != 3) {
                if (OVar7 == 1) {
                  OVar5 = '\0';
                  if (pOVar20 != (OMX_U8 *)0x0) {
                    OVar5 = *pOVar20;
                  }
                  *pOVar12 = OVar5;
                  if (uVar15 + 1 < uVar2) {
                    pOVar12[1] = OVar5;
                    pOVar12 = pOVar12 + 2;
                    uVar15 = uVar15 + 2;
                  }
                  else {
                    pOVar12 = pOVar12 + 1;
                    uVar15 = uVar15 + 1;
                  }
                  goto LAB_00108b38;
                }
                goto LAB_00108acc;
              }
              OVar8 = subGetBits(&sBitContext,8);
              OVar7 = OVar8 + 0x1d;
              OVar10 = subGetBits(&sBitContext,2);
              if ((OVar10 != 1) || (non_mod != 1)) {
                if (pOVar20 != (OMX_U8 *)0x0) {
                  OVar10 = (OMX_U32)pOVar20[OVar10];
                }
                iVar19 = OVar8 + 0x1c;
                if (OVar7 != 0) {
                  pOVar13 = pOVar12;
                  do {
                    bVar4 = iVar19 != 0;
                    uVar15 = uVar15 + 1;
                    pOVar12 = pOVar13 + 1;
                    *pOVar13 = (OMX_U8)OVar10;
                    iVar19 = iVar19 + -1;
                    pOVar13 = pOVar12;
                  } while (bVar4 && uVar15 < uVar2);
                }
                goto LAB_00108b38;
              }
            }
LAB_00108e08:
            uVar15 = uVar15 + OVar7;
            goto LAB_00108b38;
          case '\x11':
            if (pdVar16->depth < 4) {
              return;
            }
            if (pdVar16->depth == 8) {
              pOVar20 = map4to8;
            }
            else {
              pOVar20 = (OMX_U8 *)0x0;
            }
            iVar19 = ((int)pOVar1 - (int)pBuffer) * 8;
            subInitGetBits(&sBitContext,pBuffer,iVar19);
            pOVar12 = pOVar18 + (ulong)(uVar17 * uVar2) + (ulong)uVar15;
LAB_00108a68:
            iVar6 = subGetBitsCount(&sBitContext);
            if (iVar6 < iVar19) {
              while( true ) {
                if (uVar2 <= uVar15) goto LAB_00108ac0;
                OVar7 = subGetBits(&sBitContext,4);
                if (OVar7 == 0) break;
                if ((OVar7 == 1) && (non_mod == 1)) {
                  pOVar13 = pOVar12;
                }
                else if (pOVar20 == (OMX_U8 *)0x0) {
                  *pOVar12 = (OMX_U8)OVar7;
                  pOVar13 = pOVar12 + 1;
                }
                else {
                  pOVar13 = pOVar12 + 1;
                  *pOVar12 = pOVar20[OVar7];
                }
                uVar15 = uVar15 + 1;
                iVar6 = subGetBitsCount(&sBitContext);
                pOVar12 = pOVar13;
                if (iVar19 <= iVar6) goto LAB_00108ac0;
              }
              OVar7 = subGetBits(&sBitContext,1);
              if (OVar7 != 0) {
                OVar7 = subGetBits(&sBitContext,1);
                if (OVar7 == 0) {
                  OVar7 = subGetBits(&sBitContext,2);
                  iVar6 = OVar7 + 4;
                  OVar8 = subGetBits(&sBitContext,4);
                  if ((OVar8 != 1) || (non_mod != 1)) {
                    if (pOVar20 != (OMX_U8 *)0x0) {
                      OVar8 = (OMX_U32)pOVar20[OVar8];
                    }
                    iVar9 = OVar7 + 3;
                    if (iVar6 != 0) {
                      pOVar13 = pOVar12;
                      do {
                        bVar4 = iVar9 != 0;
                        uVar15 = uVar15 + 1;
                        pOVar12 = pOVar13 + 1;
                        *pOVar13 = (OMX_U8)OVar8;
                        iVar9 = iVar9 + -1;
                        pOVar13 = pOVar12;
                      } while (bVar4 && uVar15 < uVar2);
                    }
                    goto LAB_00108a68;
                  }
                }
                else {
                  OVar7 = subGetBits(&sBitContext,2);
                  if (OVar7 == 2) {
                    OVar7 = subGetBits(&sBitContext,4);
                    iVar6 = OVar7 + 9;
                    OVar8 = subGetBits(&sBitContext,4);
                    if ((OVar8 != 1) || (non_mod != 1)) {
                      if (pOVar20 != (OMX_U8 *)0x0) {
                        OVar8 = (OMX_U32)pOVar20[OVar8];
                      }
                      iVar9 = OVar7 + 8;
                      if (iVar6 != 0) {
                        pOVar13 = pOVar12;
                        do {
                          bVar4 = iVar9 != 0;
                          uVar15 = uVar15 + 1;
                          pOVar12 = pOVar13 + 1;
                          *pOVar13 = (OMX_U8)OVar8;
                          iVar9 = iVar9 + -1;
                          pOVar13 = pOVar12;
                        } while (bVar4 && uVar15 < uVar2);
                      }
                      goto LAB_00108a68;
                    }
                  }
                  else {
                    if (OVar7 != 3) {
                      if (OVar7 == 1) {
                        OVar5 = '\0';
                        if (pOVar20 != (OMX_U8 *)0x0) {
                          OVar5 = *pOVar20;
                        }
                        *pOVar12 = OVar5;
                        if (uVar15 + 1 < uVar2) {
                          pOVar12[1] = OVar5;
                          pOVar12 = pOVar12 + 2;
                          uVar15 = uVar15 + 2;
                        }
                        else {
                          pOVar12 = pOVar12 + 1;
                          uVar15 = uVar15 + 1;
                        }
                      }
                      else {
                        if (pOVar20 == (OMX_U8 *)0x0) {
                          OVar5 = '\0';
                        }
                        else {
                          OVar5 = *pOVar20;
                        }
                        *pOVar12 = OVar5;
                        pOVar12 = pOVar12 + 1;
                        uVar15 = uVar15 + 1;
                      }
                      goto LAB_00108a68;
                    }
                    OVar7 = subGetBits(&sBitContext,8);
                    iVar6 = OVar7 + 0x19;
                    OVar8 = subGetBits(&sBitContext,4);
                    if ((OVar8 != 1) || (non_mod != 1)) {
                      if (pOVar20 != (OMX_U8 *)0x0) {
                        OVar8 = (OMX_U32)pOVar20[OVar8];
                      }
                      iVar9 = OVar7 + 0x18;
                      if (iVar6 != 0) {
                        pOVar13 = pOVar12;
                        do {
                          bVar4 = iVar9 != 0;
                          uVar15 = uVar15 + 1;
                          pOVar12 = pOVar13 + 1;
                          *pOVar13 = (OMX_U8)OVar8;
                          iVar9 = iVar9 + -1;
                          pOVar13 = pOVar12;
                        } while (bVar4 && uVar15 < uVar2);
                      }
                      goto LAB_00108a68;
                    }
                  }
                }
                uVar15 = uVar15 + iVar6;
                goto LAB_00108a68;
              }
              OVar7 = subGetBits(&sBitContext,3);
              OVar5 = '\0';
              if (OVar7 == 0) goto LAB_00108acc;
              if (pOVar20 != (OMX_U8 *)0x0) {
                OVar5 = *pOVar20;
              }
              iVar6 = OVar7 + 1;
              pOVar13 = pOVar12;
              if (OVar7 != 0xfffffffe) {
                do {
                  bVar4 = iVar6 != 0;
                  uVar15 = uVar15 + 1;
                  pOVar12 = pOVar13 + 1;
                  *pOVar13 = OVar5;
                  iVar6 = iVar6 + -1;
                  pOVar13 = pOVar12;
                } while (bVar4 && uVar15 < uVar2);
              }
              goto LAB_00108a68;
            }
LAB_00108ac0:
            subGetBits(&sBitContext,8);
LAB_00108acc:
            iVar19 = subGetBitsCount(&sBitContext);
            pBuffer = pBuffer + (iVar19 + 7 >> 3);
            break;
          case '\x12':
            if (pdVar16->depth < 8) {
              return;
            }
                    /* Unresolved local var: OMX_U8 * sbuf_end@[???]
                       Unresolved local var: OMX_U32 bits@[???]
                       Unresolved local var: OMX_U32 run_length@[???]
                       Unresolved local var: OMX_U32 pixels_read@[???] */
            pOVar20 = pBuffer + ((int)pOVar1 - (int)pBuffer);
            pOVar12 = pOVar18 + (ulong)(uVar17 * uVar2) + (ulong)uVar15;
            while (bVar4 = pBuffer < pOVar20 && uVar15 < uVar2, pBuffer < pOVar20 && uVar15 < uVar2)
            {
              while (OVar5 = *pBuffer, OVar5 != '\0') {
                if ((OVar5 != '\x01') || (non_mod != 1)) {
                  *pOVar12 = OVar5;
                  pOVar12 = pOVar12 + 1;
                }
                pBuffer = pBuffer + 1;
                uVar15 = uVar15 + 1;
                bVar4 = pBuffer < pOVar20 && uVar15 < uVar2;
                if (pBuffer >= pOVar20 || uVar15 >= uVar2) goto LAB_00108a18;
              }
              bVar3 = pBuffer[1];
              uVar14 = bVar3 & 0x7f;
              if ((char)bVar3 < '\0') {
                OVar5 = pBuffer[2];
                pBuffer = pBuffer + 3;
                if ((OVar5 == '\x01') && (non_mod == 1)) {
                  uVar15 = uVar15 + uVar14;
                  bVar4 = uVar15 < uVar2;
                }
                if ((bVar4) && ((bVar3 & 0x7f) != 0)) {
                  pOVar13 = pOVar12;
                  do {
                    uVar14 = uVar14 - 1;
                    uVar15 = uVar15 + 1;
                    pOVar12 = pOVar13 + 1;
                    *pOVar13 = OVar5;
                    pOVar13 = pOVar12;
                  } while (uVar14 != 0 && uVar15 < uVar2);
                }
              }
              else {
                pBuffer = pBuffer + 2;
                if ((bVar3 & 0x7f) == 0) goto switchD_0010891c_caseD_13;
                pOVar13 = pOVar12;
                do {
                  uVar14 = uVar14 - 1;
                  uVar15 = uVar15 + 1;
                  pOVar12 = pOVar13 + 1;
                  *pOVar13 = '\0';
                  pOVar13 = pOVar12;
                } while (uVar14 != 0 && uVar15 < uVar2);
              }
            }
LAB_00108a18:
            pBuffer = pBuffer + 1;
            break;
          default:
switchD_0010891c_caseD_13:
            break;
          case ' ':
            pBuffer = buf + 3;
            map2to4[1] = buf[1] & 0xf;
            map2to4[0] = buf[1] >> 4;
            map2to4[3] = buf[2] & 0xf;
            map2to4[2] = buf[2] >> 4;
            break;
          case '!':
            lVar11 = 0;
            do {
              map2to8[lVar11] = buf[lVar11 + 1];
              lVar11 = lVar11 + 1;
            } while (lVar11 != 4);
            pBuffer = buf + 5;
            break;
          case '\"':
            lVar11 = 0;
            do {
              map4to8[lVar11] = buf[lVar11 + 1];
              lVar11 = lVar11 + 1;
            } while (lVar11 != 0x10);
            pBuffer = buf + 0x11;
          }
        }
LAB_001088d4:
        buf = pBuffer;
      } while (pBuffer < pOVar1);
    }
  }
  return;
}

