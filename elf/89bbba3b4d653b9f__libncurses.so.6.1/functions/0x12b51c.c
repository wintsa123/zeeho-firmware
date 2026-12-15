// 功能：功能未能确认；可见对 calloc、_nc_doalloc 的调用。
// rea decompile_all
// name: _nc_read_termtype
// address: 0x12b51c
// body: available
// range: 0x12b51c-0x12bd8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _nc_read_termtype(long *param_1,undefined8 param_2,ulong param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  void *pvVar10;
  size_t sVar11;
  void *pvVar12;
  char *__s;
  FILE *__stream;
  long lVar13;
  long extraout_x10;
  ulong uVar14;
  uint uVar15;
  int iVar16;
  undefined1 auVar17 [16];
  undefined1 auStack_20a8 [4104];
  int local_103c;
  uint local_1030;
  uint local_102c;
  uint local_1028;
  int local_100c;
  undefined2 local_1008;
  short local_1006;
  undefined1 local_1004;
  undefined1 local_1003;
  ushort local_1002;
  ushort local_1000;
  short local_ffe;
  
  *param_1 = 0;
  param_1[1] = 0;
  uVar14 = param_3 & 0xffffffff;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  local_100c = 0;
  iVar3 = FUN_0012b3c8(param_2,&local_100c,param_3,&local_1008,0xc);
  if ((iVar3 == 0xc) && (local_1008 == 0x11a || local_1008 == 0x21e)) {
    if (local_1008 == 0x21e) {
      local_103c = 4;
      pcVar9 = (code *)&LAB_0012b2f8;
    }
    else {
      local_103c = 2;
      pcVar9 = FUN_0012b360;
    }
    uVar6 = (uint)local_1006;
    sVar1 = CONCAT11(local_1003,local_1004);
    local_1028 = (uint)sVar1;
    if (((int)uVar6 >= 0 && (int)local_1028 < 0) == (int)uVar6 < 0) {
      local_102c = (uint)(short)local_1002;
      local_1030 = (uint)(short)local_1000;
      if ((((((int)local_102c >= 0 && (int)local_1030 < 0) == (int)local_102c < 0) &&
           (uVar15 = (uint)local_ffe, -1 < (int)uVar15)) && ((int)(local_1030 * 2) < 0x1000)) &&
         (pvVar10 = malloc((long)(int)(uVar6 + uVar15 + 1)), pvVar10 != (void *)0x0)) {
        *param_1 = (long)pvVar10;
        param_1[1] = (long)pvVar10;
        uVar4 = uVar6;
        if (0x200 < uVar6) {
          uVar4 = 0x200;
        }
        uVar5 = FUN_0012b3c8(param_2,&local_100c,uVar14,pvVar10,uVar4);
        if (uVar4 != uVar5) {
          memset((void *)(*param_1 + (ulong)uVar5),0,(ulong)(uVar4 - uVar5));
        }
        *(undefined1 *)(*param_1 + (ulong)uVar4) = 0;
        if (0x200 < uVar5) {
          local_100c = uVar5 - 0x200;
        }
        sVar11 = (size_t)local_1028;
        if ((int)local_1028 < 0x2d) {
          sVar11 = 0x2c;
        }
        pvVar12 = calloc(sVar11,1);
        param_1[2] = (long)pvVar12;
        if ((pvVar12 != (void *)0x0) &&
           (iVar3 = FUN_0012b3c8(param_2,&local_100c,uVar14,pvVar12,local_1028),
           (int)local_1028 <= iVar3)) {
          if ((uVar6 + local_1028 & 1) != 0) {
            FUN_0012b3c8(param_2,&local_100c,uVar14,&local_1008,1);
          }
          sVar11 = (size_t)local_102c;
          if ((int)local_102c < 0x28) {
            sVar11 = 0x27;
          }
          pvVar12 = calloc(sVar11,2);
          param_1[3] = (long)pvVar12;
          if ((pvVar12 != (void *)0x0) &&
             (iVar3 = FUN_0012b3c8(param_2,&local_100c,uVar14,&local_1008,local_102c * local_103c),
             iVar3 == local_102c * local_103c)) {
            (*pcVar9)(&local_1008,param_1[3],(ulong)local_102c);
            sVar11 = (size_t)local_1030;
            if ((int)local_1030 < 0x19f) {
              sVar11 = 0x19e;
            }
            pvVar12 = calloc(sVar11,8);
            param_1[4] = (long)pvVar12;
            if (pvVar12 != (void *)0x0) {
              if (local_1030 == 0) {
LAB_0012b878:
                *(undefined4 *)(param_1 + 7) = 0x27002c;
                *(undefined2 *)((long)param_1 + 0x3c) = 0x19e;
                if ((uVar15 & 1) != 0) {
                  FUN_0012b3c8(param_2,&local_100c,uVar14,&local_1008,1);
                }
                if ((_nc_user_definable != '\0') &&
                   (iVar3 = FUN_0012b3c8(param_2,&local_100c,uVar14,&local_1008,10), iVar3 == 10)) {
                  lVar13 = 0;
                  do {
                    if (0 < CONCAT11(*(undefined1 *)((long)&local_1008 + lVar13 + 1),
                                     *(undefined1 *)((long)&local_1008 + lVar13))) {
                      iVar8 = (int)local_1006;
                      sVar2 = CONCAT11(local_1003,local_1004);
                      iVar7 = (int)local_1008;
                      iVar16 = (int)sVar2;
                      uVar6 = iVar7 + iVar8 + iVar16;
                      iVar3 = (int)(short)local_1000;
                      if (0x7ff < (int)uVar6) {
                        return 0;
                      }
                      if ((iVar7 >= 0 && iVar8 < 0) != iVar7 < 0) {
                        return 0;
                      }
                      if ((0xfff >= local_1002 && iVar16 < 0) != 0xfff < local_1002) {
                        return 0;
                      }
                      if (0xfff < local_1000) {
                        return 0;
                      }
                      *(short *)(param_1 + 7) = local_1008 + 0x2c;
                      *(short *)((long)param_1 + 0x3a) = local_1006 + 0x27;
                      *(short *)((long)param_1 + 0x3c) = sVar2 + 0x19e;
                      lVar13 = _nc_doalloc(param_1[2],local_1008 + 0x2c);
                      param_1[2] = lVar13;
                      if (lVar13 == 0) {
LAB_0012bcdc:
                        auVar17 = _nc_err_abort("Out of memory");
                        __stream = fopen64(auVar17._0_8_,"rb");
                        if (__stream == (FILE *)0x0) {
                          iVar3 = 0;
                        }
                        else {
                          sVar11 = fread(auStack_20a8,1,0x1001,__stream);
                          if ((int)sVar11 < 1) {
                            iVar3 = 0;
                          }
                          else {
                            iVar3 = _nc_read_termtype(auVar17._8_8_,auStack_20a8,sVar11 & 0xffffffff
                                                     );
                            if (iVar3 == 0) {
                              _nc_free_termtype(auVar17._8_8_);
                            }
                          }
                          fclose(__stream);
                        }
                        return iVar3;
                      }
                      lVar13 = _nc_doalloc(param_1[3],(ulong)*(ushort *)((long)param_1 + 0x3a) << 1)
                      ;
                      param_1[3] = lVar13;
                      if (lVar13 == 0) goto LAB_0012bcdc;
                      lVar13 = _nc_doalloc(param_1[4],(ulong)*(ushort *)((long)param_1 + 0x3c) << 3)
                      ;
                      param_1[4] = lVar13;
                      if (lVar13 == 0) goto LAB_0012bcdc;
                      *(short *)((long)param_1 + 0x3e) = local_1008;
                      if ((local_1008 != 0) &&
                         (iVar7 = FUN_0012b3c8(param_2,&local_100c,uVar14,param_1[2] + 0x2c,
                                               (int)local_1008), iVar7 != local_1008)) {
                        return 0;
                      }
                      if (((int)local_1008 & 1U) != 0) {
                        FUN_0012b3c8(param_2,&local_100c,uVar14,&local_1008,1);
                      }
                      *(short *)(param_1 + 8) = local_1006;
                      if (local_1006 != 0) {
                        iVar7 = FUN_0012b3c8(param_2,&local_100c,uVar14,&local_1008,
                                             iVar8 * local_103c);
                        if (iVar7 != iVar8 * local_103c) {
                          return 0;
                        }
                        (*pcVar9)(&local_1008,param_1[3] + 0x4e,iVar8);
                      }
                      if (0x7ff < (int)(uVar6 + iVar16)) {
                        return 0;
                      }
                      if ((uVar6 != 0 || iVar16 != 0) &&
                         (iVar8 = (uVar6 + iVar16) * 2,
                         iVar7 = FUN_0012b3c8(param_2,&local_100c,uVar14,&local_1008,iVar8),
                         iVar7 != iVar8)) {
                        return 0;
                      }
                      if (iVar3 != 0) {
                        pvVar10 = malloc((long)(short)local_1000);
                        param_1[5] = (long)pvVar10;
                        if (pvVar10 == (void *)0x0) {
                          return 0;
                        }
                        iVar8 = FUN_0012b3c8(param_2,&local_100c,uVar14,pvVar10,iVar3);
                        if (iVar8 != iVar3) {
                          return 0;
                        }
                      }
                      *(short *)((long)param_1 + 0x42) = sVar2;
                      uVar15 = (uint)sVar2;
                      if (sVar2 == 0) {
                        iVar8 = 0;
                      }
                      else {
                        iVar8 = 0;
                        entry(&local_1008,param_1[4] + (long)(int)local_1030 * 8,(int)sVar2,iVar3,
                              param_1[5]);
                        for (lVar13 = (extraout_x10 + (int)(uVar15 - 1)) * 8;
                            lVar13 != (((long)(int)(uVar15 - 1) - (ulong)uVar15) + extraout_x10) * 8
                            ; lVar13 = lVar13 + -8) {
                          __s = *(char **)(param_1[4] + lVar13);
                          *(char **)(param_1[4] + lVar13 + extraout_x10 * -8 + 0xcf0) = __s;
                          if (__s + -1 < (char *)0xfffffffffffffffd ||
                              __s == (char *)0xfffffffffffffffe) {
                            sVar11 = strlen(__s);
                            iVar8 = iVar8 + 1 + (int)sVar11;
                          }
                        }
                      }
                      if (uVar6 != 0) {
                        if (0x7ff < (int)uVar15) {
                          return 0;
                        }
                        pvVar10 = calloc((ulong)uVar6,8);
                        param_1[6] = (long)pvVar10;
                        if (pvVar10 == (void *)0x0) {
                          return 0;
                        }
                        entry((long)&local_1008 + (long)(iVar16 << 1),pvVar10,(ulong)uVar6,iVar3,
                              param_1[5] + (long)iVar8);
                      }
                      break;
                    }
                    lVar13 = lVar13 + 2;
                  } while (lVar13 != 10);
                }
                lVar13 = (long)sVar1;
                for (; (int)local_1028 < 0x2c; local_1028 = local_1028 + 1) {
                  *(undefined1 *)(param_1[2] + lVar13) = 0;
                  lVar13 = lVar13 + 1;
                }
                uVar14 = -(ulong)(local_102c >> 0x1f) & 0xfffffffe00000000 | (ulong)local_102c << 1;
                for (; (int)local_102c < 0x27; local_102c = local_102c + 1) {
                  *(undefined2 *)(param_1[3] + uVar14) = 0xffff;
                  uVar14 = uVar14 + 2;
                }
                uVar14 = -(ulong)(local_1030 >> 0x1f) & 0xfffffff800000000 | (ulong)local_1030 << 3;
                for (; (int)local_1030 < 0x19e; local_1030 = local_1030 + 1) {
                  *(undefined8 *)(param_1[4] + uVar14) = 0;
                  uVar14 = uVar14 + 8;
                }
                return 1;
              }
              iVar3 = FUN_0012b3c8(param_2,&local_100c,uVar14,&local_1008,local_1030 << 1);
              if (local_1030 * 2 == iVar3) {
                lVar13 = (long)pvVar10 + (ulong)(uVar4 + 1);
                uVar6 = FUN_0012b3c8(param_2,&local_100c,uVar14,lVar13,uVar15);
                if (uVar6 == uVar15) {
                  entry(&local_1008,param_1[4],local_1030,uVar15,lVar13);
                  goto LAB_0012b878;
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

