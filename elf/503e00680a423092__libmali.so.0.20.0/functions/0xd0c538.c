// 功能：功能未能确认；可见将 0 写入 plVar16 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00d0c538
// address: 0xd0c538
// body: available
// range: 0xd0c538-0xd0de9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_00d0c538(long param_1)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  long *plVar13;
  int iVar14;
  uint uVar15;
  long *plVar16;
  uint uVar17;
  long *plVar18;
  long lVar19;
  long *plVar20;
  long *plVar21;
  long *plVar22;
  uint uVar23;
  long lVar24;
  undefined8 uVar25;
  ulong uVar26;
  uint uVar27;
  long *plVar28;
  long *plVar29;
  undefined1 auVar30 [16];
  long ***local_208;
  uint local_1f4;
  long local_1b8;
  long local_1b0;
  long local_188;
  long **local_180;
  long **local_178;
  undefined1 local_170 [16];
  long *local_160;
  int local_158;
  int local_154;
  uint local_150;
  long **local_148;
  long **local_140;
  long **local_138;
  long *local_130;
  char *local_128;
  undefined1 local_120;
  undefined1 local_11f;
  long *local_118;
  uint local_110;
  undefined4 local_10c;
  long local_108 [4];
  long *local_e8;
  uint local_e0;
  uint local_dc;
  long local_d8 [4];
  long *local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  long local_a8 [4];
  long *local_88;
  long *local_80;
  uint local_78;
  uint local_74;
  int local_70;
  long local_68 [4];
  long *local_48;
  ulong local_40;
  long *local_38;
  uint local_30;
  undefined4 local_2c;
  long local_28 [4];
  char local_8;
  
  local_48 = *(long **)(param_1 + 8);
  local_118 = local_108;
  local_10c = 4;
  local_110 = 0;
  FUN_009bb0e4(&local_48);
  if (local_48 == (long *)0x0) {
    local_1b8 = 0;
  }
  else {
    local_1b8 = 0;
LAB_00d0c59c:
    do {
      plVar9 = local_48;
      lVar4 = FUN_00f0b6b8(local_48);
      local_88 = *(long **)(lVar4 + 0x28);
      lVar4 = FUN_00e7d0bc();
      if (*(char *)(lVar4 + 0x10) != '\x1a') {
        if (*(char *)(lVar4 + 0x10) == '\x1b') goto LAB_00d0c614;
LAB_00d0c5c4:
        uVar25 = 0;
        goto LAB_00d0c5c8;
      }
      if ((*(uint *)(lVar4 + 0x14) & 0xfffffff) == 1) {
        FUN_00bbdcf8(&local_118,&local_88);
        local_48 = (long *)local_48[1];
        FUN_009bb0e4(&local_48);
        if (local_48 == (long *)0x0) break;
        goto LAB_00d0c59c;
      }
LAB_00d0c614:
      if (local_1b8 != 0) goto LAB_00d0c5c4;
      local_48 = (long *)plVar9[1];
      FUN_009bb0e4(&local_48);
      local_1b8 = lVar4;
    } while (local_48 != (long *)0x0);
  }
  uVar25 = 0;
  if (local_110 < 2) goto LAB_00d0c5c8;
  local_40 = (ulong)local_110;
  local_88 = local_68;
  local_38 = local_28;
  local_78 = 4;
  local_74 = 0;
  local_70 = 0;
  local_150 = 0;
  local_160 = (long *)0x0;
  local_158 = 0;
  local_154 = 0;
  local_48 = local_118;
  local_30 = 0;
  local_2c = 4;
  local_1f4 = 0;
  local_80 = local_88;
  FUN_00d026e0(&local_48);
LAB_00d0c6e0:
  plVar9 = local_38;
  if (local_8 == '\0') {
    uVar26 = (ulong)local_30;
    plVar20 = local_38 + uVar26;
    if (local_38 == plVar20) {
      plVar6 = (long *)*local_38;
      cVar3 = (char)plVar6[2];
      local_130 = plVar6;
      goto LAB_00d0d10c;
    }
    plVar6 = (long *)*local_38;
    bVar1 = *(byte *)(plVar6 + 2);
    if (bVar1 != 0x4e) {
      plVar13 = local_38;
      plVar16 = plVar6;
      do {
        uVar27 = (uint)bVar1;
        uVar23 = uVar27 - 0x18;
        if (uVar23 < 0x34) {
          if ((0x31 < uVar23) || (uVar23 == 10)) break;
        }
        else if (uVar23 == 0x41) break;
        if ((uVar27 == 0x36) || (*(char *)(*plVar16 + 8) == '\n')) break;
        if (uVar27 == 0x4f) {
          if (*(char *)(plVar16[-3] + 0x10) == '\x14') break;
LAB_00d0d04c:
          if ((plVar16[1] == 0) || (*(long *)(plVar16[1] + 8) != 0)) break;
        }
        else if (uVar27 != 0x38) goto LAB_00d0d04c;
        plVar13 = plVar13 + 1;
        if (plVar20 == plVar13) goto LAB_00d0d0d8;
        plVar16 = (long *)*plVar13;
        bVar1 = *(byte *)(plVar16 + 2);
        if (bVar1 == 0x4e) break;
      } while( true );
    }
  }
LAB_00d0c6e4:
  local_148 = &local_160;
  local_140 = &local_88;
  local_138 = &local_118;
  if ((local_1f4 == 0) || (local_1b8 == 0)) {
    uVar25 = 0;
    if (local_1f4 != 0) {
LAB_00d0c728:
      local_208 = &local_148;
      uVar23 = 0;
LAB_00d0c75c:
      FUN_00d026e0(&local_48);
      cVar3 = FUN_00d0c300(local_208,&local_48);
      plVar9 = local_118;
      if (cVar3 != '\0') {
        plVar20 = local_118 + local_110;
        uVar5 = FUN_00e7d0bc(*local_118);
        lVar4 = FUN_00ecf01c(uVar5,0);
        local_e0 = 0;
        local_dc = 4;
        plVar6 = local_d8;
joined_r0x00d0c7b4:
        local_e8 = plVar6;
        if (plVar9 != plVar20) {
          lVar19 = *plVar9;
          plVar6 = (long *)FUN_00e7d0bc(lVar19);
          do {
            if ((*(long **)(plVar6[5] + 0x30) == plVar6 + 3) ||
               (plVar13 = plVar6 + 3, plVar6 = (long *)(*plVar13 + -0x18), *plVar13 == 0)) {
              plVar6 = (long *)0x0;
            }
            local_b8 = plVar6;
            cVar3 = FUN_009b74d8(plVar6);
            if (cVar3 == '\0') {
              if (local_dc <= local_e0) {
                FUN_00ffe354(&local_e8,local_d8,0,8);
              }
              plVar9 = plVar9 + 1;
              local_e8[local_e0] = (long)local_b8;
              local_e0 = local_e0 + 1;
              plVar6 = local_e8;
              goto joined_r0x00d0c7b4;
            }
            lVar7 = *(long *)(lVar19 + 0x30);
            plVar13 = (long *)(lVar7 + -0x18);
            if (lVar7 == 0) {
              plVar13 = (long *)0x0;
            }
          } while (plVar13 != plVar6);
          plVar9 = plVar9 + 1;
          plVar6 = local_e8;
          goto joined_r0x00d0c7b4;
        }
        lVar19 = *plVar6;
        local_188 = lVar19;
        if (*(char *)(lVar19 + 0x10) != '8') {
          lVar8 = FUN_00f0b6b8(*(undefined8 *)(lVar19 + 8));
          uVar26 = (ulong)local_e0;
          lVar24 = (long)(uVar26 * 8) >> 5;
          lVar7 = lVar8;
          if (*(char *)(lVar8 + 0x10) != 'N') {
            lVar7 = 0;
          }
          plVar9 = plVar6;
          if (lVar24 == 0) {
LAB_00d0c9e8:
            lVar24 = (long)(plVar6 + uVar26) - (long)plVar9 >> 3;
            if (lVar24 == 2) {
LAB_00d0d538:
              lVar24 = FUN_00f0b6b8(*(undefined8 *)(*plVar9 + 8));
              if (lVar7 != lVar24) goto LAB_00d0c8c4;
              plVar9 = plVar9 + 1;
            }
            else {
              if (lVar24 == 3) {
                lVar24 = FUN_00f0b6b8(*(undefined8 *)(*plVar9 + 8));
                if (lVar7 != lVar24) goto LAB_00d0c8c4;
                plVar9 = plVar9 + 1;
                goto LAB_00d0d538;
              }
              if (lVar24 != 1) goto LAB_00d0ca08;
            }
            lVar24 = FUN_00f0b6b8(*(undefined8 *)(*plVar9 + 8));
            if (lVar7 == lVar24) goto LAB_00d0ca08;
          }
          else {
            while (lVar7 == lVar8) {
              lVar8 = FUN_00f0b6b8(*(undefined8 *)(plVar9[1] + 8));
              if (lVar7 != lVar8) {
                plVar9 = plVar9 + 1;
                break;
              }
              lVar8 = FUN_00f0b6b8(*(undefined8 *)(plVar9[2] + 8));
              if (lVar7 != lVar8) {
                plVar9 = plVar9 + 2;
                break;
              }
              lVar8 = FUN_00f0b6b8(*(undefined8 *)(plVar9[3] + 8));
              if (lVar7 != lVar8) {
                plVar9 = plVar9 + 3;
                break;
              }
              lVar24 = lVar24 + -1;
              plVar9 = plVar9 + 4;
              if (lVar24 == 0) goto LAB_00d0c9e8;
              lVar8 = FUN_00f0b6b8(*(undefined8 *)(*plVar9 + 8));
            }
          }
LAB_00d0c8c4:
          if (plVar6 + uVar26 != plVar9) {
            if (plVar6 != local_d8) {
              free(plVar6);
            }
            goto LAB_00d0c8e8;
          }
        }
LAB_00d0ca08:
        local_b0 = 0;
        local_b8 = local_a8;
        uStack_ac = 4;
        uVar27 = *(uint *)(lVar19 + 0x14) & 0xfffffff;
        if (uVar27 != 0) {
          uVar26 = (ulong)local_e0;
          lVar7 = 0;
          uVar15 = 0;
          plVar9 = plVar6 + uVar26;
          do {
            lVar24 = (long)(uVar26 * 8) >> 5;
            if (lVar24 != 0) {
              bVar1 = *(byte *)(lVar19 + 0x17) & 0x40;
              do {
                lVar8 = *plVar6;
                if ((*(byte *)(lVar8 + 0x17) >> 6 & 1) == 0) {
                  lVar8 = *(long *)(lVar8 + ((ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff) * -0x18 +
                                   lVar7);
                  if (bVar1 != 0) goto LAB_00d0cb7c;
LAB_00d0ca7c:
                  if (lVar8 != *(long *)(lVar19 + ((ulong)*(uint *)(lVar19 + 0x14) & 0xfffffff) *
                                                  -0x18 + lVar7)) goto LAB_00d0cb8c;
                }
                else {
                  lVar8 = *(long *)(*(long *)(lVar8 + -8) + lVar7);
                  if (bVar1 == 0) goto LAB_00d0ca7c;
LAB_00d0cb7c:
                  if (lVar8 != *(long *)(*(long *)(lVar19 + -8) + lVar7)) goto LAB_00d0cb8c;
                }
                lVar8 = plVar6[1];
                if ((*(byte *)(lVar8 + 0x17) >> 6 & 1) == 0) {
                  lVar8 = lVar8 + ((ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff) * -0x18;
                }
                else {
                  lVar8 = *(long *)(lVar8 + -8);
                }
                if (bVar1 == 0) {
                  lVar10 = *(long *)(lVar19 + ((ulong)*(uint *)(lVar19 + 0x14) & 0xfffffff) * -0x18
                                    + lVar7);
                }
                else {
                  lVar10 = *(long *)(*(long *)(lVar19 + -8) + lVar7);
                }
                if (*(long *)(lVar8 + lVar7) != lVar10) {
                  plVar6 = plVar6 + 1;
                  goto LAB_00d0cb8c;
                }
                lVar8 = plVar6[2];
                if ((*(byte *)(lVar8 + 0x17) >> 6 & 1) == 0) {
                  lVar8 = lVar8 + ((ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff) * -0x18;
                }
                else {
                  lVar8 = *(long *)(lVar8 + -8);
                }
                if (bVar1 == 0) {
                  lVar10 = *(long *)(lVar19 + ((ulong)*(uint *)(lVar19 + 0x14) & 0xfffffff) * -0x18
                                    + lVar7);
                }
                else {
                  lVar10 = *(long *)(*(long *)(lVar19 + -8) + lVar7);
                }
                if (*(long *)(lVar8 + lVar7) != lVar10) {
                  plVar6 = plVar6 + 2;
                  goto LAB_00d0cb8c;
                }
                lVar8 = plVar6[3];
                if ((*(byte *)(lVar8 + 0x17) >> 6 & 1) == 0) {
                  lVar8 = lVar8 + ((ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff) * -0x18;
                }
                else {
                  lVar8 = *(long *)(lVar8 + -8);
                }
                if (bVar1 == 0) {
                  lVar10 = *(long *)(lVar19 + ((ulong)*(uint *)(lVar19 + 0x14) & 0xfffffff) * -0x18
                                    + lVar7);
                }
                else {
                  lVar10 = *(long *)(*(long *)(lVar19 + -8) + lVar7);
                }
                if (*(long *)(lVar8 + lVar7) != lVar10) {
                  plVar6 = plVar6 + 3;
                  goto LAB_00d0cb8c;
                }
                lVar24 = lVar24 + -1;
                plVar6 = plVar6 + 4;
              } while (lVar24 != 0);
            }
            lVar24 = (long)plVar9 - (long)plVar6 >> 3;
            if (lVar24 == 2) {
LAB_00d0cf84:
              cVar3 = FUN_00d0182c(&local_188,uVar15,*plVar6);
              if (cVar3 == '\0') {
                plVar6 = plVar6 + 1;
LAB_00d0cfa0:
                cVar3 = FUN_00d0182c(&local_188,uVar15,*plVar6);
                if (cVar3 != '\0') goto LAB_00d0cb8c;
                local_130 = (long *)FUN_007a21f8(lVar19,uVar15);
                FUN_00771b00(&local_b8,&local_130);
              }
              else {
LAB_00d0cb8c:
                if (plVar9 == plVar6) goto LAB_00d0ccf8;
                puVar11 = (undefined8 *)FUN_007a21f8(lVar19,uVar15);
                uVar25 = *puVar11;
                auVar30 = FUN_00f0c9c8();
                local_120 = 5;
                local_11f = 3;
                local_128 = ".sink";
                if (*(long *)(lVar4 + 0x30) == 0) {
                  lVar24 = 0;
                }
                else {
                  lVar24 = *(long *)(lVar4 + 0x30) + -0x18;
                }
                local_130 = (long *)local_170;
                local_170 = auVar30;
                plVar6 = (long *)FUN_00f0bd04(0x40);
                FUN_00ecda34(plVar6,uVar25,0x36,0,0,lVar24);
                *(int *)(plVar6 + 7) = (int)uVar26;
                FUN_00f115ec(plVar6,&local_130,1);
                FUN_00f0b9ec(plVar6,(int)plVar6[7],1);
                plVar20 = local_e8 + local_e0;
                for (plVar9 = local_e8; plVar9 != plVar20; plVar9 = plVar9 + 1) {
                  while (lVar24 = *plVar9, (*(byte *)(lVar24 + 0x17) >> 6 & 1) != 0) {
                    plVar9 = plVar9 + 1;
                    FUN_0078117c(plVar6,*(undefined8 *)(*(long *)(lVar24 + -8) + lVar7),
                                 *(undefined8 *)(lVar24 + 0x28));
                    if (plVar20 == plVar9) goto LAB_00d0cca0;
                  }
                  FUN_0078117c(plVar6,*(undefined8 *)
                                       (lVar24 + ((ulong)*(uint *)(lVar24 + 0x14) & 0xfffffff) *
                                                 -0x18 + lVar7),*(undefined8 *)(lVar24 + 0x28));
                }
LAB_00d0cca0:
                local_130 = plVar6;
                FUN_00771b00(&local_b8,&local_130);
              }
            }
            else {
              if (lVar24 == 3) {
                cVar3 = FUN_00d0182c(&local_188,uVar15,*plVar6);
                if (cVar3 == '\0') {
                  plVar6 = plVar6 + 1;
                  goto LAB_00d0cf84;
                }
                goto LAB_00d0cb8c;
              }
              if (lVar24 == 1) goto LAB_00d0cfa0;
LAB_00d0ccf8:
              local_130 = (long *)FUN_007a21f8(lVar19,uVar15);
              FUN_00771b00(&local_b8,&local_130);
            }
            uVar15 = uVar15 + 1;
            if (uVar15 == uVar27) goto LAB_00d0cd24;
            lVar7 = lVar7 + 0x18;
            uVar26 = (ulong)local_e0;
            plVar9 = local_e8 + uVar26;
            plVar6 = local_e8;
          } while( true );
        }
        goto LAB_00d0cda4;
      }
    }
  }
  else {
    uVar23 = 0;
    FUN_00d026e0(&local_48);
    while( true ) {
      local_208 = &local_148;
      cVar3 = FUN_00d0c300(local_208,&local_48);
      bVar2 = local_1f4 <= uVar23;
      uVar23 = uVar23 + 1;
      if ((bVar2) || (cVar3 == '\0')) goto LAB_00d0dde4;
      cVar3 = FUN_00e450a0(*local_38,0,0);
      if (cVar3 == '\0') break;
      if (local_8 == '\0') {
        FUN_00d0261c(&local_48);
      }
    }
    lVar4 = FUN_00cb30c8(param_1,local_118,local_110,".sink.split",0,0,0,0);
    if (lVar4 != 0) {
      uVar25 = 1;
      goto LAB_00d0c728;
    }
LAB_00d0dde4:
    uVar25 = 0;
  }
LAB_00d0c8e8:
  if (local_38 != local_28) {
    free(local_38);
  }
  if (local_150 == 0) {
LAB_00d0c950:
    plVar20 = local_160;
  }
  else {
    plVar20 = local_160 + (ulong)local_150 * 7;
    plVar9 = local_160;
    if (local_160 != plVar20) {
      do {
        if (((*plVar9 != -8) && (*plVar9 != -0x10)) && ((long *)plVar9[1] != plVar9 + 3)) {
          free((long *)plVar9[1]);
        }
        plVar9 = plVar9 + 7;
      } while (plVar20 != plVar9);
      goto LAB_00d0c950;
    }
  }
  operator_delete(plVar20);
  if (local_88 != local_80) {
    free(local_80);
  }
LAB_00d0c5c8:
  if (local_118 != local_108) {
    free(local_118);
  }
  return uVar25;
LAB_00d0d0d8:
  plVar13 = local_38;
  local_130 = plVar6;
  do {
    lVar4 = *plVar13;
    plVar13 = plVar13 + 1;
    cVar3 = FUN_00ed0314(lVar4,plVar6,0);
    if (cVar3 == '\0') goto LAB_00d0c6e4;
  } while (plVar20 != plVar13);
  cVar3 = (char)plVar6[2];
LAB_00d0d10c:
  lVar4 = (long)(uVar26 * 8) >> 5;
  plVar13 = plVar9;
  if (cVar3 == '8') {
LAB_00d0d8c4:
    if (lVar4 != 0) {
      lVar19 = lVar4;
      do {
        lVar7 = *plVar13;
        if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
          lVar7 = lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar7 = *(long *)(lVar7 + -8);
        }
        if (*(char *)(*(long *)(lVar7 + 0x18) + 0x10) == '6') goto LAB_00d0d9d0;
        lVar7 = plVar13[1];
        if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
          lVar7 = lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar7 = *(long *)(lVar7 + -8);
        }
        if (*(char *)(*(long *)(lVar7 + 0x18) + 0x10) == '6') goto LAB_00d0da94;
        lVar7 = plVar13[2];
        if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
          cVar3 = *(char *)(*(long *)(lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18 +
                                     0x18) + 0x10);
        }
        else {
          cVar3 = *(char *)(*(long *)(*(long *)(lVar7 + -8) + 0x18) + 0x10);
        }
        if (cVar3 == '6') goto LAB_00d0dd4c;
        lVar7 = plVar13[3];
        if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
          lVar7 = lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar7 = *(long *)(lVar7 + -8);
        }
        if (*(char *)(*(long *)(lVar7 + 0x18) + 0x10) == '6') goto LAB_00d0da08;
        lVar19 = lVar19 + -1;
        plVar13 = plVar13 + 4;
      } while (lVar19 != 0);
    }
    lVar19 = (long)plVar20 - (long)plVar13 >> 3;
    if (lVar19 == 2) {
LAB_00d0da68:
      cVar3 = FUN_00d013a8(*plVar13);
      if (cVar3 != '\0') goto LAB_00d0d9d0;
      plVar13 = plVar13 + 1;
    }
    else {
      if (lVar19 == 3) {
        cVar3 = FUN_00d013a8(*plVar13);
        if (cVar3 != '\0') goto LAB_00d0d9d0;
        plVar13 = plVar13 + 1;
        goto LAB_00d0da68;
      }
      if (lVar19 != 1) goto LAB_00d0d1e8;
    }
    cVar3 = FUN_00d013a8(*plVar13);
  }
  else {
    plVar16 = (long *)FUN_00f0b6b8(plVar6[1]);
    if ((char)plVar16[2] != 'N') {
      plVar16 = (long *)0x0;
    }
    local_e8 = plVar16;
    uVar25 = FUN_00e7d0bc(plVar6[5]);
    plVar12 = (long *)FUN_00ecf01c(uVar25,0);
    local_180 = &local_e8;
    local_178 = &local_b8;
    local_b8 = plVar12;
    if (lVar4 == 0) {
      plVar18 = plVar9;
    }
    else {
      plVar18 = plVar9 + 3;
      plVar29 = plVar9 + 2;
      plVar28 = plVar9 + 1;
      plVar21 = plVar9;
      local_1b0 = lVar4;
      do {
        lVar7 = *plVar21;
        lVar19 = FUN_00f0b6b8(*(undefined8 *)(lVar7 + 8));
        if (plVar16 == (long *)0x0) {
          if (*(long *)(lVar19 + 0x28) != *(long *)(lVar7 + 0x28)) {
LAB_00d0d1b8:
            plVar18 = plVar21;
            goto LAB_00d0d1c8;
          }
          lVar7 = *plVar28;
          lVar19 = FUN_00f0b6b8(*(undefined8 *)(lVar7 + 8));
          if (*(long *)(lVar19 + 0x28) != *(long *)(lVar7 + 0x28)) {
            plVar18 = plVar21 + 1;
            goto LAB_00d0d1c8;
          }
          lVar7 = *plVar29;
          lVar19 = FUN_00f0b6b8(*(undefined8 *)(lVar7 + 8));
          if (*(long *)(lVar19 + 0x28) != *(long *)(lVar7 + 0x28)) goto LAB_00d0dbf0;
          lVar7 = *plVar18;
          lVar19 = FUN_00f0b6b8(*(undefined8 *)(lVar7 + 8));
          lVar7 = *(long *)(lVar7 + 0x28);
LAB_00d0dd14:
          if (*(long *)(lVar19 + 0x28) != lVar7) goto LAB_00d0d1c8;
        }
        else {
          plVar22 = (long *)plVar16[5];
          lVar24 = *(long *)(lVar7 + 0x28);
          if ((plVar12 == plVar22) && (lVar8 = FUN_009b72dc(plVar16,lVar24), lVar7 == lVar8)) {
            lVar7 = *plVar28;
            lVar19 = FUN_00f0b6b8(*(undefined8 *)(lVar7 + 8));
LAB_00d0db10:
            lVar24 = *(long *)(lVar7 + 0x28);
            lVar8 = FUN_009b72dc(plVar16,lVar24);
            if (lVar7 != lVar8) goto LAB_00d0dabc;
            lVar7 = *plVar29;
            lVar19 = FUN_00f0b6b8(*(undefined8 *)(lVar7 + 8));
            plVar22 = plVar12;
LAB_00d0db44:
            lVar24 = *(long *)(lVar7 + 0x28);
            lVar8 = FUN_009b72dc(plVar16,lVar24);
            if (lVar7 != lVar8) goto LAB_00d0dbe4;
            lVar24 = *plVar18;
            lVar19 = FUN_00f0b6b8(*(undefined8 *)(lVar24 + 8));
          }
          else {
            if (*(long *)(lVar19 + 0x28) != lVar24) goto LAB_00d0d1b8;
            lVar7 = *plVar28;
            lVar19 = FUN_00f0b6b8(*(undefined8 *)(lVar7 + 8));
            if (plVar12 == plVar22) goto LAB_00d0db10;
            lVar24 = *(long *)(lVar7 + 0x28);
LAB_00d0dabc:
            if (*(long *)(lVar19 + 0x28) != lVar24) {
              plVar18 = plVar28;
              goto LAB_00d0d1c8;
            }
            lVar7 = *plVar29;
            lVar19 = FUN_00f0b6b8(*(undefined8 *)(lVar7 + 8));
            if (plVar12 == plVar22) goto LAB_00d0db44;
            lVar24 = *(long *)(lVar7 + 0x28);
LAB_00d0dbe4:
            if (*(long *)(lVar19 + 0x28) != lVar24) {
LAB_00d0dbf0:
              plVar18 = plVar29;
              goto LAB_00d0d1c8;
            }
            lVar24 = *plVar18;
            lVar19 = FUN_00f0b6b8(*(undefined8 *)(lVar24 + 8));
            if (plVar12 != plVar22) {
              lVar7 = *(long *)(lVar24 + 0x28);
              goto LAB_00d0dd14;
            }
          }
          lVar7 = *(long *)(lVar24 + 0x28);
          lVar8 = FUN_009b72dc(plVar16,lVar7);
          if (lVar24 != lVar8) goto LAB_00d0dd14;
        }
        plVar21 = plVar21 + 4;
        plVar18 = plVar18 + 4;
        plVar29 = plVar29 + 4;
        local_1b0 = local_1b0 + -1;
        plVar28 = plVar28 + 4;
      } while (local_1b0 != 0);
      plVar18 = plVar21;
    }
    lVar19 = (long)plVar20 - (long)plVar18 >> 3;
    if (lVar19 == 2) {
LAB_00d0dca8:
      cVar3 = FUN_00d024d8(&local_180,*plVar18);
      if (cVar3 != '\0') {
        plVar18 = plVar18 + 1;
LAB_00d0dc78:
        cVar3 = FUN_00d024d8(&local_180,*plVar18);
        if (cVar3 != '\0') goto LAB_00d0d1d0;
      }
LAB_00d0d1c8:
      if (plVar20 != plVar18) goto LAB_00d0c6e4;
    }
    else {
      if (lVar19 == 3) {
        cVar3 = FUN_00d024d8(&local_180,*plVar18);
        if (cVar3 != '\0') {
          plVar18 = plVar18 + 1;
          goto LAB_00d0dca8;
        }
        goto LAB_00d0d1c8;
      }
      if (lVar19 == 1) goto LAB_00d0dc78;
    }
LAB_00d0d1d0:
    if ((char)plVar6[2] == '8') goto LAB_00d0d8c4;
    if ((char)plVar6[2] != '7') goto LAB_00d0d1e8;
    if (lVar4 != 0) {
      lVar19 = lVar4;
      do {
        lVar7 = *plVar13;
        if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
          plVar16 = (long *)(lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18);
        }
        else {
          plVar16 = *(long **)(lVar7 + -8);
        }
        if (*(char *)(*plVar16 + 0x10) == '6') goto LAB_00d0d9d0;
        lVar7 = plVar13[1];
        if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
          cVar3 = *(char *)(*(long *)(lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18)
                           + 0x10);
        }
        else {
          cVar3 = *(char *)(**(long **)(lVar7 + -8) + 0x10);
        }
        if (cVar3 == '6') goto LAB_00d0da94;
        lVar7 = plVar13[2];
        if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
          plVar16 = (long *)(lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18);
        }
        else {
          plVar16 = *(long **)(lVar7 + -8);
        }
        if (*(char *)(*plVar16 + 0x10) == '6') goto LAB_00d0dd4c;
        lVar7 = plVar13[3];
        if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
          plVar16 = (long *)(lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18);
        }
        else {
          plVar16 = *(long **)(lVar7 + -8);
        }
        if (*(char *)(*plVar16 + 0x10) == '6') goto LAB_00d0da08;
        lVar19 = lVar19 + -1;
        plVar13 = plVar13 + 4;
      } while (lVar19 != 0);
    }
    lVar19 = (long)plVar20 - (long)plVar13 >> 3;
    if (lVar19 == 2) {
LAB_00d0d9f0:
      cVar3 = FUN_00d01228(*plVar13);
      if (cVar3 != '\0') goto LAB_00d0d9d0;
      plVar13 = plVar13 + 1;
    }
    else {
      if (lVar19 == 3) {
        cVar3 = FUN_00d01228(*plVar13);
        if (cVar3 != '\0') goto LAB_00d0d9d0;
        plVar13 = plVar13 + 1;
        goto LAB_00d0d9f0;
      }
      if (lVar19 != 1) goto LAB_00d0d1e8;
    }
    cVar3 = FUN_00d01228(*plVar13);
  }
  if (cVar3 == '\0') goto LAB_00d0d1e8;
LAB_00d0d9d0:
  if (plVar20 != plVar13) goto LAB_00d0c6e4;
LAB_00d0d1e8:
  uVar23 = *(uint *)((long)plVar6 + 0x14) & 0xfffffff;
  if (uVar23 != 0) {
    lVar19 = 0;
    uVar27 = 0;
LAB_00d0d218:
    do {
      bVar1 = *(byte *)((long)plVar6 + 0x17) & 0x40;
      if (bVar1 == 0) {
        plVar13 = plVar6 + ((ulong)*(uint *)((long)plVar6 + 0x14) & 0xfffffff) * -3;
      }
      else {
        plVar13 = (long *)plVar6[-1];
      }
      if (*(char *)(**(long **)((long)plVar13 + lVar19) + 8) == '\n') goto LAB_00d0c6e4;
      plVar13 = plVar9;
      if (lVar4 != 0) {
        lVar7 = lVar4;
        do {
          lVar24 = *plVar13;
          if ((*(byte *)(lVar24 + 0x17) >> 6 & 1) == 0) {
            lVar24 = *(long *)(lVar24 + ((ulong)*(uint *)(lVar24 + 0x14) & 0xfffffff) * -0x18 +
                              lVar19);
            if (bVar1 != 0) goto LAB_00d0d374;
LAB_00d0d274:
            if (lVar24 != *(long *)((long)plVar6 +
                                   lVar19 + ((ulong)*(uint *)((long)plVar6 + 0x14) & 0xfffffff) *
                                            -0x18)) goto LAB_00d0d384;
          }
          else {
            lVar24 = *(long *)(*(long *)(lVar24 + -8) + lVar19);
            if (bVar1 == 0) goto LAB_00d0d274;
LAB_00d0d374:
            if (lVar24 != *(long *)(plVar6[-1] + lVar19)) goto LAB_00d0d384;
          }
          lVar24 = plVar13[1];
          if ((*(byte *)(lVar24 + 0x17) >> 6 & 1) == 0) {
            lVar24 = lVar24 + ((ulong)*(uint *)(lVar24 + 0x14) & 0xfffffff) * -0x18;
          }
          else {
            lVar24 = *(long *)(lVar24 + -8);
          }
          if (bVar1 == 0) {
            lVar8 = *(long *)((long)plVar6 +
                             lVar19 + ((ulong)*(uint *)((long)plVar6 + 0x14) & 0xfffffff) * -0x18);
          }
          else {
            lVar8 = *(long *)(plVar6[-1] + lVar19);
          }
          if (*(long *)(lVar24 + lVar19) != lVar8) {
            plVar13 = plVar13 + 1;
            goto LAB_00d0d384;
          }
          lVar24 = plVar13[2];
          if ((*(byte *)(lVar24 + 0x17) >> 6 & 1) == 0) {
            lVar24 = lVar24 + ((ulong)*(uint *)(lVar24 + 0x14) & 0xfffffff) * -0x18;
          }
          else {
            lVar24 = *(long *)(lVar24 + -8);
          }
          if (bVar1 == 0) {
            lVar8 = *(long *)((long)plVar6 +
                             lVar19 + ((ulong)*(uint *)((long)plVar6 + 0x14) & 0xfffffff) * -0x18);
          }
          else {
            lVar8 = *(long *)(plVar6[-1] + lVar19);
          }
          if (*(long *)(lVar24 + lVar19) != lVar8) {
            plVar13 = plVar13 + 2;
            goto LAB_00d0d384;
          }
          lVar24 = plVar13[3];
          if ((*(byte *)(lVar24 + 0x17) >> 6 & 1) == 0) {
            lVar24 = lVar24 + ((ulong)*(uint *)(lVar24 + 0x14) & 0xfffffff) * -0x18;
          }
          else {
            lVar24 = *(long *)(lVar24 + -8);
          }
          if (bVar1 == 0) {
            lVar8 = *(long *)((long)plVar6 +
                             lVar19 + ((ulong)*(uint *)((long)plVar6 + 0x14) & 0xfffffff) * -0x18);
          }
          else {
            lVar8 = *(long *)(plVar6[-1] + lVar19);
          }
          if (*(long *)(lVar24 + lVar19) != lVar8) {
            if (plVar20 != plVar13 + 3) goto LAB_00d0d38c;
            goto LAB_00d0d588;
          }
          lVar7 = lVar7 + -1;
          plVar13 = plVar13 + 4;
        } while (lVar7 != 0);
      }
      lVar7 = (long)plVar20 - (long)plVar13 >> 3;
      if (lVar7 != 2) {
        if (lVar7 == 3) {
          cVar3 = FUN_00d017a8(&local_130,uVar27,*plVar13);
          if (cVar3 != '\0') {
            plVar13 = plVar13 + 1;
            goto LAB_00d0de7c;
          }
          goto LAB_00d0d384;
        }
        if (lVar7 == 1) goto LAB_00d0de44;
LAB_00d0d588:
        uVar27 = uVar27 + 1;
        lVar19 = lVar19 + 0x18;
        if (uVar23 == uVar27) break;
        goto LAB_00d0d218;
      }
LAB_00d0de7c:
      cVar3 = FUN_00d017a8(&local_130,uVar27,*plVar13);
      if (cVar3 != '\0') {
        plVar13 = plVar13 + 1;
LAB_00d0de44:
        cVar3 = FUN_00d017a8(&local_130,uVar27,*plVar13);
        if (cVar3 != '\0') goto LAB_00d0d588;
      }
LAB_00d0d384:
      if (plVar20 == plVar13) goto LAB_00d0d588;
LAB_00d0d38c:
      cVar3 = FUN_00cd33b8(plVar6,uVar27);
      if ((cVar3 == '\0') ||
         ((((char)plVar6[2] == 'O' || ((char)plVar6[2] == '\x1d')) && (uVar23 - 1 == uVar27))))
      goto LAB_00d0c6e4;
      if (plVar9 == plVar20) goto LAB_00d0d588;
      plVar13 = plVar9;
      do {
        local_e8 = (long *)*plVar13;
        if (local_150 == 0) {
LAB_00d0d45c:
          uVar15 = local_150 * 2;
LAB_00d0d460:
          FUN_00d0bdfc(&local_160,uVar15);
          FUN_00d0b998(&local_160,&local_e8,&local_b8);
          iVar14 = local_158 + 1;
          plVar16 = local_b8;
LAB_00d0d488:
          if (*plVar16 != -8) {
            local_154 = local_154 + -1;
          }
          *plVar16 = (long)local_e8;
          *(undefined4 *)(plVar16 + 2) = 0;
          uVar17 = 4;
          plVar16[1] = (long)(plVar16 + 3);
          uVar15 = 0;
          *(undefined4 *)((long)plVar16 + 0x14) = 4;
          plVar12 = plVar16;
          local_158 = iVar14;
          if ((*(byte *)((long)local_e8 + 0x17) >> 6 & 1) != 0) goto LAB_00d0d4cc;
LAB_00d0d400:
          local_b8 = *(long **)((long)local_e8 +
                               lVar19 + ((ulong)*(uint *)((long)local_e8 + 0x14) & 0xfffffff) *
                                        -0x18);
          if (uVar17 <= uVar15) goto LAB_00d0d4e0;
        }
        else {
          uVar15 = ((uint)((ulong)local_e8 >> 4) & 0xfffffff ^ (uint)local_e8 >> 9) & local_150 - 1;
          plVar16 = local_160 + (ulong)uVar15 * 7;
          plVar18 = (long *)local_160[(ulong)uVar15 * 7];
          plVar12 = plVar16;
          if (local_e8 != plVar18) {
            if (plVar18 != (long *)&DAT_fffffffffffffff8) {
              iVar14 = 1;
              plVar16 = (long *)0x0;
              do {
                uVar15 = uVar15 + iVar14 & local_150 - 1;
                if ((plVar16 == (long *)0x0) && (plVar18 == (long *)&DAT_fffffffffffffff0)) {
                  plVar16 = plVar12;
                }
                iVar14 = iVar14 + 1;
                plVar12 = local_160 + (ulong)uVar15 * 7;
                plVar18 = (long *)local_160[(ulong)uVar15 * 7];
                if (local_e8 == plVar18) goto LAB_00d0d3f0;
              } while (plVar18 != (long *)&DAT_fffffffffffffff8);
              if (plVar16 == (long *)0x0) {
                plVar16 = plVar12;
              }
            }
            iVar14 = local_158 + 1;
            if (local_150 * 3 <= (uint)(iVar14 * 4)) goto LAB_00d0d45c;
            uVar15 = local_150;
            if ((local_150 - local_154) - iVar14 <= local_150 >> 3) goto LAB_00d0d460;
            goto LAB_00d0d488;
          }
LAB_00d0d3f0:
          uVar15 = *(uint *)(plVar12 + 2);
          uVar17 = *(uint *)((long)plVar12 + 0x14);
          if ((*(byte *)((long)local_e8 + 0x17) >> 6 & 1) == 0) goto LAB_00d0d400;
LAB_00d0d4cc:
          local_b8 = *(long **)(local_e8[-1] + lVar19);
          if (uVar17 <= uVar15) {
LAB_00d0d4e0:
            FUN_00ffe354(plVar12 + 1,plVar12 + 3,0);
            uVar15 = *(uint *)(plVar12 + 2);
          }
        }
        plVar13 = plVar13 + 1;
        *(long **)(plVar12[1] + (ulong)uVar15 * 8) = local_b8;
        *(int *)(plVar12 + 2) = (int)plVar12[2] + 1;
      } while (plVar20 != plVar13);
      lVar19 = lVar19 + 0x18;
      uVar27 = uVar27 + 1;
    } while (uVar23 != uVar27);
  }
  plVar20 = local_38 + local_30;
  plVar6 = local_80;
  plVar9 = local_38;
joined_r0x00d0d5b0:
  if (plVar9 != plVar20) {
    do {
      lVar4 = *plVar9;
      if (local_88 == plVar6) {
        plVar13 = plVar6 + local_74;
        if (plVar6 == plVar13) {
LAB_00d0d7bc:
          if (local_78 <= local_74) goto LAB_00d0d5d4;
          *plVar13 = lVar4;
          plVar12 = local_88 + local_74;
          local_74 = local_74 + 1;
          goto LAB_00d0d5e0;
        }
        plVar12 = (long *)0x0;
        lVar19 = *plVar6;
        plVar16 = local_88;
        while (lVar4 != lVar19) {
          if (lVar19 == -2) {
            plVar12 = plVar16;
          }
          plVar16 = plVar16 + 1;
          if (plVar13 == plVar16) {
            if (plVar12 == (long *)0x0) goto LAB_00d0d7bc;
            *plVar12 = lVar4;
            local_70 = local_70 + -1;
            if (local_80 != local_88) goto LAB_00d0d5ec;
            goto LAB_00d0d7b0;
          }
          lVar19 = *plVar16;
        }
      }
      else {
LAB_00d0d5d4:
        plVar12 = (long *)FUN_00ffdf30(&local_88);
LAB_00d0d5e0:
        if (local_80 == local_88) {
LAB_00d0d7b0:
          plVar13 = local_88 + local_74;
          plVar16 = plVar12;
          plVar6 = local_80;
        }
        else {
LAB_00d0d5ec:
          plVar13 = local_80 + local_78;
          plVar16 = plVar12;
          plVar6 = local_80;
        }
      }
      if (plVar13 == plVar16) goto LAB_00d0d5b8;
      do {
        if (1 < *plVar16 + 2U) goto LAB_00d0d5b8;
        plVar16 = plVar16 + 1;
      } while (plVar16 != plVar13);
      plVar9 = plVar9 + 1;
      if (plVar20 == plVar9) break;
    } while( true );
  }
  local_1f4 = local_1f4 + 1;
  if (local_8 != '\0') goto LAB_00d0c6e4;
  FUN_00d0261c(&local_48);
  goto LAB_00d0c6e0;
LAB_00d0da94:
  plVar13 = plVar13 + 1;
  goto LAB_00d0d9d0;
LAB_00d0dd4c:
  plVar13 = plVar13 + 2;
  goto LAB_00d0d9d0;
LAB_00d0da08:
  plVar13 = plVar13 + 3;
  goto LAB_00d0d9d0;
LAB_00d0d5b8:
  plVar9 = plVar9 + 1;
  goto joined_r0x00d0d5b0;
LAB_00d0cd24:
  uVar27 = *(uint *)(lVar19 + 0x14) & 0xfffffff;
  if (uVar27 != 0) {
    lVar7 = 0;
    do {
      if ((*(byte *)(lVar19 + 0x17) >> 6 & 1) == 0) {
        FUN_00780f44(lVar19 + ((ulong)*(uint *)(lVar19 + 0x14) & 0xfffffff) * -0x18 + lVar7 * 3,
                     *(undefined8 *)((long)local_b8 + lVar7));
      }
      else {
        FUN_00780f44(*(long *)(lVar19 + -8) + lVar7 * 3,*(undefined8 *)((long)local_b8 + lVar7));
      }
      lVar7 = lVar7 + 8;
    } while (lVar7 != ((ulong)(uVar27 - 1) + 1) * 8);
  }
LAB_00d0cda4:
  lVar4 = FUN_00e7d2d4(lVar4);
  if (lVar4 == 0) {
    lVar4 = 0;
  }
  else {
    lVar4 = lVar4 + -0x18;
  }
  FUN_00ecdcbc(lVar19,lVar4);
  plVar20 = local_e8 + local_e0;
  plVar9 = local_e8;
  while (plVar9 != plVar20) {
    lVar4 = *plVar9;
    plVar9 = plVar9 + 1;
    if (lVar19 != lVar4) {
      uVar25 = FUN_00eb16b4(lVar19 + 0x30);
      uVar5 = FUN_00eb16b4(lVar4 + 0x30);
      FUN_00ea47c8(lVar19,uVar25,uVar5);
      FUN_00cd2130(lVar19,lVar4,1);
      FUN_00ece300(lVar19,lVar4);
    }
  }
  if (*(char *)(lVar19 + 0x10) != '8') {
    uVar25 = FUN_00f0b6b8(*(undefined8 *)(lVar19 + 8));
    FUN_00f11284(uVar25,lVar19);
    FUN_00ecdbac(uVar25);
  }
  plVar20 = local_e8 + local_e0;
  plVar9 = local_e8;
  while (plVar9 != plVar20) {
    lVar4 = *plVar9;
    plVar9 = plVar9 + 1;
    if (lVar19 != lVar4) {
      FUN_00ecdbac();
    }
  }
  if (local_b8 != local_a8) {
    free(local_b8);
  }
  if (local_e8 != local_d8) {
    free(local_e8);
  }
  if (DAT_013bc27c == '\0') {
    FUN_01002ae4();
  }
  do {
    cVar3 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x13bc278,0x10);
    if (bVar2) {
      cVar3 = ExclusiveMonitorsStatus();
      DAT_013bc278 = DAT_013bc278 + 1;
    }
  } while (cVar3 != '\0');
  uVar25 = 1;
  uVar23 = uVar23 + 1;
  if (uVar23 == local_1f4) goto LAB_00d0c8e8;
  goto LAB_00d0c75c;
}

