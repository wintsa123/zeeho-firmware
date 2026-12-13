// 功能：功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_0032bf9c
// address: 0x32bf9c
// body: available
// range: 0x32bf9c-0x32eb03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0032bf9c(uint param_1,long *param_2,undefined8 *param_3,undefined4 *param_4,uint param_5,
                uint *param_6,uint *param_7,uint *param_8,uint *param_9,undefined8 param_10,
                long *param_11,long *param_12)

{
  ulong *puVar1;
  ulong *puVar2;
  long *plVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  ushort uVar13;
  ushort uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  ushort *__src;
  long lVar24;
  long lVar25;
  ulong uVar26;
  ushort *puVar27;
  long *plVar28;
  void *pvVar29;
  ushort uVar30;
  uint uVar31;
  uint uVar32;
  code *pcVar33;
  size_t __n;
  uint uVar34;
  uint uVar35;
  undefined *puVar36;
  undefined8 uVar37;
  long lVar38;
  undefined8 *puVar39;
  ushort *puVar40;
  uint uVar41;
  ushort *puVar42;
  ulong uVar43;
  uint uVar44;
  short sVar45;
  ushort *__src_00;
  uint uVar46;
  ushort *puVar47;
  ushort uVar48;
  uint *puVar49;
  uint uVar50;
  uint local_168;
  int local_15c;
  ushort *local_138;
  uint local_130;
  uint local_12c;
  uint local_108;
  uint local_104;
  ushort *local_f0;
  ushort *local_e8;
  long local_d8;
  uint local_d0;
  uint local_cc;
  uint local_b8;
  uint local_b0;
  int local_ac;
  uint local_a8;
  uint local_a4;
  uint local_94;
  uint local_90;
  uint local_8c;
  ulong local_88;
  uint *local_80;
  long local_78;
  ushort *local_70;
  ushort *local_68;
  long local_60;
  ushort local_58;
  undefined2 local_56;
  undefined2 local_54;
  undefined8 local_50;
  ushort *local_48;
  undefined8 local_40 [4];
  ulong local_20;
  ulong uStack_18;
  ulong local_10;
  ulong uStack_8;
  
  __src = (ushort *)*param_2;
  puVar49 = (uint *)*param_3;
  pcVar33 = *(code **)(*param_11 + 0x18);
  if ((pcVar33 != (code *)0x0) &&
     (iVar15 = (*pcVar33)(*(undefined2 *)((long)param_11 + 0xb4),*(undefined8 *)(*param_11 + 0x20)),
     iVar15 != 0)) {
    uVar18 = 0x85;
    goto LAB_0032c008;
  }
  local_50 = param_10;
  local_48 = __src;
  local_88 = (ulong)(param_5 + 4);
  uVar6 = *__src - 0x80;
  if (uVar6 < 2) {
    uVar16 = (uint)(ushort)puVar49[-1];
    puVar49 = puVar49 + 2;
  }
  else {
    if (*__src == 0x86) {
      uVar5 = __src[2];
      local_56 = 0;
      local_58 = uVar5;
      local_60 = param_11[0x17];
      local_54 = *(undefined2 *)((long)param_11 + 0xb6);
      param_11[0x17] = (long)&local_60;
      uVar16 = 0;
      goto LAB_0032c098;
    }
    uVar16 = 0;
  }
  uVar5 = 0;
LAB_0032c098:
  puVar2 = &local_88;
  local_130 = 0;
  local_12c = 0;
  __src[1] = 0;
  plVar3 = &local_78;
  if (param_12 == (long *)0x0) {
    puVar2 = (ulong *)0x0;
  }
  if (puVar2 == (ulong *)0x0) {
    plVar3 = (long *)0x0;
  }
  local_108 = 0xfffffffe;
  local_104 = 0xfffffffe;
  local_15c = 1;
  local_f0 = __src;
  local_e8 = __src + (param_5 + 2);
  local_b8 = param_1;
  do {
    if (uVar16 != 0 && uVar6 < 2) {
      local_e8[1] = (ushort)uVar16;
      *local_e8 = 0x7d;
      local_88 = local_88 + 2;
      local_e8 = local_e8 + 2;
    }
    lVar24 = param_11[3];
    uVar23 = 0xfffffffe;
    uVar34 = 0xfffffffe;
    uVar50 = 0xfffffffe;
    bVar11 = false;
    uVar16 = local_b8 & 0x80000;
    __src_00 = (ushort *)0x0;
    uVar31 = local_b8 >> 0x12 & 1;
    iVar15 = 0;
    local_168 = local_b8 >> 0x13 & 1;
    local_d8 = 0;
    local_d0 = 0;
    local_cc = 0xfffffffe;
    uVar13 = (ushort)((local_b8 & 0x40000) == 0);
    uVar35 = 0;
    local_b0 = 0;
    uVar17 = local_b8 >> 3 & 1;
    local_138 = local_e8;
    local_ac = -1;
    local_a8 = 0;
    local_a4 = 0;
    local_80 = puVar49;
    local_78 = 0;
    puVar47 = local_e8;
LAB_0032c1d8:
    puVar49 = local_80;
    uVar19 = local_a8;
    uVar32 = *local_80;
    uVar41 = uVar32 & 0xffff0000;
    uVar44 = uVar32 & 0xffff;
    puVar40 = puVar47;
    if (puVar2 != (ulong *)0x0) {
      if ((ushort *)(param_11[5] + param_11[10] * 2 + -200) < puVar47) {
        uVar18 = 0xba;
        if ((ushort *)(param_11[5] + param_11[10] * 2) <= puVar47) {
          uVar18 = 0x98;
        }
        goto LAB_0032c008;
      }
      if (puVar47 < local_138) {
        puVar40 = local_138;
      }
      if (uVar41 + 0x7fce0000 < 0xb0001) {
        local_138 = puVar40;
      }
      else {
        uVar43 = (long)puVar40 - (long)local_e8 >> 1;
        if ((0x7fffffeb - *puVar2 < uVar43) ||
           (uVar43 = *puVar2 + uVar43, *puVar2 = uVar43, 0x10000 < uVar43)) goto LAB_0032c268;
        local_138 = local_e8;
        puVar40 = local_e8;
      }
    }
    if (0xb0000 < uVar41 + 0x7fce0000) {
      if (bVar11) {
        local_ac = 1;
      }
      __src_00 = puVar40;
    }
    uVar46 = uVar34;
    uVar20 = local_a4;
    if (uVar41 == 0x80210000) {
LAB_0032d6cc:
      uVar34 = puVar49[1];
      local_80 = puVar49 + 3;
      sVar45 = 0;
      local_d8 = CONCAT44(puVar49[2],*local_80);
      puVar39 = (undefined8 *)param_11[0x18];
      uVar44 = 0;
      lVar25 = param_11[7] + local_d8 * 2;
      for (iVar22 = 0; iVar22 < (int)(uint)*(ushort *)(param_11 + 0x16); iVar22 = iVar22 + 1) {
        if ((uVar34 == *(ushort *)((long)puVar39 + 0xc)) &&
           (iVar21 = FUN_003591f4(lVar25,*puVar39,uVar34), iVar21 == 0)) {
          sVar45 = *(short *)((long)puVar39 + 0xe);
          uVar44 = *(uint *)(puVar39 + 1);
          if (uVar41 == 0x80210000) goto LAB_0032e4e4;
          uVar32 = 1 << (ulong)(uVar44 & 0x1f);
          if (0x1f < uVar44) {
            uVar32 = 1;
          }
          *(uint *)((long)param_11 + 0xfc) = *(uint *)((long)param_11 + 0xfc) | uVar32;
          if (*(uint *)(param_11 + 0x1f) < uVar44) {
            *(uint *)(param_11 + 0x1f) = uVar44;
          }
          for (plVar28 = (long *)param_11[0x17]; plVar28 != (long *)0x0; plVar28 = (long *)*plVar28)
          {
            if (uVar44 == *(ushort *)(plVar28 + 1)) {
              *(undefined2 *)((long)plVar28 + 10) = 1;
              break;
            }
          }
        }
        puVar39 = puVar39 + 2;
      }
      if (uVar44 == 0) goto LAB_0032d714;
      if (sVar45 == 0) {
LAB_0032e448:
        if (uVar50 == 0xfffffffe) {
          uVar23 = 0xffffffff;
          uVar50 = 0xffffffff;
        }
        uVar34 = 1 << (ulong)(uVar44 & 0x1f);
        if (0x1f < uVar44) {
          uVar34 = 1;
        }
        puVar40[1] = (ushort)uVar44;
        *puVar40 = ((ushort)(local_b8 >> 3) & 1) + 0x71;
        *(uint *)((long)param_11 + 0xfc) = *(uint *)((long)param_11 + 0xfc) | uVar34;
        if (*(uint *)(param_11 + 0x1f) < uVar44) {
          *(uint *)(param_11 + 0x1f) = uVar44;
        }
        for (plVar28 = (long *)param_11[0x17]; puVar47 = puVar40 + 2, plVar28 != (long *)0x0;
            plVar28 = (long *)*plVar28) {
          if (uVar44 == *(ushort *)(plVar28 + 1)) {
            *(undefined2 *)((long)plVar28 + 10) = 1;
            break;
          }
        }
      }
      else {
        local_8c = 0;
        local_20 = local_20 & 0xffffffff00000000;
        if ((puVar2 == (ulong *)0x0) &&
           (iVar22 = FUN_0032b890(lVar25,uVar34,&local_20,&local_8c,param_4,param_11), iVar22 == 0))
        {
          return 0;
        }
        if (uVar50 == 0xfffffffe) {
          uVar50 = 0xffffffff;
        }
        *puVar40 = ((ushort)(local_b8 >> 3) & 1) + 0x73;
        puVar40[1] = (ushort)local_20;
        puVar40[2] = (ushort)local_8c;
        puVar47 = puVar40 + 3;
      }
LAB_0032c9cc:
      bVar11 = false;
      goto LAB_0032c9d0;
    }
    puVar47 = puVar40;
    if (0x80210000 < uVar41) {
      if (uVar41 == 0x802f0000) {
LAB_0032d1f4:
        *(undefined4 *)((long)param_11 + 0x124) = 1;
LAB_0032c700:
        iVar22 = 0;
        iVar21 = 0;
        puVar42 = puVar40 + 2;
        *puVar40 = (ushort)*(undefined4 *)(&DAT_00444bdc + (ulong)(uVar41 + 0x7fd90000 >> 0x10) * 4)
        ;
        local_80 = puVar49 + 1;
        uVar34 = puVar49[1];
        local_70 = puVar40 + 1;
        while( true ) {
          puVar49 = local_80 + 1;
          if ((int)uVar34 <= iVar22) break;
          local_80 = local_80 + 1;
          if (uVar16 == 0) {
            local_20 = CONCAT62(local_20._2_6_,(short)*puVar49);
            uVar43 = 1;
          }
          else {
            uVar43 = FUN_003588f0(*puVar49,&local_20);
            uVar43 = uVar43 & 0xffffffff;
          }
          if (puVar2 == (ulong *)0x0) {
            iVar21 = iVar21 + (int)uVar43;
            memcpy(puVar42,&local_20,(ulong)(uint)((int)uVar43 << 1));
            puVar42 = puVar42 + uVar43;
          }
          else {
            *puVar2 = *puVar2 + uVar43;
          }
          iVar22 = iVar22 + 1;
        }
        puVar47 = puVar42 + 1;
        *local_70 = (ushort)iVar21;
        *puVar42 = 0;
        goto LAB_0032c9cc;
      }
      if (0x802f0000 < uVar41) {
        if (uVar41 == 0x80360000) {
LAB_0032c7d8:
          uVar44 = 0x10000;
          uVar32 = 1;
        }
        else {
          if (uVar41 < 0x80360001) {
            if (uVar41 != 0x80320000) {
              if (uVar41 < 0x80320001) {
                if (uVar41 == 0x80300000) {
                  *(uint *)(param_11 + 0x1a) = *(uint *)(param_11 + 0x1a) | 0x1000;
                  uVar30 = 0x9c;
                  goto LAB_0032c9c8;
                }
                if (uVar41 == 0x80310000) {
                  *(uint *)(param_11 + 0x1a) = *(uint *)(param_11 + 0x1a) | 0x1000;
                  goto LAB_0032c700;
                }
                goto LAB_0032c310;
              }
              if (uVar41 != 0x80340000) {
                if (uVar41 == 0x80350000) goto LAB_0032c7d8;
                if (uVar41 != 0x80330000) goto LAB_0032c310;
              }
            }
            uVar44 = 0x10000;
          }
          else {
            if (uVar41 != 0x803a0000) {
              if (uVar41 < 0x803a0001) {
                if ((uVar41 == 0x80380000) || (uVar41 == 0x80390000)) goto LAB_0032d96c;
                if (uVar41 == 0x80370000) goto LAB_0032c7d8;
              }
              else if (((uVar41 == 0x803c0000) || (uVar41 == 0x803d0000)) || (uVar41 == 0x803b0000))
              {
                uVar32 = puVar49[1];
                uVar44 = puVar49[2];
                local_80 = puVar49 + 2;
                goto LAB_0032c814;
              }
              goto LAB_0032c310;
            }
LAB_0032d96c:
            uVar44 = 1;
          }
          uVar32 = 0;
        }
LAB_0032c814:
        if (uVar32 == 0) {
          bVar11 = false;
        }
        bVar9 = uVar32 != uVar44;
        if (uVar44 != 1 || uVar32 != 1) {
          if (uVar32 == 0) {
            local_a8 = local_b0;
            uVar34 = local_cc;
            uVar50 = uVar23;
            local_a4 = uVar35;
          }
          uVar30 = uVar13;
          if (uVar41 == 0x80370000) {
LAB_0032c8a0:
            bVar12 = false;
          }
          else {
            if (0x80370000 < uVar41) {
              if (uVar41 != 0x803a0000) {
                if (uVar41 < 0x803a0001) {
                  uVar19 = 0x80390000;
                  goto LAB_0032c894;
                }
                if (uVar41 == 0x803c0000) goto LAB_0032d9ac;
                if (uVar41 != 0x803d0000) goto LAB_0032c89c;
              }
              goto LAB_0032c8a0;
            }
            if (uVar41 == 0x80340000) goto LAB_0032c8a0;
            if (uVar41 != 0x80360000) {
              uVar19 = 0x80330000;
LAB_0032c894:
              if (uVar41 != uVar19) {
LAB_0032c89c:
                uVar30 = (ushort)uVar31;
                goto LAB_0032c8a0;
              }
            }
LAB_0032d9ac:
            uVar30 = 0;
            bVar12 = true;
          }
          uVar14 = *__src_00;
          local_70 = __src_00;
          if (uVar14 == 0x75) {
            if (uVar32 == 0) {
LAB_0032dcdc:
              puVar47 = puVar40 + 4;
              *(undefined4 *)(__src_00 + 2) = *(undefined4 *)__src_00;
              uVar14 = 0x84;
              __src_00[0] = 0x84;
              __src_00[1] = 4;
              __src_00[4] = 0x79;
              __src_00[5] = 4;
              local_78 = 6;
              iVar15 = -1;
              goto LAB_0032da0c;
            }
            if (uVar44 == 0x10000 && uVar32 == 1) {
              uVar44 = 0x10000;
              uVar32 = 1;
              goto LAB_0032dcdc;
            }
            iVar22 = uVar32 - (uVar32 == uVar44);
            if (puVar2 == (ulong *)0x0) {
              for (iVar21 = 0; puVar42 = puVar47, iVar21 < iVar22; iVar21 = iVar21 + 1) {
                *(undefined4 *)puVar42 = *(undefined4 *)__src_00;
                puVar47 = puVar42 + 2;
                __src_00 = puVar42;
              }
              if (iVar22 < 0) {
                iVar22 = 0;
              }
              puVar47 = puVar40 + (long)iVar22 * 2;
            }
            else {
              if ((0x7fffffff < (long)iVar22 * 2) ||
                 (0x7fffffeb - *puVar2 < (ulong)(long)(iVar22 * 2))) goto LAB_0032c268;
              *puVar2 = (long)(iVar22 * 2) + *puVar2;
            }
            if (uVar32 != uVar44) {
              if (uVar44 != 0x10000) {
                uVar44 = uVar44 - uVar32;
              }
              uVar32 = 0;
              puVar40 = puVar47;
              goto LAB_0032dcdc;
            }
LAB_0032dbd4:
            if (!bVar12) goto LAB_0032daa8;
          }
          else {
            uVar19 = (uint)uVar14;
            uVar41 = (uint)uVar14;
            if (uVar14 < 0x76) {
              if (uVar19 < 0x1d) goto LAB_0032d9e4;
              if (uVar41 < 0x21) {
                sVar45 = (short)*(undefined4 *)(&UNK_00444c08 + (long)(int)(uVar41 - 0x1d) * 4);
                uVar48 = puVar40[-1];
                if ((uVar16 == 0) || ((uVar48 & 0xfc00) != 0xdc00)) {
                  local_20 = CONCAT62(local_20._2_6_,uVar48);
                  if (uVar14 < 0x1f && 1 < uVar32) {
                    uVar34 = uVar17 | *(uint *)((long)param_11 + 0x11c);
                    local_a8 = (uint)uVar48;
                  }
                  uVar48 = 0xffff;
                  lVar25 = 1;
                  uVar41 = 0xffffffff;
                }
                else {
                  memcpy(&local_20,puVar40 + -2,4);
                  uVar48 = 0xffff;
                  uVar41 = 0xffffffff;
                  lVar25 = 2;
                }
LAB_0032db28:
                if (uVar44 != 0) {
                  sVar7 = uVar30 + sVar45;
                  if (uVar32 == 0) {
                    if (uVar44 == 0x10000) {
                      uVar30 = sVar7 + 0x21;
                    }
                    else {
                      if (uVar44 != 1) {
                        __src_00[1] = (ushort)uVar44;
                        *__src_00 = sVar7 + 0x27;
                        puVar42 = __src_00 + 2;
                        goto LAB_0032db4c;
                      }
                      uVar30 = sVar7 + 0x25;
                    }
LAB_0032db48:
                    puVar42 = __src_00 + 1;
                    *__src_00 = uVar30;
                  }
                  else if (uVar32 == 1) {
                    if (uVar44 == 0x10000) {
                      uVar30 = sVar7 + 0x23;
                      goto LAB_0032db48;
                    }
                    *puVar40 = sVar7 + 0x27;
                    puVar42 = puVar40 + 2;
                    puVar40[1] = (ushort)uVar44 - 1;
                  }
                  else {
                    *__src_00 = sVar45 + 0x29;
                    __src_00[1] = (ushort)uVar32;
                    puVar42 = __src_00 + 2;
                    if (uVar32 != uVar44) {
                      if ((int)lVar25 == 0) {
                        __src_00[2] = uVar14;
                        if (uVar41 == 0xffffffff) {
                          puVar47 = __src_00 + 3;
                        }
                        else {
                          __src_00[3] = (ushort)uVar41;
                          puVar47 = __src_00 + 5;
                          __src_00[4] = uVar48;
                        }
                      }
                      else {
                        pvVar29 = memcpy(puVar42,&local_20,lVar25 << 1);
                        puVar47 = (ushort *)((long)pvVar29 + lVar25 * 2);
                      }
                      if (uVar44 == 0x10000) {
                        uVar30 = sVar7 + 0x21;
                      }
                      else {
                        if (uVar44 - uVar32 != 1) {
                          puVar47[1] = (ushort)(uVar44 - uVar32);
                          *puVar47 = sVar7 + 0x27;
                          puVar42 = puVar47 + 2;
                          goto LAB_0032db4c;
                        }
                        uVar30 = sVar7 + 0x25;
                      }
                      puVar42 = puVar47 + 1;
                      *puVar47 = uVar30;
                    }
                  }
LAB_0032db4c:
                  if ((int)lVar25 == 0) {
                    *puVar42 = uVar14;
                    if (uVar41 == 0xffffffff) {
                      puVar47 = puVar42 + 1;
                    }
                    else {
                      puVar42[1] = (ushort)uVar41;
                      puVar47 = puVar42 + 3;
                      puVar42[2] = uVar48;
                    }
                  }
                  else {
                    pvVar29 = memcpy(puVar42,&local_20,lVar25 << 1);
                    puVar47 = (ushort *)((long)pvVar29 + lVar25 * 2);
                  }
                  goto LAB_0032dbd4;
                }
              }
              else {
                if (uVar19 < 0x6e) goto LAB_0032d9e4;
                if (uVar44 != 0) {
                  if (uVar32 != 0 || uVar44 != 0x10000) {
                    if (uVar32 != 1 || uVar44 != 0x10000) {
                      if (uVar44 != 1 || uVar32 != 0) {
                        puVar40[1] = (ushort)uVar32;
                        if (uVar44 == 0x10000) {
                          uVar44 = 0;
                        }
                        *puVar40 = uVar30 + 0x68;
                        puVar47 = puVar40 + 3;
                        puVar40[2] = (ushort)uVar44;
                        goto LAB_0032dbd4;
                      }
                      uVar30 = uVar30 + 0x66;
                    }
                    else {
                      uVar30 = uVar30 + 100;
                    }
                  }
                  else {
                    uVar30 = uVar30 + 0x62;
                  }
                  *puVar40 = uVar30;
                  puVar47 = puVar40 + 1;
                  goto LAB_0032dbd4;
                }
              }
              puVar47 = __src_00;
              goto LAB_0032daa8;
            }
            if (uVar41 != 0x86) {
              if (uVar41 < 0x87) {
                if (6 < uVar19 - 0x7e) goto LAB_0032d9e4;
              }
              else if (uVar41 != 0x88) {
                if (uVar41 == 0xa0) goto LAB_0032daa8;
LAB_0032d9e4:
                if (uVar19 < 0x17) {
                  if ((ushort)(uVar14 - 0xf) < 2) {
                    uVar41 = (uint)__src_00[1];
                    uVar48 = __src_00[2];
                  }
                  else {
                    uVar48 = 0xffff;
                    uVar41 = 0xffffffff;
                  }
                  lVar25 = 0;
                  sVar45 = 0x34;
                  goto LAB_0032db28;
                }
                uVar18 = 0x6e;
                goto LAB_0032c008;
              }
            }
LAB_0032da0c:
            uVar43 = (long)puVar47 - (long)__src_00 >> 1;
            iVar22 = (int)((long)puVar47 - (long)__src_00);
            if (uVar14 == 0x88) {
              if (__src_00[2] == 0x92) {
                if (__src_00[__src_00[1]] != 0x78) goto LAB_0032daa8;
              }
LAB_0032da38:
              if (uVar32 == 0) goto LAB_0032dd2c;
              if (1 < uVar32) {
                if (puVar2 == (ulong *)0x0) {
                  uVar26 = -(uVar43 >> 0x1f & 1) & 0xfffffffe00000000 | (uVar43 & 0xffffffff) << 1;
                  uVar41 = 1;
                  if ((local_d0 & uVar34 >> 0x1f) != 0) {
                    local_a8 = local_a4;
                    uVar34 = uVar50;
                  }
                  puVar40 = puVar47;
                  do {
                    pvVar29 = memcpy(puVar40,__src_00,(long)iVar22);
                    uVar41 = uVar41 + 1;
                    puVar40 = (ushort *)((long)pvVar29 + uVar26);
                  } while (uVar41 != uVar32);
                  puVar47 = (ushort *)((long)puVar47 + (uVar32 - 1) * uVar26);
                }
                else {
                  uVar26 = (ulong)(uVar32 - 1) * local_78;
                  if ((0x7fffffff < (long)uVar26) || (0x7fffffeb - *puVar2 < uVar26))
                  goto LAB_0032c268;
                  *puVar2 = uVar26 + *puVar2;
                }
              }
              if (uVar44 != 0x10000) {
                uVar44 = uVar44 - uVar32;
                puVar42 = (ushort *)0x0;
                puVar40 = (ushort *)0x0;
                goto LAB_0032dda0;
              }
              puVar42 = (ushort *)0x0;
            }
            else {
              if (0x81 < uVar14) goto LAB_0032da38;
              if (uVar32 != 0) goto LAB_0032daa8;
              if (uVar44 != 0) {
                uVar44 = 1;
              }
LAB_0032dd2c:
              if ((uVar44 == 0x10000 || uVar44 == 0) || uVar44 == 1) {
                puVar47 = puVar47 + 1;
                puVar27 = memmove(__src_00 + 1,__src_00,(long)iVar22);
                if (uVar44 == 0) {
                  *__src_00 = 0xa4;
                  __src_00 = puVar27;
                  goto LAB_0032daa8;
                }
                *__src_00 = uVar30 + 0x94;
                puVar40 = (ushort *)0x0;
                puVar42 = __src_00;
              }
              else {
                puVar47 = puVar47 + 3;
                puVar27 = memmove(__src_00 + 3,__src_00,(long)iVar22);
                puVar40 = __src_00 + 2;
                *__src_00 = uVar30 + 0x94;
                __src_00[1] = 0x84;
                __src_00[2] = 0;
                puVar42 = (ushort *)0x0;
              }
              __src_00 = puVar27;
              if (uVar44 != 0x10000) {
                uVar44 = uVar44 - 1;
LAB_0032dda0:
                if (uVar44 != 0x10000) {
                  if (puVar2 == (ulong *)0x0 || uVar44 == 0) {
                    while( true ) {
                      uVar44 = uVar44 - 1;
                      if ((int)uVar44 < 0) break;
                      *puVar47 = uVar30 + 0x94;
                      if (uVar44 == 0) {
                        puVar42 = puVar47 + 1;
                        puVar27 = puVar40;
                      }
                      else {
                        puVar27 = puVar47 + 2;
                        puVar47[1] = 0x84;
                        puVar42 = puVar47 + 3;
                        uVar14 = 0;
                        if (puVar40 != (ushort *)0x0) {
                          uVar14 = (ushort)((long)puVar27 - (long)puVar40 >> 1);
                        }
                        puVar47[2] = uVar14;
                      }
                      memcpy(puVar42,__src_00,(long)iVar22);
                      puVar47 = (ushort *)
                                ((long)puVar42 +
                                (-(uVar43 >> 0x1f & 1) & 0xfffffffe00000000 |
                                (uVar43 & 0xffffffff) << 1));
                      puVar40 = puVar27;
                    }
                  }
                  else {
                    lVar25 = (ulong)uVar44 * (local_78 + 5);
                    uVar43 = lVar25 - 4;
                    if ((0x7fffffff < lVar25) || (0x7fffffeb - *puVar2 < uVar43)) goto LAB_0032c268;
                    *puVar2 = uVar43 + *puVar2;
                  }
                  while (puVar40 != (ushort *)0x0) {
                    iVar22 = (int)((long)puVar47 - (long)puVar40 >> 1) + 1;
                    uVar30 = puVar47[1 - (long)iVar22];
                    *puVar47 = 0x79;
                    puVar47[1] = (ushort)iVar22;
                    puVar40 = puVar40 + -(ulong)uVar30;
                    puVar47[1 - (long)iVar22] = (ushort)iVar22;
                    if (uVar30 == 0) {
                      puVar40 = (ushort *)0x0;
                    }
                    puVar47 = puVar47 + 2;
                  }
                  goto LAB_0032dbd4;
                }
              }
            }
            uVar43 = (ulong)puVar47[-1];
            puVar40 = puVar47 + (-2 - uVar43);
            if ((puVar47[-2 - uVar43] == 0x82) && (bVar12)) {
              *puVar40 = 0x84;
            }
            if ((ushort)(*puVar40 - 0x82) < 2) {
              puVar47[-2] = uVar30 + 0x7a;
              goto LAB_0032dbd4;
            }
            if (puVar2 == (ulong *)0x0) {
              if (iVar15 < 0) {
                *puVar40 = *puVar40 + 5;
              }
              if (*puVar40 != 0x88) goto LAB_0032e024;
              if (puVar40[puVar40[1]] != 0x78) {
                *puVar40 = 0x8d;
              }
              if (bVar12) {
                bVar12 = *puVar40 == 0x88;
                goto LAB_0032e044;
              }
LAB_0032e018:
              puVar47[-2] = uVar30 + 0x7a;
              goto LAB_0032daa8;
            }
LAB_0032e024:
            if (!bVar12) goto LAB_0032e018;
            uVar30 = *puVar40;
            bVar12 = uVar30 == 0x88;
            if (uVar30 == 0x8d || bVar12) {
LAB_0032e044:
              __n = -(uVar43 * -2 + -4);
              memmove(puVar40 + 2,puVar40,__n);
              uVar14 = (short)((long)__n >> 1) + 2;
              uVar30 = 0x8a;
              if (bVar12) {
                uVar30 = 0x85;
              }
              *puVar40 = uVar30;
              puVar47[2] = 0x7c;
              puVar47[3] = uVar14;
              puVar40[1] = uVar14;
              puVar47 = puVar47 + 4;
            }
            else {
              *puVar40 = uVar30 + 1;
              puVar47[-2] = 0x7c;
            }
            if (puVar42 != (ushort *)0x0) {
              *puVar42 = 0x96;
            }
            if (uVar32 < 2) goto LAB_0032daa8;
          }
          uVar30 = *local_70;
          uVar41 = (uint)uVar30;
          if (uVar30 == 0x43) {
LAB_0032e0e0:
            local_70 = local_70 + (byte)(&DAT_00448388)[(int)uVar41];
            if ((uVar16 != 0) && ((local_70[-1] & 0xfc00) == 0xd800)) {
              local_70 = local_70 + 1;
LAB_0032e32c:
            }
          }
          else {
            if (0x43 < uVar30) {
              if (uVar41 < 0x70) {
                if (uVar41 < 0x6e) {
                  if (uVar41 == 0x50) goto LAB_0032e0e0;
                  if (uVar41 != 0x5d) goto LAB_0032e2ac;
                  local_70 = local_70 + (int)((uint)((ushort)(local_70[2] - 0xf) < 2) * 2 + 3);
                }
                else {
                  local_70 = local_70 + 0x11;
                }
              }
              else {
                if (uVar41 != 0x70) goto LAB_0032e2ac;
                local_70 = local_70 + local_70[1];
              }
              goto LAB_0032e32c;
            }
            if (uVar41 == 0x29) goto LAB_0032e0e0;
            if (uVar41 < 0x2a) {
              if (uVar41 - 0x1d < 4) goto LAB_0032e0e0;
            }
            else if (uVar41 == 0x36) goto LAB_0032e0e0;
          }
LAB_0032e2ac:
          lVar25 = (long)puVar47 - (long)local_70 >> 1;
          if (0 < (int)lVar25) {
            if ((*local_70 < 0x76) && ((&DAT_00444c18)[*local_70] != 0)) {
              *local_70 = (ushort)(byte)(&DAT_00444c18)[*local_70];
            }
            else {
              memmove(local_70 + 2,local_70,(long)(int)((long)puVar47 - (long)local_70));
              *local_70 = 0x82;
              puVar47[2] = 0x79;
              uVar30 = (short)lVar25 + 2;
              puVar47[3] = uVar30;
              local_70[1] = uVar30;
              puVar47 = puVar47 + 4;
            }
          }
        }
LAB_0032daa8:
        *(uint *)((long)param_11 + 0x11c) = *(uint *)((long)param_11 + 0x11c) | (uint)bVar9 << 1;
        uVar46 = uVar34;
        uVar20 = local_a4;
        goto LAB_0032c9d0;
      }
      if (uVar41 != 0x80280000) {
        if (uVar41 < 0x80280001) {
          if (uVar41 == 0x80240000) {
            if ((puVar49[1] == 0x80190000) && (0xb0000 < puVar49[2] + 0x7fce0000)) {
              *puVar40 = 0xa0;
              local_80 = puVar49 + 1;
              puVar47 = puVar40 + 1;
              goto LAB_0032c9cc;
            }
            uVar37 = 0;
            bVar11 = false;
            uVar41 = 0x7f;
            *(short *)((long)param_11 + 0xb6) = *(short *)((long)param_11 + 0xb6) + 1;
          }
          else if (uVar41 < 0x80240001) {
            if (uVar41 == 0x80220000) {
              uVar37 = 0;
              bVar11 = true;
              uVar41 = 0x83;
            }
            else {
              if (uVar41 != 0x80230000) goto LAB_0032c310;
              uVar37 = 0;
              bVar11 = false;
              uVar41 = 0x7e;
              *(short *)((long)param_11 + 0xb6) = *(short *)((long)param_11 + 0xb6) + 1;
            }
          }
          else if (uVar41 == 0x80260000) {
            uVar37 = 0;
            bVar11 = false;
            uVar41 = 0x81;
            *(short *)((long)param_11 + 0xb6) = *(short *)((long)param_11 + 0xb6) + 1;
          }
          else {
            if (uVar41 == 0x80270000) goto LAB_0032c700;
            if (uVar41 != 0x80250000) goto LAB_0032c310;
            uVar37 = 0;
            bVar11 = false;
            uVar41 = 0x80;
            *(short *)((long)param_11 + 0xb6) = *(short *)((long)param_11 + 0xb6) + 1;
          }
          goto LAB_0032c8b4;
        }
        if (uVar41 == 0x802b0000) goto LAB_0032c700;
        if (uVar41 < 0x802b0001) {
          if ((uVar41 == 0x80290000) || (uVar41 == 0x802a0000)) {
LAB_0032c66c:
            uVar30 = (ushort)*(undefined4 *)
                              (&DAT_00444bdc + (ulong)(uVar41 + 0x7fd90000 >> 0x10) * 4);
            goto LAB_0032c9c8;
          }
        }
        else {
          if (uVar41 == 0x802d0000) goto LAB_0032d1f4;
          if ((uVar41 == 0x802e0000) || (uVar41 == 0x802c0000)) {
            *(undefined4 *)((long)param_11 + 0x124) = 1;
            goto LAB_0032c66c;
          }
        }
        goto LAB_0032c310;
      }
      *(undefined4 *)(param_11 + 0x24) = 1;
      for (plVar28 = (long *)param_11[0x17];
          (plVar28 != (long *)0x0 &&
          (*(ushort *)((long)param_11 + 0xb6) <= *(ushort *)((long)plVar28 + 0xc)));
          plVar28 = (long *)*plVar28) {
        if (puVar2 == (ulong *)0x0) {
          *puVar40 = 0xa3;
          puVar47 = puVar40 + 2;
          puVar40[1] = *(ushort *)(plVar28 + 1);
        }
        else {
          *puVar2 = *puVar2 + 3;
          puVar47 = puVar40;
        }
        puVar40 = puVar47;
      }
      puVar47 = puVar40 + 1;
      bVar11 = false;
      *puVar40 = (*(ushort *)((long)param_11 + 0xb6) != 0) + 0xa1;
      if (uVar50 != 0xfffffffe) goto LAB_0032c9d0;
LAB_0032d1a8:
      uVar50 = 0xffffffff;
      uVar46 = uVar34;
LAB_0032c9d0:
      local_a4 = uVar20;
      uVar34 = uVar46;
      local_80 = local_80 + 1;
      goto LAB_0032c1d8;
    }
    if (uVar41 == 0x800e0000) {
LAB_0032c3d0:
      uVar44 = puVar49[1];
      if (((int)uVar44 < 0) || (puVar49[2] != 0x800d0000)) {
        puVar47 = puVar40 + 3;
        bVar12 = false;
        local_b0 = 0;
        bVar8 = false;
        bVar11 = false;
        bVar9 = false;
        local_68 = puVar47;
        local_40[0] = 0;
        local_40[1] = 0;
        local_40[2] = 0;
        local_40[3] = 0;
        while( true ) {
          puVar42 = local_68;
          puVar49 = local_80;
          uVar35 = local_80[1];
          local_80 = local_80 + 1;
          if (uVar35 == 0x800d0000) break;
          if ((uVar35 & 0xfffeffff) == 0x801c0000) {
            bVar11 = uVar35 == 0x801d0000;
            local_80 = puVar49 + 2;
            uVar23 = puVar49[2];
            if (((local_b8 >> 3 & 1) != 0) && ((int)uVar23 < 3)) {
              uVar23 = 0;
            }
            if ((local_b8 >> 0x11 & 1) == 0) {
LAB_0032cca4:
              iVar21 = uVar23 * 3;
              puVar1 = (ulong *)(lVar24 + (int)(&DAT_00444b34)[iVar21]);
              local_20 = *puVar1;
              uStack_18 = puVar1[1];
              local_10 = puVar1[2];
              uStack_8 = puVar1[3];
              iVar22 = (&DAT_00444b34)[iVar21 + 2];
              if ((int)(&DAT_00444b34)[iVar21 + 1] < 0) {
                if (iVar22 < 0) goto LAB_0032cd7c;
              }
              else {
                lVar38 = 0;
                lVar25 = lVar24 + (int)(&DAT_00444b34)[iVar21 + 1];
                if (iVar22 < 0) {
                  do {
                    *(byte *)((long)local_40 + lVar38 + 0x20) =
                         *(byte *)((long)local_40 + lVar38 + 0x20) &
                         (*(byte *)(lVar25 + lVar38) ^ 0xff);
                    lVar38 = lVar38 + 1;
                  } while (lVar38 != 0x20);
LAB_0032cd7c:
                  iVar22 = -iVar22;
                }
                else {
                  do {
                    *(byte *)((long)local_40 + lVar38 + 0x20) =
                         *(byte *)(lVar25 + lVar38) | *(byte *)((long)local_40 + lVar38 + 0x20);
                    lVar38 = lVar38 + 1;
                  } while (lVar38 != 0x20);
                }
              }
              if (iVar22 == 1) {
                local_20 = local_20 & 0xffffffffffffc3ff;
              }
              else if (iVar22 == 2) {
                uStack_18 = uStack_18 & 0xffffffff7fffffff;
              }
              lVar25 = 0;
              if (uVar35 == 0x801d0000) {
                do {
                  *(byte *)(lVar25 + (long)local_40) =
                       *(byte *)(lVar25 + (long)local_40) |
                       *(byte *)((long)local_40 + lVar25 + 0x20) ^ 0xff;
                  lVar25 = lVar25 + 1;
                } while (lVar25 != 0x20);
              }
              else {
                do {
                  *(byte *)(lVar25 + (long)local_40) =
                       *(byte *)(lVar25 + (long)local_40) |
                       *(byte *)((long)local_40 + lVar25 + 0x20);
                  lVar25 = lVar25 + 1;
                } while (lVar25 != 0x20);
              }
              local_b0 = 1;
            }
            else {
              if (2 < uVar23 - 8) {
                bVar8 = (bool)(bVar8 | bVar11);
                goto LAB_0032cca4;
              }
              *local_68 = (uVar35 == 0x801d0000) + 3;
              if (uVar23 == 8) {
                uVar30 = 0xb;
              }
              else {
                uVar30 = (uVar23 != 9) + 0xc;
              }
              local_68[1] = uVar30;
              local_68 = local_68 + 3;
              puVar42[2] = 0;
              bVar9 = true;
            }
            uVar23 = local_b0;
            goto switchD_0032ceb8_caseD_c;
          }
          if (uVar35 == 0x80050000) {
            uVar35 = puVar49[2];
            local_80 = puVar49 + 2;
LAB_0032cddc:
            if (uVar35 == 0xd || uVar35 == 10) {
              *(uint *)(param_11 + 0x1a) = *(uint *)(param_11 + 0x1a) | 0x800;
            }
            if ((local_80[1] & 0xfffeffff) == 0x801e0000) {
              uVar23 = local_80[2];
              puVar49 = local_80 + 2;
              if (uVar23 == 0x80050000) {
                uVar23 = local_80[3];
                puVar49 = local_80 + 3;
              }
              local_80 = puVar49;
              if (uVar23 == 0xd || uVar23 == 10) {
                *(uint *)(param_11 + 0x1a) = *(uint *)(param_11 + 0x1a) | 0x800;
              }
              *(uint *)(param_11 + 0x21) = uVar35;
              *(uint *)((long)param_11 + 0x10c) = uVar23;
            }
            else {
              *(uint *)(param_11 + 0x21) = uVar35;
              *(uint *)((long)param_11 + 0x10c) = uVar35;
              uVar23 = uVar35;
            }
            iVar22 = FUN_0032b9d8(local_40,&local_68,local_b8,param_11,uVar35,uVar23);
            uVar23 = local_b0 + iVar22;
            goto switchD_0032ceb8_caseD_c;
          }
          if (-1 < (int)uVar35) goto LAB_0032cddc;
          if ((uVar35 & 0xffff0000) != 0x80180000) goto LAB_0032ce84;
          uVar23 = local_b0 + 1;
          switch(uVar35 & 0xffff) {
          case 6:
            lVar25 = 0;
            do {
              *(byte *)(lVar25 + (long)local_40) =
                   *(byte *)(lVar25 + (long)local_40) | *(byte *)(lVar24 + lVar25 + 0x40) ^ 0xff;
              lVar25 = lVar25 + 1;
            } while (lVar25 != 0x20);
            goto LAB_0032cf10;
          case 7:
            lVar25 = 0;
            do {
              *(byte *)(lVar25 + (long)local_40) =
                   *(byte *)(lVar24 + lVar25 + 0x40) | *(byte *)(lVar25 + (long)local_40);
              lVar25 = lVar25 + 1;
            } while (lVar25 != 0x20);
            break;
          case 8:
            lVar25 = 0;
            do {
              *(byte *)(lVar25 + (long)local_40) =
                   *(byte *)(lVar25 + (long)local_40) | *(byte *)(lVar24 + lVar25) ^ 0xff;
              lVar25 = lVar25 + 1;
            } while (lVar25 != 0x20);
            goto LAB_0032cf10;
          case 9:
            lVar25 = 0;
            do {
              *(byte *)(lVar25 + (long)local_40) =
                   *(byte *)(lVar25 + (long)local_40) | *(byte *)(lVar24 + lVar25);
              lVar25 = lVar25 + 1;
            } while (lVar25 != 0x20);
            break;
          case 10:
            lVar25 = 0;
            do {
              *(byte *)(lVar25 + (long)local_40) =
                   *(byte *)(lVar25 + (long)local_40) | *(byte *)(lVar24 + lVar25 + 0xa0) ^ 0xff;
              lVar25 = lVar25 + 1;
            } while (lVar25 != 0x20);
LAB_0032cf10:
            bVar11 = true;
            break;
          case 0xb:
            lVar25 = 0;
            do {
              *(byte *)(lVar25 + (long)local_40) =
                   *(byte *)(lVar24 + lVar25 + 0xa0) | *(byte *)(lVar25 + (long)local_40);
              lVar25 = lVar25 + 1;
            } while (lVar25 != 0x20);
            break;
          case 0xf:
          case 0x10:
            uVar23 = puVar49[2];
            local_80 = puVar49 + 2;
            *local_68 = ((uVar35 & 0xffff) != 0x10) + 3;
            local_68[1] = (ushort)(uVar23 >> 0x10);
            local_68 = local_68 + 3;
            puVar42[2] = (ushort)uVar23;
            bVar9 = true;
            uVar23 = local_b0;
            break;
          case 0x12:
            puVar36 = &DAT_00448338;
            goto LAB_0032cfec;
          case 0x13:
            puVar36 = &DAT_00448338;
            goto LAB_0032cfc8;
          case 0x14:
            puVar36 = &DAT_00448318;
LAB_0032cfec:
            FUN_0032bebc(local_40,&local_68,local_b8 & 0xfffffff7,param_11,puVar36);
            break;
          case 0x15:
            puVar36 = &DAT_00448318;
LAB_0032cfc8:
            FUN_0032be10(local_40,&local_68,local_b8 & 0xfffffff7,param_11,puVar36);
          }
switchD_0032ceb8_caseD_c:
          local_b0 = uVar23;
          if (puVar47 < local_68) {
            if (puVar2 != (ulong *)0x0) {
              *puVar2 = *puVar2 + ((long)local_68 - (long)puVar47 >> 1);
              local_68 = puVar47;
            }
            bVar12 = true;
          }
        }
        if (uVar50 == 0xfffffffe) {
          uVar50 = 0xffffffff;
        }
        bVar10 = uVar41 == 0x800e0000;
        if ((!bVar12) || (((local_b8 >> 0x11 & 1) == 0 && (!(bVar11 != true || bVar9))))) {
          *puVar40 = (bVar10 != bVar11) + 0x6e;
          if (puVar2 == (ulong *)0x0) {
            if (uVar41 == 0x800e0000) {
              lVar25 = 0;
              do {
                *(byte *)((long)local_40 + lVar25) = ~*(byte *)((long)local_40 + lVar25);
                lVar25 = lVar25 + 1;
              } while (lVar25 != 0x20);
            }
            *(undefined8 *)(puVar40 + 1) = local_40[0];
            *(undefined8 *)(puVar40 + 5) = local_40[1];
            *(undefined8 *)(puVar40 + 9) = local_40[2];
            *(undefined8 *)(puVar40 + 0xd) = local_40[3];
          }
          puVar47 = puVar40 + 0x11;
        }
        else {
          if (bVar8) {
LAB_0032cb38:
            *local_68 = 2;
            if (uVar16 == 0) {
              local_68[1] = 0x100;
              local_68[2] = 0xffff;
              local_68 = local_68 + 3;
            }
            else {
              local_68 = local_68 + 1;
              uVar43 = FUN_003588f0(0x100);
              local_68 = local_68 + (uVar43 & 0xffffffff);
              uVar43 = FUN_003588f0(0x10ffff);
              local_68 = local_68 + (uVar43 & 0xffffffff);
            }
          }
          else {
            if (uVar41 == 0x800e0000) {
              bVar11 = false;
            }
            if ((bVar11 != false) && ((local_b8 & 0x20000) == 0)) goto LAB_0032cb38;
          }
          puVar42 = local_68;
          puVar47 = local_68 + 1;
          local_68 = puVar47;
          *puVar42 = 0;
          *puVar40 = 0x70;
          if (bVar9) {
            if (0 < (int)local_b0) {
              puVar40[2] = bVar10 | 6;
              memmove(puVar40 + 0x13,puVar40 + 3,(long)puVar47 - (long)(puVar40 + 3));
              goto LAB_0032d0e8;
            }
            puVar40[2] = bVar10 | 4;
          }
          else if ((int)local_b0 < 1) {
            puVar40[2] = (ushort)bVar10;
          }
          else {
            puVar40[2] = bVar10 | 2;
            memmove(puVar40 + 0x13,puVar40 + 3,(long)puVar47 - (long)(puVar40 + 3));
            if (uVar41 == 0x800e0000) {
              lVar25 = 0;
              do {
                *(byte *)((long)local_40 + lVar25) = ~*(byte *)((long)local_40 + lVar25);
                lVar25 = lVar25 + 1;
              } while (lVar25 != 0x20);
            }
LAB_0032d0e8:
            *(undefined8 *)(puVar40 + 3) = local_40[0];
            *(undefined8 *)(puVar40 + 7) = local_40[1];
            *(undefined8 *)(puVar40 + 0xb) = local_40[2];
            *(undefined8 *)(puVar40 + 0xf) = local_40[3];
            puVar47 = local_68 + 0x10;
          }
          __src_00[1] = (ushort)((long)puVar47 - (long)__src_00 >> 1);
        }
      }
      else {
        local_80 = puVar49 + 2;
        if (uVar41 == 0x800a0000) {
LAB_0032e3a8:
          if (uVar16 != 0) {
            if ((local_b8 & 8) == 0) {
LAB_0032e600:
              uVar23 = FUN_003588f0(uVar44,&local_20);
              goto LAB_0032e60c;
            }
            uVar41 = uVar44 & 0x7f;
            if (-1 < (int)-uVar44) {
              uVar41 = -(-uVar44 & 0x7f);
            }
            bVar4 = (&DAT_0045d433)
                    [(ulong)*(ushort *)
                             (&DAT_00448430 +
                             (long)(int)(uVar41 + (uint)(ushort)(&DAT_00459030)[(int)uVar44 / 0x80]
                                                  * 0x80) * 2) * 0xc];
            if (bVar4 == 0) goto LAB_0032e600;
            bVar11 = true;
            puVar47 = puVar40 + 3;
            puVar40[0] = 0x10;
            puVar40[1] = 9;
            puVar40[2] = (ushort)bVar4;
            uVar41 = uVar34;
            if (uVar50 != 0xfffffffe) goto LAB_0032c9d0;
LAB_0032e428:
            uVar34 = uVar41;
            bVar11 = true;
            uVar23 = 0xffffffff;
            goto LAB_0032d1a8;
          }
          local_20 = CONCAT62(local_20._2_6_,(short)uVar44);
          uVar23 = 1;
LAB_0032e60c:
          *puVar40 = ((local_b8 & 8) != 0) + 0x1d;
          pvVar29 = memcpy(puVar40 + 1,&local_20,(ulong)(uVar23 << 1));
          puVar47 = (ushort *)((long)pvVar29 + (ulong)uVar23 * 2);
          if ((ushort)local_20 == 0xd || (ushort)local_20 == 10) {
            *(uint *)(param_11 + 0x1a) = *(uint *)(param_11 + 0x1a) | 0x800;
          }
          uVar41 = uVar17 ^ 1;
          if (uVar23 == 1) {
            uVar41 = 1;
          }
          if (uVar50 == 0xfffffffe) {
            if (uVar41 == 0) {
              local_b0 = local_a8;
              uVar17 = 1;
              uVar41 = 0xffffffff;
              local_cc = uVar34;
              goto LAB_0032e428;
            }
            local_a4 = (uint)(ushort)local_20;
            if (uVar23 != 1) {
              local_a8 = (uint)puVar47[-1];
              uVar46 = *(uint *)((long)param_11 + 0x11c);
            }
            local_b0 = uVar19;
            bVar11 = true;
            uVar50 = uVar17;
            local_cc = uVar34;
LAB_0032e698:
            uVar23 = 0xffffffff;
            uVar20 = local_a4;
          }
          else {
            if (uVar41 != 0) {
              local_b0 = local_a8;
              local_a8 = (uint)puVar47[-1];
              uVar46 = uVar17 | *(uint *)((long)param_11 + 0x11c);
              local_cc = uVar34;
              goto LAB_0032ca54;
            }
            bVar11 = true;
            uVar17 = 1;
            local_b0 = local_a8;
            uVar23 = uVar50;
            local_cc = uVar34;
            uVar35 = local_a4;
          }
          goto LAB_0032c9d0;
        }
        if (uVar50 == 0xfffffffe) {
          uVar50 = 0xffffffff;
        }
        if (uVar16 == 0) {
          if ((local_b8 & 8) == 0) goto LAB_0032eafc;
          *puVar40 = 0x20;
LAB_0032eaec:
          puVar40[1] = (ushort)uVar44;
          uVar43 = 1;
        }
        else {
          if ((local_b8 & 8) == 0) {
LAB_0032eafc:
            uVar30 = 0x1f;
          }
          else {
            bVar4 = (&DAT_0045d433)
                    [(ulong)*(ushort *)
                             (&DAT_00448430 +
                             (long)(int)((uVar44 & 0x7f) +
                                        (uint)(ushort)(&DAT_00459030)[(int)uVar44 >> 7] * 0x80) * 2)
                     * 0xc];
            if (bVar4 != 0) {
              puVar47 = puVar40 + 3;
              puVar40[0] = 0xf;
              puVar40[1] = 9;
              puVar40[2] = (ushort)bVar4;
              goto LAB_0032ca0c;
            }
            uVar30 = 0x20;
          }
          *puVar40 = uVar30;
          if (local_168 == 0 || uVar44 < 0x10000) goto LAB_0032eaec;
          uVar43 = FUN_003588f0(uVar44,puVar40 + 1);
        }
        puVar47 = puVar40 + (uVar43 & 0xffffffff) + 1;
      }
LAB_0032ca0c:
      local_b0 = local_a8;
      local_cc = uVar34;
LAB_0032ca54:
      bVar11 = true;
      uVar23 = uVar50;
      uVar35 = local_a4;
      goto LAB_0032c9d0;
    }
    if (0x800e0000 < uVar41) {
      if (uVar41 == 0x80150000) {
        uVar41 = puVar49[2];
        if (puVar49[1] == 0) {
          if (uVar41 == 10) {
            bVar11 = puVar49[3] == 0x21;
            goto LAB_0032d4a8;
          }
LAB_0032d4e0:
          uVar30 = 0x92;
        }
        else if (uVar41 < 10) {
          uVar30 = 0x93;
        }
        else {
          if (uVar41 != 10) goto LAB_0032d4e0;
          bVar11 = puVar49[3] < 0x22;
LAB_0032d4a8:
          uVar30 = bVar11 + 0x92;
        }
        puVar40[2] = uVar30;
        local_80 = puVar49 + 3;
        uVar37 = 1;
LAB_0032c8ac:
        bVar11 = true;
LAB_0032c8b0:
        uVar41 = 0x88;
        goto LAB_0032c8b4;
      }
      if (uVar41 < 0x80150001) {
        if (uVar41 == 0x80110000) {
LAB_0032d2a8:
          uVar44 = puVar49[1];
          local_80 = puVar49 + 3;
          puVar39 = (undefined8 *)param_11[0x18];
          local_d8 = CONCAT44(puVar49[2],*local_80);
          lVar25 = param_11[7] + local_d8 * 2;
          for (iVar15 = 0; iVar15 < (int)(uint)*(ushort *)(param_11 + 0x16); iVar15 = iVar15 + 1) {
            if ((uVar44 == *(ushort *)((long)puVar39 + 0xc)) &&
               (iVar22 = FUN_003591f4(lVar25,*puVar39,uVar44), iVar22 == 0)) {
              if (*(short *)((long)puVar39 + 0xe) == 0) {
                uVar30 = 0x8e;
                if (uVar41 == 0x80130000) {
                  uVar30 = 0x90;
                }
                puVar40[2] = uVar30;
                uVar41 = *(uint *)(puVar39 + 1);
                uVar44 = *(uint *)(param_11 + 0x1f);
                puVar40[3] = (ushort)uVar41;
                if (uVar44 < uVar41) {
                  *(uint *)(param_11 + 0x1f) = uVar41;
                }
                goto LAB_0032d39c;
              }
              break;
            }
            puVar39 = puVar39 + 2;
          }
          if (iVar15 < (int)(uint)*(ushort *)(param_11 + 0x16)) {
            uVar30 = 0x8e;
            if (uVar41 == 0x80130000) {
              uVar30 = 0x90;
            }
            puVar40[2] = uVar30;
            local_8c = 0;
            local_20 = local_20 & 0xffffffff00000000;
            if ((puVar2 == (ulong *)0x0) &&
               (iVar15 = FUN_0032b890(lVar25,uVar44,&local_20,&local_8c,param_4,param_11),
               iVar15 == 0)) {
              return 0;
            }
            uVar37 = 3;
            puVar40[2] = puVar40[2] + 1;
            puVar40[3] = (ushort)local_20;
            puVar40[4] = (ushort)local_8c;
          }
          else {
            if (uVar41 != 0x80140000) {
LAB_0032d714:
              *param_4 = 0x73;
              param_11[0x15] = local_d8;
              return 0;
            }
            uVar41 = 0;
            for (lVar38 = 1; (int)lVar38 < (int)uVar44; lVar38 = lVar38 + 1) {
              uVar41 = (uint)*(ushort *)(lVar25 + lVar38 * 2) + uVar41 * 10 + -0x30;
              if (0xffff < uVar41) {
                *param_4 = 0xa1;
                local_d8 = local_d8 + lVar38;
                goto LAB_0032d42c;
              }
            }
            if (*(uint *)((long)param_11 + 0xd4) < uVar41) goto LAB_0032d714;
            if (uVar41 == 0) {
              uVar41 = 0xffff;
            }
            uVar30 = 0x90;
LAB_0032d3f0:
            puVar40[2] = uVar30;
            puVar40[3] = (ushort)uVar41;
LAB_0032d39c:
            uVar37 = 2;
          }
          goto LAB_0032c8ac;
        }
        if (0x80110000 < uVar41) {
          if ((uVar41 == 0x80130000) || (uVar41 == 0x80140000)) goto LAB_0032d2a8;
          if (uVar41 != 0x80120000) goto LAB_0032c310;
          local_d8 = CONCAT44(puVar49[1],puVar49[2]);
          local_80 = puVar49 + 3;
          uVar41 = puVar49[3];
          if (*(uint *)((long)param_11 + 0xd4) < uVar41) {
            *param_4 = 0x73;
LAB_0032d42c:
            param_11[0x15] = local_d8;
            return 0;
          }
          if (*(uint *)(param_11 + 0x1f) < uVar41) {
            *(uint *)(param_11 + 0x1f) = uVar41;
          }
          local_d8 = local_d8 + -2;
          uVar30 = 0x8e;
          goto LAB_0032d3f0;
        }
        if (uVar41 == 0x800f0000) {
          uVar37 = 0;
          goto LAB_0032c8ac;
        }
        if (uVar41 != 0x80100000) goto LAB_0032c310;
        uVar37 = 1;
        local_80 = puVar49 + 2;
        bVar11 = false;
        local_d8 = CONCAT44(puVar49[1],*local_80);
        puVar40[2] = 0xa5;
        goto LAB_0032c8b0;
      }
      if (uVar41 == 0x80190000) goto LAB_0032e78c;
      if (uVar41 < 0x80190001) {
        if (uVar41 == 0x80170000) {
          if (uVar50 == 0xfffffffe) {
            uVar50 = 0xffffffff;
          }
          puVar47 = puVar40 + 1;
          *puVar40 = ((ushort)(local_b8 >> 5) & 1) + 0xc;
          goto LAB_0032ca0c;
        }
        if (uVar41 != 0x80180000) {
          if (uVar41 == 0x80160000) {
            uVar30 = ((ushort)(local_b8 >> 10) & 1) + 0x19;
            goto LAB_0032c9c8;
          }
          goto LAB_0032c310;
        }
        if (uVar44 - 6 < 0x11) {
          bVar11 = true;
          if (uVar50 == 0xfffffffe) {
            uVar50 = 0xffffffff;
          }
        }
        else {
          bVar11 = false;
        }
        if (uVar44 - 0xf < 2) {
          uVar35 = puVar49[1];
          local_80 = puVar49 + 1;
          if (uVar35 >> 0x10 == 0 && uVar44 == 0x10) {
            uVar30 = 0xd;
            goto LAB_0032e560;
          }
          puVar40[1] = (ushort)(uVar35 >> 0x10);
          puVar47 = puVar40 + 3;
          *puVar40 = (uVar44 == 0x10) + 0xf;
          puVar40[2] = (ushort)uVar35;
        }
        else {
          if (uVar44 == 0xe) {
            *(uint *)(param_11 + 0x1a) = *(uint *)(param_11 + 0x1a) | 0x400000;
          }
          if ((uVar44 - 4 < 2 || uVar44 == 1) && ((int)param_11[0x23] == 0)) {
            *(undefined4 *)(param_11 + 0x23) = 1;
          }
          if (local_168 == 0 && uVar44 == 0xe) {
            uVar32 = 0xd;
          }
          uVar30 = (ushort)uVar32;
LAB_0032e560:
          puVar47 = puVar40 + 1;
          *puVar40 = uVar30;
        }
        local_b0 = local_a8;
        uVar23 = uVar50;
        local_cc = uVar34;
        uVar35 = local_a4;
        goto LAB_0032c9d0;
      }
      if (uVar41 == 0x801b0000) {
        local_80 = puVar49 + 1;
        local_b8 = puVar49[1];
        uVar13 = (ushort)((local_b8 & 0x40000) == 0);
        uVar31 = local_b8 >> 0x12 & 1;
        uVar17 = local_b8 >> 3 & 1;
        goto LAB_0032c9cc;
      }
      if (uVar41 != 0x80200000) {
        if (uVar41 == 0x801a0000) {
          uVar37 = 0;
          bVar11 = true;
          uVar41 = 0x84;
          goto LAB_0032c8b4;
        }
        goto LAB_0032c310;
      }
      local_80 = puVar49 + 2;
      local_d8 = CONCAT44(puVar49[1],*local_80);
      if (*(uint *)((long)param_11 + 0xd4) < uVar44) {
LAB_0032c35c:
        param_11[0x15] = local_d8;
        uVar18 = 0x73;
        goto LAB_0032c008;
      }
LAB_0032e4e4:
      *puVar40 = 0x75;
      puVar40[1] = (ushort)uVar44;
      *(undefined4 *)(param_11 + 0x25) = 1;
      puVar47 = puVar40 + 2;
      if (uVar50 == 0xfffffffe) {
        bVar11 = false;
        local_d0 = 0;
        goto LAB_0032e6ec;
      }
      bVar11 = false;
LAB_0032eaa8:
      local_d0 = 0;
      uVar23 = uVar50;
      uVar35 = local_a4;
      goto LAB_0032c9d0;
    }
    if (uVar41 == 0x80060000) {
      *puVar40 = 0x76;
      puVar40[1] = (ushort)puVar49[1];
      puVar40[2] = (ushort)puVar49[2];
      local_80 = puVar49 + 3;
      puVar40[3] = (ushort)*local_80;
      puVar47 = puVar40 + 4;
      goto LAB_0032c9cc;
    }
    if (0x80060000 < uVar41) {
      if (uVar41 == 0x80090000) {
        if ((local_b8 >> 10 & 1) == 0) {
          uVar30 = 0x1b;
        }
        else {
          if (uVar50 == 0xfffffffe) {
            uVar23 = 0xffffffff;
            uVar50 = 0xffffffff;
          }
          uVar30 = 0x1c;
        }
LAB_0032c9c8:
        puVar47 = puVar40 + 1;
        *puVar40 = uVar30;
        goto LAB_0032c9cc;
      }
      if (0x80090000 < uVar41) {
        if ((uVar41 != 0x800b0000) && (uVar41 != 0x800c0000)) {
          if (uVar41 == 0x800a0000) goto LAB_0032c3d0;
          goto LAB_0032c310;
        }
        uVar30 = 0xa0;
        if (uVar41 == 0x800c0000) {
          uVar30 = 0xd;
        }
        *puVar40 = uVar30;
        puVar47 = puVar40 + 1;
        if (uVar50 == 0xfffffffe) {
          bVar11 = true;
LAB_0032e6ec:
          uVar50 = 0xffffffff;
          uVar35 = local_a4;
          goto LAB_0032e698;
        }
        goto LAB_0032ca54;
      }
      if (uVar41 == 0x80070000) {
        local_80 = puVar49 + 5;
        uVar34 = puVar49[3];
        if (puVar2 == (ulong *)0x0) {
          *puVar40 = 0x77;
          uVar41 = puVar49[4];
          puVar40[1] = (ushort)puVar49[1];
          puVar40[2] = (ushort)puVar49[2];
          uVar44 = puVar49[5];
          local_d8 = CONCAT44(uVar41,uVar44);
          puVar42 = (ushort *)(param_11[7] + local_d8 * 2 + 2);
          uVar30 = *(ushort *)(param_11[7] + local_d8 * 2);
          puVar40[5] = uVar30;
          if (uVar30 == 0x7b) {
            uVar30 = 0x7d;
          }
          puVar40[4] = (short)uVar44 + 1;
          puVar27 = puVar40 + 6;
          while( true ) {
            puVar47 = puVar27 + 1;
            if (uVar34 - 1 < 2) break;
            uVar14 = *puVar42;
            if ((uVar14 == uVar30) && (uVar30 == puVar42[1])) {
              puVar42 = puVar42 + 2;
              *puVar27 = uVar30;
              uVar34 = uVar34 - 2;
            }
            else {
              puVar42 = puVar42 + 1;
              *puVar27 = uVar14;
              uVar34 = uVar34 - 1;
            }
            puVar27 = puVar47;
          }
          *puVar27 = 0;
          puVar40[3] = (ushort)((long)puVar47 - (long)puVar40 >> 1);
        }
        else {
          *puVar2 = *puVar2 + (ulong)(uVar34 + 5);
        }
        goto LAB_0032c9cc;
      }
      if (uVar41 == 0x80080000) {
        puVar40[2] = (ushort)uVar32;
        uVar37 = 1;
        *(uint *)(param_11 + 0x1b) = uVar44;
        bVar11 = true;
        uVar41 = 0x86;
        goto LAB_0032c8b4;
      }
LAB_0032c310:
      if (-1 < (int)uVar41) goto LAB_0032e3a0;
LAB_0032ce84:
      uVar18 = 0xbd;
      goto LAB_0032c008;
    }
    if (uVar41 == 0x80020000) {
      uVar37 = 0;
      bVar11 = true;
      uVar41 = 0x82;
LAB_0032c8b4:
      uVar44 = *(uint *)((long)param_11 + 0x11c);
      *(short *)((long)param_11 + 0xb4) = *(short *)((long)param_11 + 0xb4) + 1;
      *puVar40 = (ushort)uVar41;
      local_80 = local_80 + 1;
      local_78 = 0;
      local_70 = puVar40;
      iVar15 = FUN_0032bf9c(local_b8,&local_70,&local_80,param_4,uVar37,&local_90,&local_20,
                            &local_94,&local_8c,&local_50,param_11,plVar3);
      if (iVar15 == 0) {
        return 0;
      }
      if (uVar41 == 0x88) {
        bVar11 = false;
      }
      *(short *)((long)param_11 + 0xb4) = *(short *)((long)param_11 + 0xb4) + -1;
      bVar11 = bVar11 && 0 < iVar15;
      if (uVar41 - 0x7e < 4) {
        *(short *)((long)param_11 + 0xb6) = *(short *)((long)param_11 + 0xb6) + -1;
      }
      puVar47 = local_70;
      if (uVar41 == 0x88 && puVar2 == (ulong *)0x0) {
        iVar22 = 0;
        puVar42 = puVar40;
        do {
          iVar22 = iVar22 + 1;
          puVar42 = puVar42 + puVar42[1];
        } while (*puVar42 != 0x79);
        if (puVar40[2] == 0xa5) {
          if (iVar22 != 1) {
            param_11[0x15] = local_d8;
            uVar18 = 0x9a;
            goto LAB_0032c008;
          }
          puVar40[2] = 0x92;
          iVar22 = 0xa5;
        }
        else {
          if (2 < iVar22) {
            param_11[0x15] = local_d8;
            uVar18 = 0x7f;
            goto LAB_0032c008;
          }
          if (iVar22 == 1) {
            local_8c = 0xffffffff;
            local_20 = CONCAT44(local_20._4_4_,0xffffffff);
            iVar22 = 0x88;
          }
          else {
            iVar22 = 0x88;
            bVar11 = 0 < iVar15 || bVar11;
          }
        }
        if (iVar22 != 0xa5) {
LAB_0032d598:
          if (uVar50 == 0xfffffffe) {
            if ((uint)local_20 == 0xfffffffe) {
              local_d0 = 0;
              uVar23 = uVar50;
            }
            else {
              if ((int)(uint)local_20 < 0) {
                uVar50 = 0xffffffff;
              }
              else {
                uVar50 = (uint)local_20;
                uVar20 = local_90;
              }
              local_d0 = (uint)((int)(uint)local_20 >= 0);
              uVar23 = 0xffffffff;
            }
          }
          else {
            if ((-1 < (int)(uint)local_20) && ((int)local_8c < 0)) {
              local_8c = uVar44 | (uint)local_20;
              local_94 = local_90;
            }
            local_d0 = 0;
            uVar23 = uVar50;
          }
          if (-1 < (int)local_8c) {
            local_a8 = local_94;
            uVar46 = local_8c;
          }
          local_b0 = uVar19;
          local_cc = uVar34;
          uVar35 = local_a4;
        }
      }
      else {
        if (puVar2 == (ulong *)0x0) {
          if (0x81 < uVar41) goto LAB_0032d598;
          if (((uVar41 == 0x7e) && (-1 < (int)local_8c)) && (-1 < (int)(uint)local_20)) {
            local_b0 = local_a8;
            local_a8 = local_94;
            uVar46 = local_8c;
            local_cc = uVar34;
          }
          else {
            local_b0 = local_a8;
            local_cc = uVar34;
          }
          goto LAB_0032eaa8;
        }
        if (0x7fffffeb - *puVar2 < local_78 - 4U) goto LAB_0032c268;
        *puVar2 = *puVar2 + (local_78 - 4U);
        puVar47 = puVar40 + 4;
        puVar40[1] = 2;
        puVar40[2] = 0x79;
        puVar40[3] = 2;
      }
      goto LAB_0032c9d0;
    }
    if (0x80020000 < uVar41) {
      if (uVar41 == 0x80040000) goto LAB_0032d6cc;
      if (uVar41 != 0x80050000) {
        if (uVar41 == 0x80030000) {
          if (uVar44 < 10) {
            local_d8 = param_11[(ulong)uVar44 + 0xb];
          }
          else {
            local_80 = puVar49 + 2;
            local_d8 = CONCAT44(puVar49[1],*local_80);
          }
          if (*(uint *)((long)param_11 + 0xd4) < uVar44) goto LAB_0032c35c;
          goto LAB_0032e448;
        }
        goto LAB_0032c310;
      }
      local_80 = puVar49 + 1;
LAB_0032e3a0:
      uVar44 = *local_80;
      goto LAB_0032e3a8;
    }
    if ((uVar41 != 0x80000000) && (uVar41 != 0x80010000)) goto LAB_0032c310;
LAB_0032e78c:
    if (local_ac == 0) {
      return 0;
    }
    if (local_ac != -1) {
      local_ac = local_15c;
    }
    if (param_12 == (long *)0x0) {
      if (*local_f0 == 0x78) {
        if ((local_104 == uVar50) && (local_12c == local_a4)) {
          if ((int)local_104 < 0) goto LAB_0032e830;
        }
        else {
          if ((-1 < (int)local_104) && ((int)local_108 < 0)) {
            local_108 = local_104;
            local_130 = local_12c;
          }
          local_104 = 0xffffffff;
LAB_0032e830:
          if ((-1 < (int)uVar50) && ((int)uVar34 < 0)) {
            local_a8 = local_a4;
            uVar34 = uVar50;
          }
        }
        if (((local_108 ^ uVar34) & 0xfffffffd) == 0) {
          local_108 = local_108 | uVar34;
          if (local_a8 != local_130) {
            local_108 = 0xffffffff;
          }
        }
        else {
          local_108 = 0xffffffff;
        }
      }
      else {
        local_130 = local_a8;
        local_12c = local_a4;
        local_108 = uVar34;
        local_104 = uVar50;
      }
    }
    uVar16 = *puVar49;
    if ((uVar16 & 0xffff0000) != 0x80010000) break;
    if (param_12 == (long *)0x0) {
      *puVar40 = 0x78;
      puVar47 = puVar40 + 2;
      puVar40[1] = (ushort)((long)puVar40 - (long)local_f0 >> 1);
      local_48 = puVar40;
      local_e8 = puVar40;
    }
    else {
      puVar47 = (ushort *)(*param_2 + (ulong)param_5 * 2 + 4);
      local_88 = local_88 + 2;
      local_e8 = local_f0;
    }
    uVar16 = uVar16 & 0xffff;
    puVar49 = puVar49 + 1;
    local_f0 = local_e8;
    local_15c = local_ac;
    local_e8 = puVar47;
  } while( true );
  if (param_12 == (long *)0x0) {
    uVar43 = (long)puVar40 - (long)local_f0 >> 1;
    do {
      uVar6 = local_f0[1];
      local_f0[1] = (ushort)uVar43;
      local_f0 = local_f0 + -(ulong)uVar6;
      uVar43 = (ulong)uVar6;
    } while (uVar6 != 0);
  }
  *puVar40 = 0x79;
  puVar47 = puVar40 + 2;
  puVar40[1] = (ushort)((long)puVar40 - (long)__src >> 1);
  if (uVar5 != 0) {
    if (*(short *)(param_11[0x17] + 10) != 0) {
      memmove(__src + 2,__src,(long)puVar47 - (long)__src);
      puVar47 = puVar40 + 6;
      *__src = 0x82;
      uVar6 = (ushort)((uint)(((int)puVar40 + 8) - (int)__src) >> 1);
      __src[1] = uVar6;
      puVar40[5] = uVar6;
      puVar40[4] = 0x79;
      local_88 = local_88 + 4;
    }
    param_11[0x17] = *(long *)param_11[0x17];
  }
  *param_2 = (long)puVar47;
  *param_3 = puVar49;
  *param_6 = local_12c;
  *param_7 = local_104;
  *param_8 = local_130;
  *param_9 = local_108;
  if (param_12 == (long *)0x0) {
    return local_ac;
  }
  if (local_88 <= 0x7fffffebU - *param_12) {
    *param_12 = *param_12 + local_88;
    return local_ac;
  }
LAB_0032c268:
  uVar18 = 0x78;
LAB_0032c008:
  *param_4 = uVar18;
  return 0;
}

