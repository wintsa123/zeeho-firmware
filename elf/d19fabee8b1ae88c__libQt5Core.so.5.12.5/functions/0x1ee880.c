// 功能：功能未能确认；可见对 builtin_strncpy、strchr 的调用。
// rea decompile_all
// name: FUN_001ee880
// address: 0x1ee880
// body: available
// range: 0x1ee880-0x1ef32b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001ee880(long param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  char local_18 [8];
  byte local_10 [8];
  undefined4 *local_8;
  
  builtin_strncpy(local_18,"afnrtv",7);
  uVar13 = *(uint *)(param_1 + 0x94);
  local_10[0] = 7;
  local_10[1] = 0xc;
  local_10[2] = 10;
  local_10[3] = 0xd;
  local_10[4] = 9;
  local_10[5] = 0xb;
  local_10[6] = 0;
  if (uVar13 == 0xffffffff) {
    FUN_001ed3a0(param_1,"unexpected end");
    return 0x1005c;
  }
  uVar6 = FUN_001ed340();
  *(undefined4 *)(param_1 + 0x94) = uVar6;
  if ((uVar13 & 0xffffff00) == 0) {
    pcVar10 = strchr(local_18,uVar13);
    if (pcVar10 != (char *)0x0) {
      uVar13 = (uint)(byte)pcVar10[(long)(local_10 + -(long)local_18)];
      goto LAB_001ee934;
    }
  }
  if (uVar13 == 0x57) {
    FUN_001edd8c(*(undefined8 *)(param_1 + 0x98),0xfff03fc0);
    FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0x203f,0x2040);
    FUN_001f4704(*(undefined8 *)(param_1 + 0x98),0x2040);
    FUN_001f4704(*(undefined8 *)(param_1 + 0x98),0x2054);
    FUN_001f4704(*(undefined8 *)(param_1 + 0x98),0x30fb);
    FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0xfffffe33,0xfffffe34);
    FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0xfffffe4d,0xfffffe4f);
    FUN_001f4704(*(undefined8 *)(param_1 + 0x98),0xffffff3f);
    uVar12 = 0xffffff65;
    goto LAB_001eece4;
  }
  if ((int)uVar13 < 0x58) {
    if (uVar13 == 0x44) {
      uVar12 = 0xfffffff7;
LAB_001eec10:
      FUN_001edd8c(*(undefined8 *)(param_1 + 0x98),uVar12);
      return 7;
    }
    if ((int)uVar13 < 0x45) {
      if (uVar13 == 0x42) {
        return 0xc;
      }
      if ((int)uVar13 < 0x43) {
        if (uVar13 == 0x30) {
          iVar9 = 3;
          uVar13 = 0;
          do {
            uVar7 = *(int *)(param_1 + 0x94) - 0x30;
            if (7 < uVar7) break;
            uVar13 = (uVar7 | uVar13 << 3) & 0xffff;
            uVar6 = FUN_001ed340(param_1);
            *(undefined4 *)(param_1 + 0x94) = uVar6;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
          if ((uVar13 & 0xff00) != 0) {
            FUN_001ed3a0(param_1,"invalid octal value");
          }
          goto LAB_001ee934;
        }
      }
      else {
        if (*(char *)(param_1 + 0x51) == '\0') goto LAB_001ee934;
        FUN_001edda8(*(long *)(param_1 + 0x98),*(byte *)(*(long *)(param_1 + 0x98) + 0x14) ^ 1);
LAB_001eed4c:
        if (*(char *)(param_1 + 0x51) != '\0') {
          FUN_001edd8c(*(undefined8 *)(param_1 + 0x98),0x7c03f);
          FUN_001f4704(*(undefined8 *)(param_1 + 0x98),0x2d);
          FUN_001f4704(*(undefined8 *)(param_1 + 0x98),0x2e);
          FUN_001f4704(*(undefined8 *)(param_1 + 0x98),0x3a);
          FUN_001f4704(*(undefined8 *)(param_1 + 0x98),0x5f);
          FUN_001f4704(*(undefined8 *)(param_1 + 0x98),0xb7);
          FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0x30,0x39);
          FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0x41,0x5a);
          FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0x61,0x7a);
          FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0xc0,0xd6);
          FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0xd8,0xf6);
          FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0xf8,0x2ff);
          FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0x370,0x37d);
          FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0x37f,0x1fff);
          FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0x200c,0x200d);
          FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0x2070,0x218f);
          FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0x2c00,0x2fef);
          FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0x3001,0xffffd7ff);
          FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0xfffff900,0xfffffdcf);
          FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0xfffffdf0,0xfffffffd);
          FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0,0xffffffff);
          FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0x300,0x36f);
          uVar11 = 0x2040;
          uVar12 = 0x203f;
LAB_001eec64:
          FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),uVar12,uVar11);
          return 7;
        }
      }
    }
    else if (uVar13 == 0x50) {
      if (*(char *)(param_1 + 0x51) == '\0') goto LAB_001ee934;
      FUN_001edda8(*(long *)(param_1 + 0x98),*(byte *)(*(long *)(param_1 + 0x98) + 0x14) ^ 1);
LAB_001eeb2c:
      if (*(char *)(param_1 + 0x51) != '\0') {
        if (*(int *)(param_1 + 0x94) != 0x7b) {
          FUN_001ed3a0(param_1,"bad char class syntax");
          return 7;
        }
        local_8 = &QArrayData::shared_null;
        while( true ) {
          uVar6 = FUN_001ed340(param_1);
          *(undefined4 *)(param_1 + 0x94) = uVar6;
          iVar9 = *(int *)(param_1 + 0x94);
          if (iVar9 == 0x7d) break;
          if (iVar9 == -1) {
            pcVar10 = "unexpected end";
            goto LAB_001eef00;
          }
          QByteArray::append((QByteArray *)&local_8,(char)iVar9);
        }
        uVar6 = FUN_001ed340(param_1);
        puVar2 = local_8;
        iVar9 = local_8[1];
        *(undefined4 *)(param_1 + 0x94) = uVar6;
        if (1 < iVar9 - 1U) {
          if (((2 < iVar9) && (cVar4 = FUN_001a24b8((QByteArray *)&local_8,0), cVar4 == 'I')) &&
             (cVar4 = FUN_001a24b8((QByteArray *)&local_8,1), cVar4 == 's')) {
            pcVar10 = "AegeanNumbers";
            pcVar1 = (char *)((long)puVar2 + *(long *)(puVar2 + 4) + 2);
            lVar15 = 0x8e;
            while( true ) {
              lVar14 = lVar15 >> 1;
              iVar9 = qstrcmp(pcVar10 + lVar14 * 0x30,pcVar1);
              if (iVar9 < 0) {
                pcVar10 = pcVar10 + lVar14 * 0x30 + 0x30;
                lVar14 = (lVar15 - lVar14) + -1;
              }
              if (lVar14 < 1) break;
              lVar15 = lVar14;
            }
            if ((pcVar10 != "\\\\") && (iVar9 = qstrcmp(pcVar10,pcVar1), iVar9 == 0)) {
              FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),*(undefined2 *)(pcVar10 + 0x28),
                           *(undefined2 *)(pcVar10 + 0x2c));
              goto LAB_001eef08;
            }
          }
          goto switchD_001ef150_caseD_6e;
        }
        bVar3 = FUN_001a24b8((QByteArray *)&local_8,0);
        if (bVar3 == 0x4e) {
          if (iVar9 == 1) {
            uVar12 = 0x38;
          }
          else {
            cVar4 = FUN_001a24b8((QByteArray *)&local_8,1);
            if (cVar4 == 'l') {
              uVar12 = 0x10;
            }
            else if (cVar4 == 'o') {
              uVar12 = 0x20;
            }
            else {
              if (cVar4 != 'd') goto switchD_001ef150_caseD_6e;
              uVar12 = 8;
            }
          }
        }
        else if (bVar3 < 0x4f) {
          if (bVar3 == 0x4c) {
            if (iVar9 == 1) {
              uVar12 = 0x7c000;
            }
            else {
              uVar5 = FUN_001a24b8((QByteArray *)&local_8,1);
              switch(uVar5) {
              case 0x6c:
                uVar12 = 0x8000;
                break;
              case 0x6d:
                uVar12 = 0x20000;
                break;
              default:
                goto switchD_001ef150_caseD_6e;
              case 0x6f:
                uVar12 = 0x40000;
                break;
              case 0x74:
                uVar12 = 0x10000;
                break;
              case 0x75:
                uVar12 = 0x4000;
              }
            }
          }
          else if (bVar3 < 0x4d) {
            if (bVar3 != 0x43) goto switchD_001ef150_caseD_6e;
            if (iVar9 == 1) {
              uVar12 = 0x3e00;
            }
            else {
              bVar3 = FUN_001a24b8((QByteArray *)&local_8,1);
              if (bVar3 == 0x6e) {
                uVar12 = 0x2000;
              }
              else if (bVar3 < 0x6f) {
                if (bVar3 == 99) {
                  uVar12 = 0x200;
                }
                else {
                  if (bVar3 != 0x66) goto switchD_001ef150_caseD_6e;
                  uVar12 = 0x400;
                }
              }
              else if (bVar3 == 0x6f) {
                uVar12 = 0x1000;
              }
              else {
                if (bVar3 != 0x73) goto switchD_001ef150_caseD_6e;
                uVar12 = 0x800;
              }
            }
          }
          else if (iVar9 == 1) {
            uVar12 = 7;
          }
          else {
            cVar4 = FUN_001a24b8((QByteArray *)&local_8,1);
            if (cVar4 == 'e') {
              uVar12 = 4;
            }
            else if (cVar4 == 'n') {
              uVar12 = 1;
            }
            else {
              if (cVar4 != 'c') goto switchD_001ef150_caseD_6e;
              uVar12 = 2;
            }
          }
        }
        else if (bVar3 == 0x53) {
          if (iVar9 == 1) {
            uVar12 = 0x3c000000;
          }
          else {
            uVar5 = FUN_001a24b8((QByteArray *)&local_8,1);
            switch(uVar5) {
            case 99:
              uVar12 = 0x8000000;
              break;
            default:
              goto switchD_001ef150_caseD_6e;
            case 0x6b:
              uVar12 = 0x10000000;
              break;
            case 0x6d:
              uVar12 = 0x4000000;
              break;
            case 0x6f:
              uVar12 = 0x20000000;
            }
          }
        }
        else if (bVar3 == 0x5a) {
          if (iVar9 == 1) {
            uVar12 = 0x1c0;
          }
          else {
            cVar4 = FUN_001a24b8((QByteArray *)&local_8,1);
            if (cVar4 == 'p') {
              uVar12 = 0x100;
            }
            else if (cVar4 == 's') {
              uVar12 = 0x40;
            }
            else {
              if (cVar4 != 'l') goto switchD_001ef150_caseD_6e;
              uVar12 = 0x80;
            }
          }
        }
        else {
          if (bVar3 != 0x50) {
switchD_001ef150_caseD_6e:
            pcVar10 = "invalid category";
LAB_001eef00:
                    /* try { // try from 001eef04 to 001ef303 has its CatchHandler @ 001ef32c */
            FUN_001ed3a0(param_1,pcVar10);
            goto LAB_001eef08;
          }
          if (iVar9 == 1) {
            uVar12 = 0x3f80000;
          }
          else {
            uVar5 = FUN_001a24b8((QByteArray *)&local_8,1);
            switch(uVar5) {
            case 99:
              uVar12 = 0x80000;
              break;
            case 100:
              uVar12 = 0x100000;
              break;
            case 0x65:
              uVar12 = 0x400000;
              break;
            case 0x66:
              uVar12 = 0x1000000;
              break;
            default:
              goto switchD_001ef150_caseD_6e;
            case 0x69:
              uVar12 = 0x800000;
              break;
            case 0x6f:
              uVar12 = 0x2000000;
              break;
            case 0x73:
              uVar12 = 0x200000;
            }
          }
        }
        FUN_001edd8c(*(undefined8 *)(param_1 + 0x98),uVar12);
LAB_001eef08:
        FUN_00198484((QByteArray *)&local_8);
        return 7;
      }
    }
    else {
      if (uVar13 == 0x53) {
        FUN_001edd8c(*(undefined8 *)(param_1 + 0x98),0xfffffc3f);
        FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0,8);
        FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0xe,0x1f);
        FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0x7f,0x84);
        uVar11 = 0x9f;
        uVar12 = 0x86;
        goto LAB_001eec64;
      }
      if (uVar13 == 0x49) {
        if (*(char *)(param_1 + 0x51) == '\0') goto LAB_001ee934;
        FUN_001edda8(*(long *)(param_1 + 0x98),*(byte *)(*(long *)(param_1 + 0x98) + 0x14) ^ 1);
        goto LAB_001ee9e0;
      }
    }
  }
  else if (uVar13 == 0x69) {
LAB_001ee9e0:
    if (*(char *)(param_1 + 0x51) != '\0') {
      FUN_001edd8c(*(undefined8 *)(param_1 + 0x98),0x7c03f);
      FUN_001f4704(*(undefined8 *)(param_1 + 0x98),0x3a);
      FUN_001f4704(*(undefined8 *)(param_1 + 0x98),0x5f);
      FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0x41,0x5a);
      FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0x61,0x7a);
      FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0xc0,0xd6);
      FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0xd8,0xf6);
      FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0xf8,0x2ff);
      FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0x370,0x37d);
      FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0x37f,0x1fff);
      FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0x200c,0x200d);
      FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0x2070,0x218f);
      FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0x2c00,0x2fef);
      FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0x3001,0xffffd7ff);
      FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0xfffff900,0xfffffdcf);
      FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),0xfffffdf0,0xfffffffd);
      uVar11 = 0xffffffff;
      uVar12 = 0;
      goto LAB_001eec64;
    }
  }
  else if ((int)uVar13 < 0x6a) {
    if (uVar13 == 99) goto LAB_001eed4c;
    if (uVar13 == 100) {
      uVar12 = 8;
      goto LAB_001eec10;
    }
    if (uVar13 == 0x62) {
      return 0xb;
    }
  }
  else {
    if (uVar13 == 0x73) {
      FUN_001edd8c(*(undefined8 *)(param_1 + 0x98),0x1c0);
      FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),9,0xd);
      uVar12 = 0x85;
LAB_001eece4:
      FUN_001f4704(*(undefined8 *)(param_1 + 0x98),uVar12);
      return 7;
    }
    if ((int)uVar13 < 0x74) {
      if (uVar13 == 0x70) goto LAB_001eeb2c;
    }
    else {
      if (uVar13 == 0x77) {
        FUN_001edd8c(*(undefined8 *)(param_1 + 0x98),0x7c03f);
        uVar12 = 0x5f;
        goto LAB_001eece4;
      }
      if (uVar13 == 0x78) {
        iVar9 = 4;
        uVar13 = 0;
        do {
          local_8 = (undefined4 *)CONCAT62(local_8._2_6_,(short)*(undefined4 *)(param_1 + 0x94));
          uVar7 = FUN_001e82fc(&local_8);
          uVar7 = uVar7 & 0xffff;
          uVar8 = uVar7 - 0x30 & 0xffff;
          if (uVar8 < 10) {
            uVar8 = uVar8 | uVar13 << 4;
          }
          else {
            if (5 < (uVar7 - 0x61 & 0xffff)) break;
            uVar8 = uVar7 - 0x57 | uVar13 << 4;
          }
          uVar13 = uVar8 & 0xffff;
          uVar6 = FUN_001ed340(param_1);
          *(undefined4 *)(param_1 + 0x94) = uVar6;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        goto LAB_001ee934;
      }
    }
  }
  if (uVar13 - 0x31 < 9) {
    uVar13 = uVar13 - 0x30;
    uVar12 = 10;
    while( true ) {
      uVar7 = *(int *)(param_1 + 0x94) - 0x30;
      if (9 < uVar7) break;
      uVar13 = ((uVar13 & 0xffff) * (int)uVar12 & 0xffff) + uVar7;
      uVar6 = FUN_001ed340(param_1);
      *(undefined4 *)(param_1 + 0x94) = uVar6;
    }
    return uVar13 & 0xffff | 0x20000;
  }
LAB_001ee934:
  return uVar13 | 0x10000;
}

