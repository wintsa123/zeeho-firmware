// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xc4 处的操作。
// rea decompile_all
// name: FUN_00120b2c
// address: 0x120b2c
// body: available
// range: 0x120b2c-0x121793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00120b2c(long *param_1,long param_2,char *param_3,undefined1 *param_4)

{
  ulong uVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  long lVar10;
  code *pcVar11;
  uint uVar12;
  long lVar13;
  uint uVar14;
  undefined1 auVar15 [16];
  int local_14;
  char local_a;
  char local_9;
  long local_8;
  
  uVar12 = *(uint *)(param_2 + 0x1c0);
  uVar5 = *(uint *)(param_1 + 0xc4);
  *(undefined4 *)(param_1 + 0xc4) = 0;
  if ((uVar12 & 0x15) == 1) {
    uVar4 = (undefined4)param_1[0x7e];
  }
  else {
    uVar4 = 0xffffffff;
  }
  if ((uVar12 & 0x2a) == 2) {
    uVar9 = *(undefined4 *)((long)param_1 + 0x3f4);
  }
  else {
    uVar9 = 0xffffffff;
  }
  if (*(long *)(*param_1 + 0x1510) == 0) {
    if (uVar5 == 0) {
      uVar5 = FUN_0012a6a4(uVar4,0xffffffff,uVar9,0);
    }
  }
  else {
    uVar5 = uVar5 | 1;
  }
  if (uVar5 == 4) {
    FUN_00113d60(param_2,"select/poll returned error");
    return 0x37;
  }
  uVar12 = *(uint *)(param_2 + 0x1c0) & 1;
  if ((*(uint *)(param_2 + 0x1c0) & 1) != 0) {
    if (((uVar5 & 1) == 0) && ((*(byte *)((long)param_1 + 0x39e) >> 6 & 1) == 0)) {
      uVar12 = 0;
    }
    else {
      *param_3 = '\0';
      local_a = '\0';
      lVar13 = 0;
      *param_4 = 0;
      local_14 = 100;
      uVar14 = 0;
      do {
        lVar7 = *(long *)(param_2 + 0xf0);
        lVar10 = *(long *)(param_2 + 0xbc8);
        if ((lVar7 != -1) && ((*(byte *)(param_2 + 0x660) & 1) == 0)) {
          lVar7 = lVar7 - *(long *)(param_2 + 0x100);
          if (lVar7 < lVar10) {
            lVar10 = lVar7;
          }
        }
        if (lVar10 != 0) {
          iVar6 = FUN_00113a34(param_1,(int)param_1[0x7e],*(undefined8 *)(param_2 + 0x1b8),lVar10,
                               &local_8);
          if (iVar6 != 0x51) {
            if (iVar6 != 0) {
              return iVar6;
            }
            goto LAB_00120ca0;
          }
          uVar12 = uVar14;
          goto LAB_00120db4;
        }
        local_8 = 0;
LAB_00120ca0:
        if (((*(long *)(param_2 + 0x100) == 0) && (*(long *)(param_2 + 0x108) == 0)) &&
           (FUN_0010c258(param_2,7), *(int *)(param_2 + 0x198) != 0)) {
          auVar15 = FUN_0010af94();
          *(undefined1 (*) [16])(param_2 + 0x188) = auVar15;
        }
        if (local_8 == 0) {
          if (*(long *)(param_2 + 0x1b0) == 0) {
            uVar14 = uVar12;
            goto LAB_00120ce4;
          }
LAB_00121784:
          uVar14 = *(uint *)(param_2 + 0x1c0) & 0xfffffffe;
LAB_0012178c:
          *(uint *)(param_2 + 0x1c0) = uVar14;
LAB_00120db4:
          if (local_14 != 0) goto LAB_00120dbc;
          break;
        }
        if (local_8 < 1) goto LAB_00121784;
        uVar14 = 0;
LAB_00120ce4:
        *(undefined1 *)(*(long *)(param_2 + 0x1b8) + local_8) = 0;
        *(undefined8 *)(param_2 + 0x158) = *(undefined8 *)(param_2 + 0x1b8);
        if (*(code **)(param_1[0x78] + 0x68) != (code *)0x0) {
          iVar6 = (**(code **)(param_1[0x78] + 0x68))(param_2,param_1,&local_8,&local_a);
          if (iVar6 != 0) {
            return iVar6;
          }
          if (local_a != '\0') goto LAB_00120db4;
        }
        if ((*(byte *)(param_2 + 0x660) & 1) != 0) {
          local_9 = '\0';
          iVar6 = FUN_00112a84(param_2,param_1,&local_8,&local_9);
          if (iVar6 != 0) {
            return iVar6;
          }
          if (((*(code **)(param_1[0x78] + 0x68) != (code *)0x0) && (*(long *)(param_2 + 0xf8) < 1))
             && (0 < local_8)) {
            iVar6 = (**(code **)(param_1[0x78] + 0x68))(param_2,param_1,&local_8,&local_a);
            if (iVar6 != 0) {
              return iVar6;
            }
            if (local_a != '\0') goto LAB_00120db4;
          }
          if (local_9 != '\0') {
            if (0 < local_8) {
              cVar3 = FUN_001262ec(*(undefined8 *)(*param_1 + 0xd8),1);
              if (cVar3 != '\0') {
                param_1[0x92] = param_1[0x92] - local_8;
                *(byte *)((long)param_1 + 0x39e) = *(byte *)((long)param_1 + 0x39e) | 0x40;
              }
            }
            goto LAB_00120db4;
          }
        }
        if (((*(long *)(param_2 + 0x158) != 0) && ((*(byte *)(param_2 + 0x660) & 1) == 0)) &&
           ((0 < local_8 || (uVar14 != 0)))) {
          if ((*(byte *)(param_2 + 0xf23) & 1) != 0) {
            FUN_001251b0(param_1,2);
            *param_3 = '\x01';
            return 8;
          }
          if (((*(long *)(param_2 + 0x1b0) == 0) && (uVar14 == 0)) &&
             ((*(uint *)(param_1[0x78] + 0x80) & 0x40003) != 0)) {
            if (*(long *)(param_2 + 0x1d0) != 0) {
              if ((*(byte *)((long)param_1 + 0x39c) & 1) != 0) {
                *(uint *)(param_2 + 0x1c0) = *(uint *)(param_2 + 0x1c0) & 0xfffffffe;
                *param_3 = '\x01';
                goto LAB_00120eac;
              }
              *(byte *)(param_2 + 0x660) = *(byte *)(param_2 + 0x660) | 8;
            }
            if (((*(long *)(param_2 + 0x14e8) != 0) && ((*(byte *)(param_2 + 0x660) >> 1 & 1) == 0))
               && ((*(int *)(param_2 + 0xa30) == 1 && ((*(byte *)(param_2 + 0x660) >> 3 & 1) == 0)))
               ) {
              if (*(long *)(param_2 + 0x14e8) != *(long *)(param_2 + 0xf0)) {
                FUN_00113d60(param_2,
                             "HTTP server doesn\'t seem to support byte ranges. Cannot resume.");
                return 0x21;
              }
              FUN_001251b0(param_1,1);
              *(uint *)(param_2 + 0x1c0) = *(uint *)(param_2 + 0x1c0) & 0xfffffffe;
              *param_3 = '\x01';
              goto LAB_00120eac;
            }
            if (((*(int *)(param_2 + 0xa20) != 0) && (*(long *)(param_2 + 0x14e0) == 0)) &&
               (cVar3 = FUN_00120ae4(param_2,*(undefined8 *)(param_2 + 0x1a8)), cVar3 == '\0')) {
              *param_3 = '\x01';
              *(undefined4 *)(param_2 + 0x15e8) = 0x130;
              FUN_001251b0(param_1,1);
              goto LAB_00120eac;
            }
          }
          *(long *)(param_2 + 0x1b0) = *(long *)(param_2 + 0x1b0) + 1;
          if (((*(byte *)(param_2 + 0xf23) >> 2 & 1) != 0) &&
             ((*(int *)(param_2 + 0x140) == 0 ||
              (FUN_00113b88(param_2,3,*(undefined8 *)(param_2 + 0x1100),
                            *(undefined8 *)(param_2 + 0x150)), *(int *)(param_2 + 0x140) == 1)))) {
            FUN_00113b88(param_2,3,*(undefined8 *)(param_2 + 0x158),local_8);
          }
          if ((*(byte *)(param_2 + 0x660) >> 5 & 1) != 0) {
            iVar6 = FUN_00123b38(param_1,*(undefined8 *)(param_2 + 0x158),local_8,&local_8);
            if (0 < iVar6) {
              if (iVar6 == 4) {
                FUN_00113d60(param_2,"Failed writing data");
                return 0x17;
              }
              uVar8 = FUN_00123ec4();
              FUN_00113d60(param_2,"%s in chunked-encoding",uVar8);
              return 0x38;
            }
            if (iVar6 == -1) {
              lVar10 = param_1[9];
              *(uint *)(param_2 + 0x1c0) = *(uint *)(param_2 + 0x1c0) & 0xfffffffe;
              if ((lVar10 != 0) &&
                 (cVar3 = FUN_001262ec(*(undefined8 *)(*param_1 + 0xd8),1), cVar3 != '\0')) {
                param_1[0x92] = param_1[0x92] - lVar10;
                *(byte *)((long)param_1 + 0x39e) = *(byte *)((long)param_1 + 0x39e) | 0x40;
              }
            }
          }
          if ((*(int *)(param_2 + 0x140) == 1) && ((*(byte *)(param_2 + 0x660) >> 3 & 1) == 0)) {
            *(long *)(param_2 + 0x100) = *(long *)(param_2 + 0x100) + *(long *)(param_2 + 0x150);
          }
          lVar10 = *(long *)(param_2 + 0xf8);
          if ((lVar10 != -1) && (lVar7 = *(long *)(param_2 + 0x100) + local_8, lVar10 <= lVar7)) {
            lVar13 = lVar7 - lVar10;
            if ((lVar13 != 0) &&
               (((*(byte *)(param_2 + 0x660) >> 3 & 1) == 0 &&
                (cVar3 = FUN_001262ec(*(undefined8 *)(*param_1 + 0xd8),1), cVar3 != '\0')))) {
              param_1[0x92] = param_1[0x92] - lVar13;
              *(byte *)((long)param_1 + 0x39e) = *(byte *)((long)param_1 + 0x39e) | 0x40;
            }
            local_8 = *(long *)(param_2 + 0xf8) - *(long *)(param_2 + 0x100);
            if (local_8 < 0) {
              local_8 = 0;
            }
            *(uint *)(param_2 + 0x1c0) = *(uint *)(param_2 + 0x1c0) & 0xfffffffe;
          }
          *(long *)(param_2 + 0x100) = *(long *)(param_2 + 0x100) + local_8;
          FUN_0010c3d8(param_2);
          if ((*(byte *)(param_2 + 0x660) >> 5 & 1) == 0) {
            if (local_8 == 0) {
              if (*(int *)(param_2 + 0x140) != 0) goto LAB_001211f4;
              if (uVar14 != 0) goto LAB_001211c0;
            }
            else {
              if (*(int *)(param_2 + 0x140) != 0) {
LAB_001211f4:
                if ((*(byte *)(param_2 + 0x660) >> 3 & 1) == 0) {
                  lVar7 = *(long *)(param_2 + 0xf8);
                  lVar10 = *(long *)(param_2 + 0x150);
                  if ((lVar7 != -1) && (lVar7 < lVar10)) {
                    lVar10 = lVar7;
                  }
                  iVar6 = FUN_00114058(param_1,1,*(undefined8 *)(param_2 + 0x1100),lVar10);
                  if (iVar6 != 0) {
                    return iVar6;
                  }
                }
              }
LAB_001211c0:
              if (*(uint *)(param_2 + 0x140) < 2) {
                if (((*(byte *)(*param_1 + 0xf25) & 1) == 0) && (*(long *)(param_2 + 0x1a0) != 0)) {
                  if ((*(byte *)(param_2 + 0x660) & 8) == 0) {
                    iVar6 = FUN_00128e28(param_1,*(long *)(param_2 + 0x1a0),
                                         *(undefined8 *)(param_2 + 0x158),local_8);
                    goto LAB_00121254;
                  }
                }
                else if ((*(byte *)(param_2 + 0x660) & 8) == 0) {
                  if ((*(uint *)(param_1[0x78] + 0x80) & 0xc000) == 0) {
                    iVar6 = FUN_00114058(param_1,1,*(undefined8 *)(param_2 + 0x158),local_8);
                  }
                  else {
                    iVar6 = FUN_0012ff2c(param_1);
                  }
LAB_00121254:
                  *(undefined4 *)(param_2 + 0x140) = 0;
                  if (iVar6 != 0) {
                    return iVar6;
                  }
                  goto LAB_00121144;
                }
              }
              *(undefined4 *)(param_2 + 0x140) = 0;
            }
          }
        }
LAB_00121144:
        lVar10 = param_1[0x78];
        pcVar11 = *(code **)(lVar10 + 0x68);
        if (((pcVar11 != (code *)0x0) && (lVar13 != 0)) &&
           ((*(byte *)((long)param_1 + 0x39e) >> 6 & 1) == 0)) {
          local_8 = *(long *)(param_2 + 0x158) + local_8;
          *(long *)(param_2 + 0x158) = local_8;
          uVar1 = *(long *)(param_2 + 0x1b8) + *(long *)(param_2 + 0xbc8);
          if (uVar1 < (ulong)(local_8 + lVar13)) {
            lVar13 = uVar1 - local_8;
          }
          local_8 = lVar13;
          iVar6 = (*pcVar11)(param_2,param_1,&local_8,&local_a);
          if (iVar6 != 0) {
            return iVar6;
          }
          if (local_a != '\0') {
            uVar14 = *(uint *)(param_2 + 0x1c0) | 1;
            goto LAB_0012178c;
          }
          goto LAB_00120db4;
        }
        if (uVar14 != 0) {
          *(uint *)(param_2 + 0x1c0) = *(uint *)(param_2 + 0x1c0) & 0xfffffffe;
        }
        if (((*(uint *)(param_2 + 0x1c0) >> 4 & 1) != 0) ||
           (((*(uint *)(lVar10 + 0x80) & 0x30) == 0 &&
            (cVar3 = thunk_FUN_00143bd0(param_1,0), cVar3 == '\0')))) goto LAB_00120db4;
        local_14 = local_14 + -1;
        uVar14 = uVar12;
      } while (local_14 != -1);
      *(undefined4 *)(param_1 + 0xc4) = 1;
      *param_4 = 1;
LAB_00120dbc:
      if (((*(uint *)(param_2 + 0x1c0) & 3) == 2) && ((*(byte *)((long)param_1 + 0x39c) & 1) != 0))
      {
        *(uint *)(param_2 + 0x1c0) = *(uint *)(param_2 + 0x1c0) & 0xfffffffd;
      }
LAB_00120eac:
      if (*param_3 != '\0') {
        return 0;
      }
    }
  }
  if (((*(uint *)(param_2 + 0x1c0) >> 1 & 1) != 0) && ((uVar5 >> 1 & 1) != 0)) {
    if ((*(long *)(param_2 + 0x100) == 0) && (*(long *)(param_2 + 0x108) == 0)) {
      FUN_0010c258(param_2,7);
    }
    if (*(long *)(param_2 + 0x1d8) == 0) {
      iVar6 = FUN_001205b0(param_2);
      if (iVar6 != 0) {
        return iVar6;
      }
      *(undefined8 *)(param_2 + 0x1e0) = *(undefined8 *)(param_2 + 0x1118);
      if ((*(byte *)(param_2 + 0x660) >> 2 & 1) == 0) {
        if ((*(int *)(param_2 + 0x198) == 2) && (*(int *)(*(long *)(param_2 + 0x1e8) + 0x208) == 2))
        {
          *(undefined4 *)(param_2 + 0x198) = 1;
          *(uint *)(param_2 + 0x1c0) = *(uint *)(param_2 + 0x1c0) & 0xfffffffd;
          auVar15 = FUN_0010af94();
          *(undefined1 (*) [16])(param_2 + 0x188) = auVar15;
          FUN_00126b44(param_2,*(undefined8 *)(param_2 + 0xec0),0);
          goto LAB_0012145c;
        }
        if ((*(uint *)(param_1[0x78] + 0x80) & 0x40003) == 0) {
          bVar2 = false;
        }
        else {
          bVar2 = *(int *)(*(long *)(param_2 + 0x1e8) + 0x208) == 1;
        }
        iVar6 = FUN_00120604(param_1,*(undefined8 *)(param_2 + 0xbd0),&local_8);
        lVar13 = local_8;
        if (iVar6 != 0) {
          return iVar6;
        }
        if (local_8 != 0) {
          if (0 < local_8) {
            *(long *)(param_2 + 0x1d8) = local_8;
            if ((!bVar2) && ((*(ushort *)(param_2 + 0xf20) & 0x840) != 0)) {
              if (*(long *)(param_2 + 0x1198) == 0) {
                lVar10 = (*(code *)PTR_malloc_00161b18)(*(long *)(param_2 + 0xbd0) << 1);
                *(long *)(param_2 + 0x1198) = lVar10;
                if (lVar10 == 0) {
                  FUN_00113d60(param_2,"Failed to alloc scratch buffer!");
                  return 0x1b;
                }
              }
              lVar7 = 0;
              lVar10 = 0;
              do {
                cVar3 = *(char *)(*(long *)(param_2 + 0x1e0) + lVar7);
                if (cVar3 == '\n') {
                  *(undefined1 *)(*(long *)(param_2 + 0x1198) + lVar10) = 0xd;
                  lVar10 = lVar10 + 1;
                  *(undefined1 *)(*(long *)(param_2 + 0x1198) + lVar10) = 10;
                  if (((*(byte *)(param_2 + 0xf20) >> 6 & 1) == 0) &&
                     (*(long *)(param_2 + 0x1508) != -1)) {
                    *(long *)(param_2 + 0x1508) = *(long *)(param_2 + 0x1508) + 1;
                  }
                }
                else {
                  *(char *)(*(long *)(param_2 + 0x1198) + lVar10) = cVar3;
                }
                lVar7 = lVar7 + 1;
                lVar10 = lVar10 + 1;
              } while (lVar13 != lVar7);
              if (lVar13 != lVar10) {
                *(long *)(param_2 + 0x1d8) = lVar10;
                *(undefined8 *)(param_2 + 0x1e0) = *(undefined8 *)(param_2 + 0x1198);
                lVar13 = lVar10;
              }
            }
            if (((*(uint *)(param_1[0x78] + 0x80) & 0x30000) != 0) &&
               (iVar6 = FUN_0013196c(param_1,lVar13), iVar6 != 0)) {
              return iVar6;
            }
            goto LAB_0012133c;
          }
          goto LAB_00121500;
        }
      }
      if ((*(uint *)(param_2 + 0x1c0) >> 5 & 1) == 0) {
LAB_00121500:
        *(uint *)(param_2 + 0x1c0) = *(uint *)(param_2 + 0x1c0) & 0xfffffffd;
        if (((*(byte *)((long)param_1 + 0x39e) & 1) != 0) &&
           (iVar6 = FUN_00120970(param_1), iVar6 != 0)) {
          return iVar6;
        }
      }
    }
    else {
LAB_0012133c:
      iVar6 = FUN_00113978(param_1,*(undefined4 *)((long)param_1 + 0x3f4),
                           *(undefined8 *)(param_2 + 0x1e0),*(undefined8 *)(param_2 + 0x1d8),
                           &local_8);
      if (iVar6 != 0) {
        return iVar6;
      }
      if ((*(byte *)(param_2 + 0xf23) >> 2 & 1) != 0) {
        FUN_00113b88(param_2,4,*(undefined8 *)(param_2 + 0x1e0),local_8);
      }
      *(long *)(param_2 + 0x108) = *(long *)(param_2 + 0x108) + local_8;
      FUN_0010c4d8(param_2);
      if (((*(ushort *)(param_2 + 0x660) & 0x140) != 0x40) &&
         (*(long *)(param_2 + 0x108) == *(long *)(param_2 + 0x1508))) {
        *(byte *)(param_2 + 0x660) = *(byte *)(param_2 + 0x660) | 4;
      }
      if (*(long *)(param_2 + 0x1d8) == local_8) {
        iVar6 = FUN_001205b0(param_2);
        if (iVar6 != 0) {
          return iVar6;
        }
        *(undefined8 *)(param_2 + 0x1d8) = 0;
        *(undefined8 *)(param_2 + 0x1e0) = *(undefined8 *)(param_2 + 0x1118);
        if ((*(byte *)(param_2 + 0x660) >> 2 & 1) != 0) goto LAB_00121500;
      }
      else {
        *(long *)(param_2 + 0x1d8) = *(long *)(param_2 + 0x1d8) - local_8;
        *(long *)(param_2 + 0x1e0) = *(long *)(param_2 + 0x1e0) + local_8;
      }
    }
    uVar12 = uVar12 | 2;
  }
LAB_0012145c:
  auVar15 = FUN_0010af94();
  *(undefined1 (*) [16])(param_2 + 0x130) = auVar15;
  if (((uVar12 == 0) && (*(int *)(param_2 + 0x198) == 1)) &&
     (lVar13 = FUN_0010afdc(auVar15._0_8_,auVar15._8_8_,*(undefined8 *)(param_2 + 0x188),
                            *(undefined8 *)(param_2 + 400)), *(long *)(param_2 + 0xec0) <= lVar13))
  {
    *(undefined4 *)(param_2 + 0x198) = 0;
    *(uint *)(param_2 + 0x1c0) = *(uint *)(param_2 + 0x1c0) | 2;
    thunk_FUN_001259c0(param_2,0);
  }
  iVar6 = FUN_0010c528(param_1);
  if (iVar6 == 0) {
    iVar6 = FUN_0011ca74(param_2,*(undefined8 *)(param_2 + 0x130),*(undefined8 *)(param_2 + 0x138));
    if (iVar6 != 0) {
      return iVar6;
    }
    if (*(int *)(param_2 + 0x1c0) == 0) {
      if ((*(byte *)(param_2 + 0xf23) & 1) == 0) {
        lVar13 = *(long *)(param_2 + 0xf0);
        if (((lVar13 != -1) && (lVar10 = *(long *)(param_2 + 0x100), lVar13 != lVar10)) &&
           ((lVar10 != lVar13 + *(long *)(param_2 + 0x14d8) && (*(long *)(param_2 + 0x1d0) == 0))))
        {
          FUN_00113d60(param_2,"transfer closed with %ld bytes remaining to read",lVar13 - lVar10);
          return 0x12;
        }
        if (((*(byte *)(param_2 + 0x660) >> 5 & 1) != 0) && ((int)param_1[7] != 4)) {
          FUN_00113d60(param_2,"transfer closed with outstanding read data remaining");
          return 0x12;
        }
      }
      iVar6 = FUN_0010c528(param_1);
      if (iVar6 != 0) goto LAB_001214b0;
    }
    else {
      lVar13 = FUN_0012407c(param_2,param_2 + 0x130,0);
      if (lVar13 < 0) {
        if (*(long *)(param_2 + 0xf0) == -1) {
          uVar8 = FUN_0010afdc(*(undefined8 *)(param_2 + 0x130),*(undefined8 *)(param_2 + 0x138),
                               *(undefined8 *)(param_2 + 0xfe8),*(undefined8 *)(param_2 + 0xff0));
          FUN_00113d60(param_2,"Operation timed out after %ld milliseconds with %ld bytes received",
                       uVar8,*(undefined8 *)(param_2 + 0x100));
        }
        else {
          uVar8 = FUN_0010afdc(*(undefined8 *)(param_2 + 0x130),*(undefined8 *)(param_2 + 0x138),
                               *(undefined8 *)(param_2 + 0xfe8),*(undefined8 *)(param_2 + 0xff0));
          FUN_00113d60(param_2,
                       "Operation timed out after %ld milliseconds with %ld out of %ld bytes received"
                       ,uVar8,*(undefined8 *)(param_2 + 0x100),*(undefined8 *)(param_2 + 0xf0));
        }
        return 0x1c;
      }
    }
    *param_3 = (*(uint *)(param_2 + 0x1c0) & 0x33) == 0;
    iVar6 = 0;
  }
  else {
LAB_001214b0:
    iVar6 = 0x2a;
  }
  return iVar6;
}

