// 功能：功能未能确认；检查条件 param_1[1] != 0。
// rea decompile_all
// name: FUN_00781c64
// address: 0x781c64
// body: available
// range: 0x781c64-0x78249f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00781c64(long *param_1,long param_2,long *param_3,ulong param_4,undefined8 *param_5,
                 undefined8 param_6)

{
  undefined8 *puVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  uint uVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  ulong uVar15;
  ulong uVar16;
  uint uVar17;
  long lVar18;
  long lVar19;
  long local_1a8;
  undefined1 auStack_1a0 [16];
  undefined1 local_190;
  undefined1 local_18f;
  long *local_188 [2];
  undefined1 local_178;
  undefined1 local_177;
  long local_170;
  long local_168;
  long *local_160;
  long local_158;
  long local_150;
  undefined4 local_148;
  long local_140;
  long lStack_138;
  long *local_128;
  uint local_120;
  uint local_11c;
  long local_118 [16];
  long *local_98;
  undefined1 *local_90;
  uint local_88;
  uint local_84;
  undefined1 local_80 [128];
  
  bVar3 = *(byte *)(param_2 + 8);
  local_84 = (uint)bVar3;
  if (local_84 != 0x10) {
    return *param_3;
  }
  local_90 = local_80;
  local_98 = (long *)0x0;
  local_128 = (long *)0x0;
  local_88 = 0;
  FUN_00781b14(&local_90,0x10);
  local_120 = 0;
  local_11c = (uint)bVar3;
  local_128 = local_118;
  cVar2 = FUN_00780fb8(param_2,0);
  if (((cVar2 != '\0') && (uVar4 = FUN_005c7e10(param_6,param_2), uVar4 != 0)) && (param_4 != 0)) {
    uVar15 = 0;
    uVar17 = 0;
    do {
      lVar7 = *(long *)param_3[uVar15];
      bVar3 = FUN_00780fb8(lVar7,0);
      uVar5 = (uint)bVar3;
      if (bVar3 != 0) {
        uVar5 = FUN_005c7e10(param_6,lVar7);
      }
      uVar17 = uVar17 + uVar5;
      if (*(char *)(lVar7 + 8) == '\x10') {
        local_98 = (long *)0x0;
        local_88 = 0;
        uVar16 = *(ulong *)(lVar7 + 0x20) & 0xffffffff;
        uVar5 = (uint)*(ulong *)(lVar7 + 0x20);
        iVar6 = 0;
        if (uVar5 != 0) {
          lVar19 = 0;
          if (local_84 < uVar16) {
            FUN_00ffe354(&local_90,local_80,uVar16);
            lVar19 = (ulong)local_88 << 3;
          }
          for (puVar1 = (undefined8 *)(local_90 + lVar19);
              puVar1 != (undefined8 *)(local_90 + uVar16 * 8); puVar1 = puVar1 + 1) {
            if (puVar1 != (undefined8 *)0x0) {
              *puVar1 = 0;
            }
          }
          iVar6 = (int)*(undefined8 *)(lVar7 + 0x20);
          local_88 = uVar5;
        }
        if (iVar6 != 0) {
          uVar5 = 0;
          do {
            local_170 = *param_1;
            if (local_170 != 0) {
              FUN_00ef4498(&local_170,local_170,2);
            }
            local_148 = (undefined4)param_1[5];
            local_168 = param_1[1];
            local_160 = (long *)param_1[2];
            local_158 = param_1[3];
            local_150 = param_1[4];
            local_140 = param_1[6];
            lStack_138 = param_1[7];
            plVar12 = (long *)param_3[uVar15];
            plVar14 = plVar12;
            if (*(char *)(*plVar12 + 8) == '\x10') {
              if (local_98 == (long *)0x0) {
                local_98 = plVar12;
              }
              cVar2 = (char)local_98[2];
              if (cVar2 == 'T') goto LAB_00781f94;
              uVar16 = (ulong)uVar5;
              plVar9 = *(long **)(local_90 + (ulong)uVar5 * 8);
              plVar14 = local_98;
              if (plVar9 == (long *)0x0) {
                while (cVar2 == 'U') {
                  bVar3 = *(byte *)((long)plVar14 + 0x17) & 0x40;
                  if (bVar3 == 0) {
                    plVar9 = plVar14 + ((ulong)*(uint *)((long)plVar14 + 0x14) & 0xfffffff) * -3;
                    lVar19 = plVar9[6];
                    cVar2 = *(char *)(lVar19 + 0x10);
                  }
                  else {
                    plVar9 = (long *)plVar14[-1];
                    lVar19 = plVar9[6];
                    cVar2 = *(char *)(lVar19 + 0x10);
                  }
                  if (cVar2 != '\r') break;
                  local_98 = (long *)*plVar9;
                  if (*(uint *)(lVar19 + 0x20) < 0x41) {
                    uVar11 = *(ulong *)(lVar19 + 0x18);
                    uVar10 = (uint)uVar11;
                  }
                  else {
                    uVar11 = **(ulong **)(lVar19 + 0x18);
                    uVar10 = (uint)uVar11;
                  }
                  if (uVar5 == uVar10) {
                    if (bVar3 == 0) {
                      plVar14 = (long *)plVar14[((ulong)*(uint *)((long)plVar14 + 0x14) & 0xfffffff)
                                                * -3 + 3];
                    }
                    else {
                      plVar14 = *(long **)(plVar14[-1] + 0x18);
                    }
                    goto LAB_00781f94;
                  }
                  if (bVar3 == 0) {
                    uVar8 = (ulong)*(uint *)((long)plVar14 + 0x14);
                    lVar19 = plVar14[(uVar8 & 0xfffffff) * -3 + 3];
                    if ((uVar11 & 0xffffffff) < (ulong)local_88) goto LAB_00782110;
LAB_00782134:
                    plVar9 = plVar14 + (uVar8 & 0xfffffff) * -3;
                  }
                  else {
                    plVar9 = (long *)plVar14[-1];
                    lVar19 = plVar9[3];
                    if ((uVar11 & 0xffffffff) < (ulong)local_88) {
LAB_00782110:
                      if (*(long *)(local_90 + (uVar11 & 0xffffffff) * 8) == 0) {
                        *(long *)(local_90 + (uVar11 & 0xffffffff) * 8) = lVar19;
                        bVar3 = *(byte *)((long)plVar14 + 0x17) & 0x40;
                      }
                      if (bVar3 == 0) {
                        uVar8 = (ulong)*(uint *)((long)plVar14 + 0x14);
                        goto LAB_00782134;
                      }
                      plVar9 = (long *)plVar14[-1];
                    }
                  }
                  plVar14 = (long *)*plVar9;
                  cVar2 = (char)plVar14[2];
                }
                if (uVar5 < 0x10) {
                  lVar19 = *(long *)(param_5[1] + uVar16 * 8);
                  if (lVar19 == 0) {
                    lVar19 = FUN_00e9566c(*(undefined8 *)*param_5,uVar16,0);
                    *(long *)(param_5[1] + uVar16 * 8) = lVar19;
                  }
                  bVar3 = *(byte *)(plVar12 + 2);
                }
                else {
                  lVar19 = FUN_00e9566c(*(undefined8 *)*param_5,uVar16,0);
                  bVar3 = *(byte *)(plVar12 + 2);
                }
                if (bVar3 < 0x11) {
                  local_18f = 1;
                  local_190 = 1;
                  if (*(byte *)(lVar19 + 0x10) < 0x11) {
                    plVar14 = (long *)FUN_00e9baa4(plVar12,lVar19,0);
                    goto LAB_00781f94;
                  }
                }
                local_18f = 1;
                local_190 = 1;
                local_178 = 1;
                local_177 = 1;
                plVar14 = (long *)FUN_00f0bbf8(0x38,2);
                FUN_00ed3584(plVar14,plVar12,lVar19,local_188,0);
                plVar12 = local_160;
                if (local_168 != 0) {
                  FUN_00e7cee0(local_168 + 0x28,plVar14);
                  lVar19 = *plVar12;
                  plVar9 = plVar14 + 3;
                  *plVar9 = lVar19;
                  plVar14[4] = (long)plVar12;
                  *(long **)(lVar19 + 8) = plVar9;
                  *plVar12 = (long)plVar9;
                }
                FUN_00f115ec(plVar14,auStack_1a0,1);
                if (local_170 != 0) {
                  local_1a8 = local_170;
                  plVar12 = plVar14 + 6;
                  FUN_00ef4498(&local_1a8,local_170,2);
                  if (plVar12 == &local_1a8) {
                    if (local_1a8 != 0) {
                      FUN_00ef1b74(&local_1a8);
                    }
                  }
                  else {
                    if (plVar14[6] != 0) {
                      FUN_00ef1b74(plVar12);
                    }
                    plVar14[6] = local_1a8;
                    if (local_1a8 != 0) {
                      FUN_00ef4ba0(&local_1a8,local_1a8,plVar12);
                    }
                  }
                }
                goto LAB_00781f94;
              }
              local_188[0] = plVar9;
              if (local_11c <= local_120) goto LAB_0078207c;
            }
            else {
LAB_00781f94:
              local_188[0] = plVar14;
              if (local_11c <= local_120) {
LAB_0078207c:
                FUN_00ffe354(&local_128,local_118,0,8);
              }
            }
            local_128[local_120] = (long)local_188[0];
            local_120 = local_120 + 1;
            if (local_170 != 0) {
              FUN_00ef1b74(&local_170);
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < (uint)*(undefined8 *)(lVar7 + 0x20));
        }
      }
      else {
        if (local_11c <= local_120) {
          FUN_00ffe354(&local_128,local_118,0,8);
        }
        local_128[local_120] = param_3[uVar15];
        local_120 = local_120 + 1;
      }
      uVar15 = (ulong)((int)uVar15 + 1);
    } while ((uVar17 < uVar4) && (uVar15 < param_4));
  }
  lVar7 = FUN_00e939c8(param_2);
  if (local_120 == 0) {
LAB_00781e94:
    if (local_128 != local_118) {
      free(local_128);
    }
    if (local_90 != local_80) {
      free(local_90);
    }
    return lVar7;
  }
  uVar15 = 0;
  lVar19 = *local_128;
LAB_00781d64:
  lVar18 = *(long *)(param_5[1] + uVar15 * 8);
  if (lVar18 == 0) {
    lVar18 = FUN_00e9566c(*(undefined8 *)*param_5,uVar15,0);
    *(long *)(param_5[1] + uVar15 * 8) = lVar18;
  }
  lVar13 = lVar7;
  if (*(byte *)(lVar7 + 0x10) < 0x11) goto LAB_00781e54;
  do {
    local_177 = 1;
    local_178 = 1;
    local_160 = (long *)CONCAT62(local_160._2_6_,0x101);
    lVar7 = FUN_00f0bbf8(0x38,3);
    FUN_00ed3620(lVar7,lVar13,lVar19,lVar18,&local_170,0);
    plVar14 = (long *)param_1[2];
    if (param_1[1] != 0) {
      FUN_00e7cee0(param_1[1] + 0x28,lVar7);
      lVar19 = *plVar14;
      *(long *)(lVar7 + 0x18) = lVar19;
      *(long **)(lVar7 + 0x20) = plVar14;
      *(long *)(lVar19 + 8) = lVar7 + 0x18;
      *plVar14 = lVar7 + 0x18;
    }
    uVar4 = (int)uVar15 + 1;
    FUN_00f115ec(lVar7,local_188,1);
    FUN_003b8320(param_1,lVar7);
    if (local_120 <= uVar4) goto LAB_00781e94;
    while( true ) {
      uVar15 = (ulong)uVar4;
      lVar19 = local_128[uVar15];
      if (uVar4 < 0x10) goto LAB_00781d64;
      lVar18 = FUN_00e9566c(*(undefined8 *)*param_5,uVar15,0);
      lVar13 = lVar7;
      if (0x10 < *(byte *)(lVar7 + 0x10)) break;
LAB_00781e54:
      local_177 = 1;
      local_178 = 1;
      if ((0x10 < *(byte *)(lVar19 + 0x10)) || (0x10 < *(byte *)(lVar18 + 0x10))) break;
      uVar4 = (int)uVar15 + 1;
      lVar7 = FUN_00e9bb60(lVar13,lVar19,lVar18,0);
      if (local_120 <= uVar4) goto LAB_00781e94;
    }
  } while( true );
}

