// 功能：功能未能确认；可见对 resize、append 的调用。
// rea decompile_all
// name: QString::vasprintf
// address: 0x200ab8
// body: available
// range: 0x200ab8-0x201667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QString::vasprintf(char const*, std::__va_list) */

undefined8 * __thiscall QString::vasprintf(undefined8 *param_1_00,QString *this,undefined8 *param_1)

{
  QString *pQVar1;
  long lVar2;
  undefined4 *puVar3;
  QString QVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  long lVar10;
  undefined8 uVar11;
  ulong *puVar12;
  undefined4 **ppuVar13;
  ushort uVar14;
  undefined8 *puVar15;
  short *psVar16;
  long lVar17;
  short *psVar18;
  char cVar19;
  ulong *puVar20;
  int iVar21;
  int iVar22;
  QString *pQVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  ulong uVar27;
  undefined4 *local_48;
  QString *local_40;
  undefined4 *local_38;
  undefined4 *puStack_30;
  undefined4 *local_28;
  undefined4 *local_20;
  undefined4 *local_18;
  undefined4 *local_10;
  undefined8 uStack_8;
  
  if ((this == (QString *)0x0) || (*this == (QString)0x0)) {
    FUN_0019d394(param_1_00,&DAT_0042b347,0xffffffff);
  }
  else {
    puVar12 = (ulong *)*param_1;
    lVar2 = param_1[1];
    lVar17 = param_1[2];
    iVar21 = *(int *)(param_1 + 3);
    iVar26 = *(int *)((long)param_1 + 0x1c);
    local_48 = &QArrayData::shared_null;
    local_40 = this;
LAB_00200b5c:
    while( true ) {
      for (; *local_40 != (QString)0x25 && *local_40 != (QString)0x0; local_40 = local_40 + 1) {
      }
      iVar22 = (int)local_40 - (int)this;
      iVar25 = local_48[1];
                    /* try { // try from 00200b90 to 00200cef has its CatchHandler @ 0020169c */
      resize((QString *)&local_48,iVar25 + iVar22);
      lVar10 = FUN_00205444((QString *)&local_48);
      lVar10 = FUN_002ffe94(lVar10 + (long)iVar25 * 2,this,iVar22);
      resize((QString *)&local_48,
             (int)((ulong)(lVar10 - ((long)local_48 + *(long *)(local_48 + 4))) >> 1));
      pQVar23 = local_40;
      if (*local_40 == (QString)0x0) goto LAB_00201644;
      pQVar1 = local_40 + 1;
      if (local_40[1] == (QString)0x0) break;
      if (local_40[1] != (QString)0x25) {
        uVar24 = 0x200;
        local_40 = pQVar1;
        do {
          QVar4 = *local_40;
          switch(QVar4) {
          case (QString)0x20:
            uVar24 = uVar24 | 8;
            break;
          default:
            goto switchD_00200c40_caseD_21;
          case (QString)0x23:
            uVar24 = uVar24 | 0x481;
            break;
          case (QString)0x27:
            uVar24 = uVar24 | 0x20;
            break;
          case (QString)0x2b:
            uVar24 = uVar24 | 0x10;
            break;
          case (QString)0x2d:
            uVar24 = uVar24 | 4;
            break;
          case (QString)0x30:
            uVar24 = uVar24 | 2;
          }
          local_40 = local_40 + 1;
        } while( true );
      }
      local_40 = pQVar1;
      append((QString *)&local_48);
      local_40 = local_40 + 1;
      this = local_40;
    }
    local_40 = pQVar1;
    append((QString *)&local_48,0x25);
LAB_00201644:
    *param_1_00 = local_48;
    local_48 = &QArrayData::shared_null;
    FUN_00198570((QString *)&local_48);
  }
  return param_1_00;
switchD_00200c40_caseD_21:
  if (QVar4 == (QString)0x0) goto LAB_00200c80;
  if ((byte)((char)QVar4 - 0x30U) < 10) {
    uVar5 = FUN_001f833c(&local_40);
  }
  else if (QVar4 == (QString)0x2a) {
    puVar20 = puVar12;
    if (iVar21 < 0) {
      iVar25 = iVar21 + 8;
      if (iVar25 < 1) {
        puVar20 = (ulong *)(lVar2 + iVar21);
        iVar21 = iVar25;
      }
      else {
        puVar12 = (ulong *)((long)puVar12 + 0xbU & 0xfffffffffffffff8);
        iVar21 = iVar25;
      }
    }
    else {
      puVar12 = (ulong *)((long)puVar12 + 0xbU & 0xfffffffffffffff8);
    }
    uVar5 = (uint)*puVar20;
    local_40 = local_40 + 1;
    if ((int)uVar5 < 0) {
      uVar5 = 0xffffffff;
    }
  }
  else {
    uVar5 = 0xffffffff;
  }
  if (*local_40 == (QString)0x0) goto LAB_00200c80;
  pQVar1 = local_40;
  if (*local_40 == (QString)0x2e) {
    if ((byte)((char)local_40[1] - 0x30U) < 10) {
      local_40 = local_40 + 1;
      uVar6 = FUN_001f833c(&local_40);
    }
    else {
      pQVar1 = local_40 + 1;
      if (local_40[1] != (QString)0x2a) goto LAB_00200e64;
      puVar20 = puVar12;
      if (iVar21 < 0) {
        iVar25 = iVar21 + 8;
        if (iVar25 < 1) {
          puVar20 = (ulong *)(lVar2 + iVar21);
          iVar21 = iVar25;
        }
        else {
          puVar12 = (ulong *)((long)puVar12 + 0xbU & 0xfffffffffffffff8);
          iVar21 = iVar25;
        }
      }
      else {
        puVar12 = (ulong *)((long)puVar12 + 0xbU & 0xfffffffffffffff8);
      }
      uVar6 = (uint)*puVar20;
      local_40 = local_40 + 2;
      if ((int)uVar6 < 0) {
        uVar6 = 0xffffffff;
      }
    }
  }
  else {
LAB_00200e64:
    local_40 = pQVar1;
    uVar6 = 0xffffffff;
  }
  if (*local_40 == (QString)0x0) goto LAB_00200c80;
  pQVar1 = local_40 + 1;
  QVar4 = *local_40;
  if (QVar4 == (QString)0x6a) {
    iVar25 = 6;
    local_40 = pQVar1;
  }
  else if ((byte)QVar4 < 0x6b) {
    if (QVar4 == (QString)0x5a) {
LAB_00200ec8:
      iVar25 = 7;
      local_40 = pQVar1;
    }
    else if (QVar4 == (QString)0x68) {
      if (local_40[1] == (QString)0x68) {
        iVar25 = 1;
        local_40 = local_40 + 2;
      }
      else {
        iVar25 = 2;
        local_40 = pQVar1;
      }
    }
    else {
      if (QVar4 != (QString)0x4c) goto LAB_00200e84;
      iVar25 = 5;
      local_40 = pQVar1;
    }
  }
  else if (QVar4 == (QString)0x74) {
    iVar25 = 8;
    local_40 = pQVar1;
  }
  else {
    if (QVar4 == (QString)0x7a) goto LAB_00200ec8;
    if (QVar4 == (QString)0x6c) {
      if (local_40[1] == (QString)0x6c) {
        iVar25 = 4;
        local_40 = local_40 + 2;
      }
      else {
        iVar25 = 3;
        local_40 = pQVar1;
      }
    }
    else {
LAB_00200e84:
      iVar25 = 0;
    }
  }
  if (*local_40 == (QString)0x0) {
LAB_00200c80:
    FUN_0019e71c(&local_10,pQVar23);
    append((QString *)&local_48,local_10,uStack_8);
    goto LAB_00201644;
  }
  local_38 = &QArrayData::shared_null;
  QVar4 = *local_40;
  uVar7 = (uint)(byte)QVar4;
  uVar8 = (uint)(byte)QVar4;
  if ((byte)QVar4 < 0x68) {
    if (uVar8 < 0x65) {
      if (QVar4 == (QString)0x58) goto code_r0x002010f8;
      if (uVar8 < 0x59) {
        if ((uVar8 != 0x41) && ((uVar8 < 0x41 || (2 < uVar8 - 0x45)))) {
LAB_00200dec:
          for (; local_40 != pQVar23; pQVar23 = pQVar23 + 1) {
                    /* try { // try from 00200e00 to 0020149f has its CatchHandler @ 00201694 */
            append((QString *)&local_48,*pQVar23);
          }
          FUN_00198570((QString *)&local_38);
          this = local_40;
          goto LAB_00200b5c;
        }
      }
      else {
        if (QVar4 == (QString)0x63) {
          if (iVar25 == 3) {
            puVar20 = puVar12;
            if (iVar21 < 0) {
              iVar25 = iVar21 + 8;
              if (iVar25 < 1) {
                puVar20 = (ulong *)(lVar2 + iVar21);
              }
              else {
                puVar12 = (ulong *)((long)puVar12 + 0xbU & 0xfffffffffffffff8);
              }
            }
            else {
              puVar12 = (ulong *)((long)puVar12 + 0xbU & 0xfffffffffffffff8);
              iVar25 = iVar21;
            }
            uVar14 = (ushort)*puVar20;
            iVar21 = iVar25;
          }
          else {
            puVar20 = puVar12;
            if (iVar21 < 0) {
              iVar25 = iVar21 + 8;
              if (iVar25 < 1) {
                puVar20 = (ulong *)(lVar2 + iVar21);
                iVar21 = iVar25;
              }
              else {
                puVar12 = (ulong *)((long)puVar12 + 0xbU & 0xfffffffffffffff8);
                iVar21 = iVar25;
              }
            }
            else {
              puVar12 = (ulong *)((long)puVar12 + 0xbU & 0xfffffffffffffff8);
            }
            uVar14 = (ushort)(byte)*puVar20;
          }
          operator=((QString *)&local_38,uVar14);
          goto LAB_002012c8;
        }
        if (99 < (byte)QVar4) goto code_r0x00200f9c;
        if (QVar4 != (QString)0x61) goto LAB_00200dec;
      }
    }
    if (iVar25 == 5) {
      if (iVar26 < 0) {
        iVar25 = iVar26 + 0x10;
        if (iVar25 < 1) {
          puVar15 = (undefined8 *)(lVar17 + iVar26);
          iVar26 = iVar25;
        }
        else {
          puVar15 = (undefined8 *)((long)puVar12 + 0xfU & 0xfffffffffffffff0);
          puVar12 = puVar15 + 2;
          iVar26 = iVar25;
        }
      }
      else {
        puVar15 = (undefined8 *)((long)puVar12 + 0xfU & 0xfffffffffffffff0);
        puVar12 = puVar15 + 2;
      }
      uVar27 = __trunctfdf2(*puVar15);
    }
    else {
      puVar20 = puVar12;
      if (iVar26 < 0) {
        iVar25 = iVar26 + 0x10;
        if (iVar25 < 1) {
          puVar20 = (ulong *)(lVar17 + iVar26);
          iVar26 = iVar25;
        }
        else {
          puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
          iVar26 = iVar25;
        }
      }
      else {
        puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
      }
      uVar27 = *puVar20;
    }
    if ((byte)((char)QVar4 + 0xbfU) < 0x1a) {
      uVar24 = uVar24 | 0x40;
      QVar4 = (QString)((char)QVar4 + 0x20);
    }
    if (QVar4 == (QString)0x65) {
      cVar19 = '\0';
    }
    else {
      cVar19 = (QVar4 == (QString)0x67) + '\x01';
    }
    uVar11 = FUN_001e0620();
    FUN_001e16d0(&local_20,uVar27,uVar11,uVar6,cVar19,uVar5,uVar24);
    puVar3 = local_20;
    local_20 = local_38;
    local_38 = puVar3;
    FUN_00198570(&local_20);
LAB_002012c8:
    local_40 = local_40 + 1;
    goto LAB_002010cc;
  }
  if (QVar4 == (QString)0x70) {
    puVar20 = puVar12;
    if (iVar21 < 0) {
      iVar25 = iVar21 + 8;
      if (iVar25 < 1) {
        puVar20 = (ulong *)(lVar2 + iVar21);
        iVar21 = iVar25;
      }
      else {
        puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
        iVar21 = iVar25;
      }
    }
    else {
      puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
    }
    uVar24 = uVar24 | 0x80;
    uVar27 = *puVar20;
    uVar11 = FUN_001e0620();
    FUN_001e1d9c(&local_10,uVar11,uVar27,uVar6,0x10,uVar5,uVar24);
    puVar3 = local_38;
    local_38 = local_10;
    local_10 = puVar3;
    FUN_00198570(&local_10);
LAB_00201414:
    local_40 = local_40 + 1;
  }
  else {
    if ((byte)QVar4 < 0x71) {
      if (uVar8 == 0x6e) {
        switch(iVar25) {
        case 1:
          puVar20 = puVar12;
          if (iVar21 < 0) {
            iVar25 = iVar21 + 8;
            if (iVar25 < 1) {
              puVar20 = (ulong *)(lVar2 + iVar21);
            }
            else {
              puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
            }
          }
          else {
            puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
            iVar25 = iVar21;
          }
          *(char *)*puVar20 = (char)local_48[1];
          iVar21 = iVar25;
          break;
        case 2:
          puVar20 = puVar12;
          if (iVar21 < 0) {
            iVar25 = iVar21 + 8;
            if (iVar25 < 1) {
              puVar20 = (ulong *)(lVar2 + iVar21);
            }
            else {
              puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
            }
          }
          else {
            puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
            iVar25 = iVar21;
          }
          *(short *)*puVar20 = (short)local_48[1];
          iVar21 = iVar25;
          break;
        case 3:
        case 4:
          puVar20 = puVar12;
          if (iVar21 < 0) {
            iVar25 = iVar21 + 8;
            if (iVar25 < 1) {
              puVar20 = (ulong *)(lVar2 + iVar21);
            }
            else {
              puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
            }
          }
          else {
            puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
            iVar25 = iVar21;
          }
          *(long *)*puVar20 = (long)(int)local_48[1];
          iVar21 = iVar25;
          break;
        default:
          puVar20 = puVar12;
          if (iVar21 < 0) {
            iVar25 = iVar21 + 8;
            if (iVar25 < 1) {
              puVar20 = (ulong *)(lVar2 + iVar21);
            }
            else {
              puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
            }
          }
          else {
            puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
            iVar25 = iVar21;
          }
          *(undefined4 *)*puVar20 = local_48[1];
          iVar21 = iVar25;
        }
        goto LAB_002012c8;
      }
      if (0x6e < uVar8) goto code_r0x002010f8;
      if (uVar8 != 0x69) goto LAB_00200dec;
code_r0x00200f9c:
      switch(iVar25) {
      case 0:
      case 1:
      case 2:
      case 8:
        puVar20 = puVar12;
        if (iVar21 < 0) {
          iVar25 = iVar21 + 8;
          if (iVar25 < 1) {
            puVar20 = (ulong *)(lVar2 + iVar21);
          }
          else {
            puVar12 = (ulong *)((long)puVar12 + 0xbU & 0xfffffffffffffff8);
          }
        }
        else {
          puVar12 = (ulong *)((long)puVar12 + 0xbU & 0xfffffffffffffff8);
          iVar25 = iVar21;
        }
        uVar27 = (ulong)(int)(uint)*puVar20;
        iVar21 = iVar25;
        break;
      case 3:
      case 4:
      case 6:
      case 7:
        puVar20 = puVar12;
        if (iVar21 < 0) {
          iVar25 = iVar21 + 8;
          if (iVar25 < 1) {
            puVar20 = (ulong *)(lVar2 + iVar21);
          }
          else {
            puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
          iVar25 = iVar21;
        }
        uVar27 = *puVar20;
        iVar21 = iVar25;
        break;
      default:
        uVar27 = 0;
      }
      uVar11 = FUN_001e0620();
      ppuVar13 = &puStack_30;
      FUN_001e1a60(ppuVar13,uVar11,uVar27,uVar6,10,uVar5,uVar24);
      puVar3 = local_38;
      local_38 = puStack_30;
      puStack_30 = puVar3;
    }
    else {
      if ((QVar4 != (QString)0x75) && (QVar4 != (QString)0x78)) {
        if (uVar8 != 0x73) goto LAB_00200dec;
        iVar22 = iVar21;
        if (iVar25 == 3) {
          puVar20 = puVar12;
          if (iVar21 < 0) {
            iVar22 = iVar21 + 8;
            if (iVar22 < 1) {
              puVar20 = (ulong *)(lVar2 + iVar21);
            }
            else {
              puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
            }
          }
          else {
            puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
          }
          psVar16 = (short *)*puVar20;
          for (psVar18 = psVar16; *psVar18 != 0; psVar18 = psVar18 + 1) {
          }
          setUnicode((QString *)&local_38,(QChar *)psVar16,
                     (int)((ulong)((long)psVar18 - (long)psVar16) >> 1));
        }
        else {
          puVar20 = puVar12;
          if (iVar21 < 0) {
            iVar22 = iVar21 + 8;
            if (iVar22 < 1) {
              puVar20 = (ulong *)(lVar2 + iVar21);
            }
            else {
              puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
            }
          }
          else {
            puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
          }
          FUN_002053c0(&local_18,*puVar20,0xffffffff);
          puVar3 = local_38;
          local_38 = local_18;
          local_18 = puVar3;
          FUN_00198570(&local_18);
        }
        iVar21 = iVar22;
        if (uVar6 != 0xffffffff) {
          truncate((QString *)&local_38,uVar6);
        }
        goto LAB_00201414;
      }
code_r0x002010f8:
      switch(iVar25) {
      case 0:
      case 1:
      case 2:
        puVar20 = puVar12;
        if (iVar21 < 0) {
          iVar25 = iVar21 + 8;
          if (iVar25 < 1) {
            puVar20 = (ulong *)(lVar2 + iVar21);
          }
          else {
            puVar12 = (ulong *)((long)puVar12 + 0xbU & 0xfffffffffffffff8);
          }
        }
        else {
          puVar12 = (ulong *)((long)puVar12 + 0xbU & 0xfffffffffffffff8);
          iVar25 = iVar21;
        }
        uVar27 = (ulong)(uint)*puVar20;
        iVar21 = iVar25;
        break;
      case 3:
      case 4:
      case 7:
        puVar20 = puVar12;
        if (iVar21 < 0) {
          iVar25 = iVar21 + 8;
          if (iVar25 < 1) {
            puVar20 = (ulong *)(lVar2 + iVar21);
          }
          else {
            puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
          iVar25 = iVar21;
        }
        uVar27 = *puVar20;
        iVar21 = iVar25;
        break;
      default:
        uVar27 = 0;
      }
      if ((uVar8 - 0x41 & 0xff) < 0x1a) {
        uVar24 = uVar24 | 0x40;
        uVar7 = uVar8 + 0x20 & 0xff;
      }
      if (uVar7 == 0x6f) {
        uVar9 = 8;
      }
      else {
        uVar9 = 0x10;
        if (uVar7 != 0x78) {
          uVar9 = 10;
        }
      }
      uVar11 = FUN_001e0620();
      ppuVar13 = &local_28;
      FUN_001e1d9c(ppuVar13,uVar11,uVar27,uVar6,uVar9,uVar5,uVar24);
      puVar3 = local_38;
      local_38 = local_28;
      local_28 = puVar3;
    }
    FUN_00198570(ppuVar13);
    local_40 = local_40 + 1;
  }
LAB_002010cc:
  if ((uVar24 >> 2 & 1) == 0) {
                    /* try { // try from 0020161c to 0020161f has its CatchHandler @ 00201694 */
    rightJustified((QString *)&local_10,(QString *)&local_38,uVar5,0x20,0);
                    /* try { // try from 00201628 to 0020162b has its CatchHandler @ 00201690 */
    append((QString *)&local_48,(QString *)&local_10);
  }
  else {
    leftJustified();
                    /* try { // try from 00201614 to 00201617 has its CatchHandler @ 00201668 */
    append((QString *)&local_48,(QString *)&local_10);
  }
  FUN_00198570((QString *)&local_10);
  FUN_00198570((QString *)&local_38);
  this = local_40;
  goto LAB_00200b5c;
}

