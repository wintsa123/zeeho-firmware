// 功能：功能未能确认；可见对 memcpy、NEON_shl 的调用。
// rea decompile_all
// name: FUN_00adea64
// address: 0xadea64
// body: available
// range: 0xadea64-0xae0f43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_00adea64(long param_1,long param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  byte bVar4;
  ushort uVar5;
  uint uVar6;
  undefined8 *puVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  int *piVar17;
  undefined8 *puVar18;
  long *plVar19;
  long lVar20;
  ulong *puVar21;
  undefined8 *puVar22;
  void *pvVar23;
  ulong *puVar24;
  uint uVar25;
  code *pcVar26;
  ulong uVar27;
  ulong uVar28;
  long *plVar29;
  ulong uVar30;
  ulong uVar31;
  long lVar32;
  ulong *puVar33;
  ulong *puVar34;
  ulong *puVar35;
  size_t sVar36;
  ulong uVar37;
  undefined8 *puVar38;
  ulong uVar39;
  long lVar40;
  long *plVar41;
  uint uVar42;
  undefined4 *puVar43;
  undefined8 uVar44;
  uint *puVar45;
  undefined8 *puVar46;
  long lVar47;
  undefined8 *puVar48;
  long *plVar49;
  uint uVar50;
  long lVar51;
  undefined8 *puVar52;
  ulong local_300;
  long local_2c0;
  ulong local_2b8;
  undefined8 *local_290;
  undefined8 *puStack_288;
  undefined4 *local_280;
  uint *local_270;
  long *local_268;
  uint local_260;
  uint local_25c;
  long local_258 [4];
  undefined1 *local_238;
  uint local_230;
  uint local_22c;
  undefined1 auStack_228 [32];
  int *local_208;
  uint local_200;
  undefined4 local_1fc;
  int local_1f8 [8];
  undefined1 *local_1d8;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined1 auStack_1c8 [32];
  uint local_1a8;
  undefined8 local_1a0;
  undefined8 *local_198;
  undefined8 local_190;
  undefined8 local_188 [4];
  undefined4 local_168;
  long local_160;
  int local_158;
  undefined8 *local_150;
  uint local_148;
  uint local_144;
  undefined8 local_140 [40];
  
  if (*(uint *)(param_2 + 0x48) < 2) {
    return 0;
  }
  local_150 = local_140;
  local_1d8 = auStack_1c8;
  local_148 = 0;
  local_144 = 4;
  local_1d0 = 0;
  local_1a8 = 0;
  local_1cc = 8;
  FUN_00ff1c1c(&local_1d8,0);
  lVar47 = *(long *)(param_2 + 0x68);
  if (lVar47 == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = 0;
    do {
      local_1a0 = *(undefined8 **)(param_1 + 0x70);
      local_190 = (undefined4 *)&DAT_800000000;
      local_168 = 0;
      local_198 = local_188;
      FUN_00ff1c1c(&local_198,0);
      uVar42 = local_148;
      local_160 = lVar47;
      local_158 = iVar10;
      if (local_148 < local_144) {
      }
      else {
        uVar37 = (ulong)local_144 + 2;
        uVar31 = uVar37 | uVar37 >> 1;
        uVar31 = uVar31 | uVar31 >> 2;
        uVar31 = uVar31 | uVar31 >> 4;
        uVar31 = uVar31 | uVar31 >> 8;
        local_208 = (int *)((uVar31 | uVar31 >> 0x10 | uVar37 >> 0x20) + 1);
        if (local_208 < (int *)0x100000000) {
          uVar50 = (uint)local_208;
          sVar36 = (long)local_208 * 0x50;
        }
        else {
          uVar50 = 0xffffffff;
          sVar36 = 0x4fffffffb0;
          local_208 = (int *)0xffffffff;
        }
        puVar46 = malloc(sVar36);
        if (puVar46 == (undefined8 *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar42 = local_148;
        }
        puVar22 = local_150 + (ulong)uVar42 * 10;
        if (local_150 != puVar22) {
          puVar48 = local_150 + 1;
          puVar52 = puVar46;
          do {
            if (puVar52 != (undefined8 *)0x0) {
              puVar14 = puVar52 + 3;
              *puVar52 = puVar48[-1];
              *(undefined4 *)(puVar52 + 2) = 0;
              *(undefined4 *)((long)puVar52 + 0x14) = 8;
              puVar52[1] = puVar14;
              uVar42 = *(uint *)(puVar48 + 1);
              if ((uVar42 != 0) && (puVar48 != puVar52 + 1)) {
                puVar18 = puVar48 + 2;
                if (puVar18 == (undefined8 *)*puVar48) {
                  uVar37 = (ulong)uVar42;
                  if (8 < uVar37) {
                    FUN_00ffe354(puVar52 + 1,puVar14,uVar37,4);
                    puVar18 = (undefined8 *)*puVar48;
                    puVar14 = (undefined8 *)puVar52[1];
                    uVar37 = (ulong)*(uint *)(puVar48 + 1);
                  }
                  if (uVar37 != 0) {
                    memcpy(puVar14,puVar18,uVar37 << 2);
                  }
                  *(uint *)(puVar52 + 2) = uVar42;
                  *(undefined4 *)(puVar48 + 1) = 0;
                }
                else {
                  puVar52[1] = (undefined8 *)*puVar48;
                  *(undefined4 *)(puVar52 + 2) = *(undefined4 *)(puVar48 + 1);
                  *(undefined4 *)((long)puVar52 + 0x14) = *(undefined4 *)((long)puVar48 + 0xc);
                  *puVar48 = puVar18;
                  *(undefined4 *)((long)puVar48 + 0xc) = 0;
                  *(undefined4 *)(puVar48 + 1) = 0;
                }
              }
              *(undefined4 *)(puVar52 + 7) = *(undefined4 *)(puVar48 + 6);
              puVar52[8] = puVar48[7];
              *(undefined4 *)(puVar52 + 9) = *(undefined4 *)(puVar48 + 8);
            }
            puVar18 = local_150;
            puVar14 = puVar48 + 9;
            puVar52 = puVar52 + 10;
            puVar48 = puVar48 + 10;
          } while (puVar22 != puVar14);
          puVar22 = local_150 + (ulong)local_148 * 10;
          while (puVar18 != puVar22) {
            puVar14 = puVar22 + -10;
            puVar48 = puVar22 + -9;
            puVar52 = puVar22 + -7;
            puVar22 = puVar14;
            if ((undefined8 *)*puVar48 != puVar52) {
              free((undefined8 *)*puVar48);
            }
          }
        }
        if (local_150 != local_140) {
          free(local_150);
        }
        local_150 = puVar46;
        local_144 = uVar50;
      }
      puVar46 = local_150 + (ulong)local_148 * 10;
      puVar22 = local_198;
      if (puVar46 != (undefined8 *)0x0) {
        local_150[(ulong)local_148 * 10] = local_1a0;
        puVar48 = puVar46 + 3;
        puVar46[1] = puVar48;
        *(undefined4 *)(puVar46 + 2) = 0;
        *(undefined4 *)((long)puVar46 + 0x14) = 8;
        iVar9 = (int)local_190;
        if (((int)local_190 == 0) || ((undefined8 **)(puVar46 + 1) == &local_198)) {
        }
        else {
          puVar22 = local_188;
          if (local_198 == local_188) {
            uVar37 = (ulong)local_190 & 0xffffffff;
            if (8 < uVar37) {
              FUN_00ffe354(puVar46 + 1,puVar48,uVar37,4);
              puVar48 = (undefined8 *)puVar46[1];
              uVar37 = (ulong)local_190 & 0xffffffff;
              puVar22 = local_198;
            }
            if (uVar37 != 0) {
              memcpy(puVar48,puVar22,uVar37 << 2);
              puVar22 = local_198;
            }
            *(int *)(puVar46 + 2) = iVar9;
            local_190 = (undefined4 *)((ulong)local_190 & 0xffffffff00000000);
          }
          else {
            puVar46[1] = local_198;
            *(int *)(puVar46 + 2) = (int)local_190;
            *(undefined4 *)((long)puVar46 + 0x14) = local_190._4_4_;
            local_190 = (undefined4 *)0x0;
            local_198 = local_188;
          }
        }
        *(undefined4 *)(puVar46 + 7) = local_168;
        puVar46[8] = local_160;
        *(int *)(puVar46 + 9) = local_158;
      }
      local_148 = local_148 + 1;
      if (puVar22 != local_188) {
        free(puVar22);
      }
      iVar9 = FUN_009faac0(local_150 + (ulong)local_148 * 10 + -10,lVar47);
      lVar47 = *(long *)(lVar47 + 0x68);
      iVar10 = iVar10 + iVar9;
    } while (lVar47 != 0);
  }
  if (1 < local_148) {
    lVar47 = 0;
    pcVar26 = *(code **)(**(long **)(**(long **)(param_1 + 0x78) + 0x10) + 0x70);
    if (pcVar26 != (code *)&LAB_005bb30c) {
      lVar47 = (*pcVar26)();
    }
    FUN_00ff1c1c(&local_1d8,iVar10);
    uVar42 = *(uint *)(param_2 + 0x70);
    if ((int)uVar42 < 0) {
      puVar13 = *(uint **)(*(long *)(*(long *)(param_1 + 0x78) + 0x18) +
                           ((ulong)uVar42 & 0x7fffffff) * 0x10 + 8);
    }
    else {
      puVar13 = *(uint **)(*(long *)(*(long *)(param_1 + 0x78) + 0xf8) + (ulong)uVar42 * 8);
    }
    for (; puVar13 != (uint *)0x0; puVar13 = *(uint **)(puVar13 + 6)) {
      bVar4 = *(byte *)((long)puVar13 + 3);
      if (-1 < (char)bVar4) {
        do {
          if (((bVar4 & 1) != 0) || ((bVar4 & 0x30) == 0)) {
            puVar46 = local_150 + (ulong)local_148 * 10;
            uVar42 = *(uint *)(*(long *)(lVar47 + 0xe8) + ((ulong)(*puVar13 >> 8) & 0xfff) * 4);
            if (local_150 != puVar46) {
              iVar10 = -1;
              puVar22 = local_150;
              do {
                plVar29 = (long *)puVar22[8];
                if ((uVar42 & *(uint *)(plVar29 + 0xe)) != 0) {
                  puVar21 = *(ulong **)(puVar13 + 2);
                  uVar5 = *(ushort *)((long)puVar21 + 0x36);
                  lVar51 = *(long *)(*(long *)(param_1 + 0x70) + 0x98);
                  puVar24 = puVar21;
                  if ((uVar5 >> 2 & 1) != 0) {
                    do {
                      puVar24 = (ulong *)(*puVar24 & 0xfffffffffffffff8);
                    } while ((*(ushort *)((long)puVar24 + 0x36) >> 2 & 1) != 0);
                  }
                  while ((uVar5 >> 3 & 1) != 0) {
                    puVar21 = (ulong *)puVar21[1];
                    uVar5 = *(ushort *)((long)puVar21 + 0x36);
                  }
                  while (((ulong *)puVar21[1] != puVar24 &&
                         ((ushort)(*(short *)puVar24[3] - 0xcU) < 2))) {
                    puVar24 = (ulong *)puVar24[1];
                  }
                  uVar50 = *(uint *)(lVar51 + 0x100);
                  lVar51 = *(long *)(lVar51 + 0xf0);
                  if (uVar50 == 0) {
LAB_00adf0dc:
                    lVar15 = lVar51 + (ulong)uVar50 * 0x10;
                  }
                  else {
                    uVar37 = (ulong)(((uint)((ulong)puVar24 >> 4) & 0xfffffff ^ (uint)puVar24 >> 9)
                                    & uVar50 - 1);
                    lVar15 = lVar51 + uVar37 * 0x10;
                    puVar21 = *(ulong **)(lVar51 + uVar37 * 0x10);
                    if (puVar21 != puVar24) {
                      if (puVar21 == (ulong *)&DAT_fffffffffffffff8) goto LAB_00adf0dc;
                      iVar9 = 1;
                      do {
                        uVar25 = (int)uVar37 + iVar9;
                        iVar9 = iVar9 + 1;
                        uVar37 = (ulong)(uVar25 & uVar50 - 1);
                        lVar15 = lVar51 + uVar37 * 0x10;
                        puVar21 = *(ulong **)(lVar51 + uVar37 * 0x10);
                        if (puVar21 == puVar24) goto LAB_00adf014;
                      } while (puVar21 != (ulong *)&DAT_fffffffffffffff8);
                      lVar15 = lVar51 + (ulong)uVar50 * 0x10;
                    }
                  }
LAB_00adf014:
                  uVar37 = *(ulong *)(lVar15 + 8) & 0xfffffffffffffff8;
                  if ((*puVar13 & 0x1000000) != 0) {
                    uVar31 = 2;
                    if ((*puVar13 & 0x40000000) == 0) {
                      uVar31 = 4;
                    }
                    uVar37 = uVar31 | uVar37;
                  }
                  puVar21 = (ulong *)FUN_009f8ac0(plVar29,uVar37);
                  if ((puVar21 != (ulong *)(*plVar29 + (ulong)*(uint *)(plVar29 + 1) * 0x18)) &&
                     ((*(uint *)((*puVar21 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar21 >> 1) & 3
                      ) <= (*(uint *)((uVar37 & 0xfffffffffffffff8) + 0x18) |
                           (uint)(uVar37 >> 1) & 3))) {
                    if ((uint *)puVar21[2] != (uint *)0x0) {
                      if (iVar10 == -1) {
                        iVar10 = *(int *)(puVar22[1] + (ulong)*(uint *)puVar21[2] * 4) +
                                 *(int *)(puVar22 + 9);
                      }
                      else {
                        iVar10 = FUN_00ff1ce0(&local_1d8,iVar10);
                      }
                    }
                  }
                }
                puVar22 = puVar22 + 10;
              } while (puVar46 != puVar22);
            }
          }
          puVar13 = *(uint **)(puVar13 + 6);
          while( true ) {
            if (puVar13 == (uint *)0x0) goto LAB_00adec90;
            bVar4 = *(byte *)((long)puVar13 + 3);
            if (-1 < (char)bVar4) break;
            puVar13 = *(uint **)(puVar13 + 6);
          }
        } while( true );
      }
    }
LAB_00adec90:
    FUN_00ff1d38(&local_1d8);
    uVar42 = local_1a8;
    if (1 < local_1a8) {
      lVar47 = *(long *)(param_1 + 0x78);
      uVar50 = 1;
      uVar37 = *(ulong *)(*(long *)(lVar47 + 0x18) +
                         ((ulong)*(uint *)(param_2 + 0x70) & 0x7fffffff) * 0x10);
      local_260 = 1;
      local_25c = 4;
      local_268 = local_258;
      local_258[0] = param_2;
      local_1a0 = (undefined8 *)param_2;
      do {
        uVar11 = FUN_00a828cc(lVar47,uVar37 & 0xfffffffffffffff8,"",0);
        uVar12 = uVar11 & 0x7fffffff;
        uVar25 = uVar12 + 1;
        lVar47 = *(long *)(param_1 + 0x70);
        uVar31 = (ulong)*(uint *)(lVar47 + 0x120);
        if (*(uint *)(lVar47 + 0x120) < uVar25) {
          uVar39 = (ulong)uVar25;
          if (uVar39 < uVar31) {
            *(uint *)(lVar47 + 0x120) = uVar25;
            goto LAB_00adf268;
          }
          if (uVar39 <= uVar31) goto LAB_00adf268;
          if (*(uint *)(lVar47 + 0x124) < uVar39) {
            FUN_00ffe354(lVar47 + 0x118,lVar47 + 0x128,uVar39,8);
            uVar31 = (ulong)*(uint *)(lVar47 + 0x120);
          }
          lVar51 = *(long *)(lVar47 + 0x118);
          uVar44 = *(undefined8 *)(lVar47 + 0x128);
          puVar22 = (undefined8 *)(lVar51 + uVar31 * 8);
          puVar46 = (undefined8 *)(lVar51 + uVar39 * 8);
          if (puVar22 != puVar46) {
            uVar27 = (ulong)puVar22 >> 3 & 1;
            uVar30 = (ulong)((long)puVar46 - (long)(puVar22 + 1)) >> 3;
            uVar39 = uVar30 + 1;
            uVar28 = uVar39;
            if (uVar27 < uVar39) {
              uVar28 = uVar27;
            }
            if (uVar39 < 7) {
              uVar28 = uVar39;
LAB_00adf34c:
              *puVar22 = uVar44;
              puVar46 = puVar22 + 1;
              if (uVar28 != 1) {
                puVar22[1] = uVar44;
                puVar46 = puVar22 + 2;
                if (uVar28 != 2) {
                  puVar22[2] = uVar44;
                  puVar46 = puVar22 + 3;
                  if (uVar28 != 3) {
                    puVar22[3] = uVar44;
                    puVar46 = puVar22 + 4;
                    if (uVar28 != 4) {
                      puVar22[4] = uVar44;
                      puVar46 = puVar22 + 5;
                      if (uVar28 == 6) {
                        puVar22[5] = uVar44;
                        puVar46 = puVar22 + 6;
                      }
                    }
                  }
                }
              }
              puVar22 = puVar46;
              if (uVar28 != uVar39) goto LAB_00adf3ac;
            }
            else {
              if (uVar28 != 0) goto LAB_00adf34c;
LAB_00adf3ac:
              uVar27 = ((uVar39 - uVar28) - 2 >> 1) + 1;
              if (uVar28 != uVar30) {
                uVar30 = 0;
                puVar46 = (undefined8 *)(lVar51 + (uVar28 + uVar31) * 8);
                do {
                  puVar46[1] = uVar44;
                  *puVar46 = uVar44;
                  uVar30 = uVar30 + 1;
                  puVar46 = puVar46 + 2;
                } while (uVar30 < uVar27);
                puVar22 = puVar22 + uVar27 * 2;
                if (uVar27 * 2 == uVar39 - uVar28) goto LAB_00adf3f8;
              }
              *puVar22 = uVar44;
            }
LAB_00adf3f8:
            lVar51 = *(long *)(lVar47 + 0x118);
          }
          *(uint *)(lVar47 + 0x120) = uVar25;
        }
        else {
LAB_00adf268:
          lVar51 = *(long *)(lVar47 + 0x118);
        }
        uVar44 = FUN_00a016b8(uVar11);
        *(undefined8 *)(lVar51 + (ulong)uVar12 * 8) = uVar44;
        local_1a0 = *(undefined8 **)(*(long *)(lVar47 + 0x118) + (ulong)uVar12 * 8);
        if (local_25c <= local_260) {
          FUN_00ffe354(&local_268,local_258,0,8);
        }
        uVar50 = uVar50 + 1;
        local_268[local_260] = (long)local_1a0;
        local_260 = local_260 + 1;
        if (uVar50 == uVar42) goto LAB_00adf41c;
        lVar47 = *(long *)(param_1 + 0x78);
      } while( true );
    }
  }
  uVar44 = 0;
  goto LAB_00adeca8;
LAB_00adf688:
  puVar45 = *(uint **)(puVar13 + 6);
  if (puVar45 == (uint *)0x0) {
LAB_00adf698:
    if ((bVar4 & 1) != 0) goto LAB_00adf6c8;
LAB_00adf6a0:
    if ((bVar4 & 0x30) == 0) goto LAB_00adf6c8;
  }
  else {
    do {
      if (-1 < *(char *)((long)puVar45 + 3)) goto LAB_00adf698;
      puVar45 = *(uint **)(puVar45 + 6);
    } while (puVar45 != (uint *)0x0);
    if ((bVar4 & 1) == 0) goto LAB_00adf6a0;
LAB_00adf6c8:
    puVar35 = *(ulong **)(puVar13 + 2);
    uVar5 = *(ushort *)((long)puVar35 + 0x36);
    lVar51 = *(long *)(*(long *)(param_1 + 0x70) + 0x98);
    puVar21 = puVar35;
    puVar24 = puVar35;
    if ((uVar5 >> 2 & 1) != 0) {
      do {
        puVar24 = (ulong *)(*puVar24 & 0xfffffffffffffff8);
      } while ((*(ushort *)((long)puVar24 + 0x36) >> 2 & 1) != 0);
    }
    while ((uVar5 >> 3 & 1) != 0) {
      uVar5 = *(ushort *)((long)puVar21[1] + 0x36);
      puVar21 = (ulong *)puVar21[1];
    }
    while (((ulong *)puVar21[1] != puVar24 && ((ushort)(*(short *)puVar24[3] - 0xcU) < 2))) {
      puVar24 = (ulong *)puVar24[1];
    }
    uVar50 = *(uint *)(lVar51 + 0x100);
    lVar51 = *(long *)(lVar51 + 0xf0);
    if (uVar50 == 0) {
LAB_00ae0ef8:
      lVar15 = lVar51 + (ulong)uVar50 * 0x10;
    }
    else {
      uVar31 = (ulong)(((uint)((ulong)puVar24 >> 4) & 0xfffffff ^ (uint)puVar24 >> 9) & uVar50 - 1);
      lVar15 = lVar51 + uVar31 * 0x10;
      puVar21 = *(ulong **)(lVar51 + uVar31 * 0x10);
      if (puVar24 != puVar21) {
        if (puVar21 != (ulong *)&DAT_fffffffffffffff8) {
          iVar10 = 1;
          do {
            uVar25 = (int)uVar31 + iVar10;
            iVar10 = iVar10 + 1;
            uVar31 = (ulong)(uVar25 & uVar50 - 1);
            lVar15 = lVar51 + uVar31 * 0x10;
            puVar21 = *(ulong **)(lVar51 + uVar31 * 0x10);
            if (puVar21 == puVar24) goto LAB_00adf76c;
          } while (puVar21 != (ulong *)&DAT_fffffffffffffff8);
        }
        goto LAB_00ae0ef8;
      }
    }
LAB_00adf76c:
    uVar31 = *(ulong *)(lVar15 + 8) & 0xfffffffffffffff8;
    if ((bVar4 & 1) != 0) {
      uVar39 = 2;
      if ((bVar4 & 0x40) == 0) {
        uVar39 = 4;
      }
      uVar31 = uVar39 | uVar31;
    }
    puVar46 = local_150 + (ulong)local_148 * 10;
    uVar50 = *(uint *)(*(long *)(lVar47 + 0xe8) + ((ulong)(*puVar13 >> 8) & 0xfff) * 4);
    if (local_150 != puVar46) {
      puVar22 = local_150;
      do {
        plVar29 = (long *)puVar22[8];
        if (((((uVar50 & *(uint *)(plVar29 + 0xe)) != 0) &&
             (puVar21 = (ulong *)FUN_009f8ac0(plVar29,uVar31),
             puVar21 != (ulong *)(*plVar29 + (ulong)*(uint *)(plVar29 + 1) * 0x18))) &&
            ((*(uint *)((*puVar21 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar21 >> 1) & 3) <=
             ((uint)(uVar31 >> 1) & 3 | *(uint *)((uVar31 & 0xfffffffffffffff8) + 0x18)))) &&
           ((uint *)puVar21[2] != (uint *)0x0)) {
          lVar51 = (ulong)*(uint *)(local_1d8 +
                                   (ulong)(uint)(*(int *)(puVar22[1] +
                                                         (ulong)*(uint *)puVar21[2] * 4) +
                                                *(int *)(puVar22 + 9)) * 4) << 3;
          goto LAB_00ae0e74;
        }
        puVar22 = puVar22 + 10;
      } while (puVar46 != puVar22);
    }
    lVar51 = 0x7fffffff8;
LAB_00ae0e74:
    uVar50 = *(uint *)(*(long *)((long)local_268 + lVar51) + 0x70);
    FUN_00a78440(puVar13,uVar50);
    if (((*puVar13 & 0xf00000) != 0) && (uVar42 != uVar50)) {
      uVar31 = FUN_00a5a980(puVar35,(long)puVar13 - puVar35[5] >> 5);
      FUN_00a78440(puVar35[5] + (uVar31 & 0xffffffff) * 0x20,uVar50);
      if ((int)uVar42 < 0) {
        puVar45 = *(uint **)(*(long *)(*(long *)(param_1 + 0x78) + 0x18) +
                             (uVar37 & 0x7fffffff) * 0x10 + 8);
      }
      else {
        puVar45 = *(uint **)(*(long *)(*(long *)(param_1 + 0x78) + 0xf8) + uVar37 * 8);
      }
      while( true ) {
        if (puVar45 == (uint *)0x0) goto LAB_00adf470;
        if (-1 < *(char *)((long)puVar45 + 3)) break;
        puVar45 = *(uint **)(puVar45 + 6);
      }
    }
  }
  if (puVar45 == (uint *)0x0) goto LAB_00adf470;
  bVar4 = *(byte *)((long)puVar45 + 3);
  puVar13 = puVar45;
  goto LAB_00adf688;
LAB_00adff4c:
  if (((bVar4 & 1) != 0) && ((*puVar13 >> 8 & 0xfff) != 0)) {
    if ((bVar4 >> 4 & 1) == 0) {
      puVar21 = *(ulong **)(puVar13 + 2);
      uVar5 = *(ushort *)((long)puVar21 + 0x36);
      lVar15 = *(long *)(*(long *)(param_1 + 0x70) + 0x98);
      puVar24 = puVar21;
      if ((uVar5 >> 2 & 1) != 0) {
        do {
          puVar24 = (ulong *)(*puVar24 & 0xfffffffffffffff8);
        } while ((*(ushort *)((long)puVar24 + 0x36) >> 2 & 1) != 0);
      }
      while ((uVar5 >> 3 & 1) != 0) {
        puVar21 = (ulong *)puVar21[1];
        uVar5 = *(ushort *)((long)puVar21 + 0x36);
      }
      while (((ulong *)puVar21[1] != puVar24 && ((ushort)(*(short *)puVar24[3] - 0xcU) < 2))) {
        puVar24 = (ulong *)puVar24[1];
      }
      uVar42 = *(uint *)(lVar15 + 0x100);
      lVar15 = *(long *)(lVar15 + 0xf0);
      if (uVar42 == 0) {
LAB_00ae0c54:
        lVar20 = lVar15 + (ulong)uVar42 * 0x10;
      }
      else {
        uVar31 = (ulong)(((uint)((ulong)puVar24 >> 4) & 0xfffffff ^ (uint)puVar24 >> 9) & uVar42 - 1
                        );
        lVar20 = lVar15 + uVar31 * 0x10;
        puVar21 = *(ulong **)(lVar15 + uVar31 * 0x10);
        if (puVar24 != puVar21) {
          if (puVar21 != (ulong *)&DAT_fffffffffffffff8) {
            iVar10 = 1;
            do {
              uVar50 = (int)uVar31 + iVar10;
              iVar10 = iVar10 + 1;
              uVar31 = (ulong)(uVar50 & uVar42 - 1);
              lVar20 = lVar15 + uVar31 * 0x10;
              puVar21 = *(ulong **)(lVar15 + uVar31 * 0x10);
              if (puVar24 == puVar21) goto LAB_00ae0bd4;
            } while (puVar21 != (ulong *)&DAT_fffffffffffffff8);
          }
          goto LAB_00ae0c54;
        }
      }
LAB_00ae0bd4:
      uVar31 = *(ulong *)(lVar20 + 8);
      plVar29 = *(long **)(lVar16 + 0x68);
      if (plVar29 != (long *)0x0) {
        do {
          puVar21 = (ulong *)FUN_009f8ac0(plVar29,uVar31);
          if ((puVar21 != (ulong *)(*plVar29 + (ulong)*(uint *)(plVar29 + 1) * 0x18)) &&
             ((*(uint *)((*puVar21 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar21 >> 1) & 3) <=
              ((uint)(uVar31 >> 1) & 3 | *(uint *)((uVar31 & 0xfffffffffffffff8) + 0x18))))
          goto LAB_00adff60;
          plVar29 = (long *)plVar29[0xd];
        } while (plVar29 != (long *)0x0);
      }
      *(byte *)((long)puVar13 + 3) = *(byte *)((long)puVar13 + 3) | 0x10;
    }
LAB_00adff60:
    if ((*(byte *)((long)puVar13 + 3) & *(byte *)((long)puVar13 + 3) >> 2 & 1) == 0) {
      puVar21 = *(ulong **)(puVar13 + 2);
      uVar5 = *(ushort *)((long)puVar21 + 0x36);
      lVar15 = *(long *)(*(long *)(param_1 + 0x70) + 0x98);
      puVar24 = puVar21;
      if ((uVar5 >> 2 & 1) != 0) {
        do {
          puVar24 = (ulong *)(*puVar24 & 0xfffffffffffffff8);
        } while ((*(ushort *)((long)puVar24 + 0x36) >> 2 & 1) != 0);
      }
      while ((uVar5 >> 3 & 1) != 0) {
        puVar21 = (ulong *)puVar21[1];
        uVar5 = *(ushort *)((long)puVar21 + 0x36);
      }
      while (((ulong *)puVar21[1] != puVar24 && ((ushort)(*(short *)puVar24[3] - 0xcU) < 2))) {
        puVar24 = (ulong *)puVar24[1];
      }
      uVar42 = *(uint *)(lVar15 + 0x100);
      lVar15 = *(long *)(lVar15 + 0xf0);
      if (uVar42 == 0) {
LAB_00ae0e2c:
        lVar20 = lVar15 + (ulong)uVar42 * 0x10;
      }
      else {
        uVar31 = (ulong)(((uint)((ulong)puVar24 >> 4) & 0xfffffff ^ (uint)puVar24 >> 9) & uVar42 - 1
                        );
        lVar20 = lVar15 + uVar31 * 0x10;
        puVar21 = *(ulong **)(lVar15 + uVar31 * 0x10);
        if (puVar24 != puVar21) {
          if (puVar21 != (ulong *)&DAT_fffffffffffffff8) {
            iVar10 = 1;
            do {
              uVar50 = (int)uVar31 + iVar10;
              iVar10 = iVar10 + 1;
              uVar31 = (ulong)(uVar50 & uVar42 - 1);
              lVar20 = lVar15 + uVar31 * 0x10;
              puVar21 = *(ulong **)(lVar15 + uVar31 * 0x10);
              if (puVar24 == puVar21) goto LAB_00ae0ac0;
            } while (puVar21 != (ulong *)&DAT_fffffffffffffff8);
          }
          goto LAB_00ae0e2c;
        }
      }
LAB_00ae0ac0:
      uVar31 = *(ulong *)(lVar20 + 8) & 0xfffffffffffffff8;
      for (plVar29 = *(long **)(lVar16 + 0x68); plVar29 != (long *)0x0;
          plVar29 = (long *)plVar29[0xd]) {
        puVar21 = (ulong *)FUN_009f8ac0(plVar29,uVar31 | 6);
        if ((puVar21 != (ulong *)(*plVar29 + (ulong)*(uint *)(plVar29 + 1) * 0x18)) &&
           ((*(uint *)((*puVar21 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar21 >> 1) & 3) <=
            (*(uint *)(uVar31 + 0x18) | 3))) goto LAB_00adff6c;
      }
      *(byte *)((long)puVar13 + 3) = *(byte *)((long)puVar13 + 3) | 4;
    }
  }
LAB_00adff6c:
  puVar13 = *(uint **)(puVar13 + 6);
  while( true ) {
    if (puVar13 == (uint *)0x0) goto joined_r0x00adff88;
    bVar4 = *(byte *)((long)puVar13 + 3);
    if (-1 < (char)bVar4) break;
    puVar13 = *(uint **)(puVar13 + 6);
  }
  goto LAB_00adff4c;
LAB_00adf41c:
  plVar29 = *(long **)(param_1 + 0x78);
  pcVar26 = *(code **)(**(long **)(*plVar29 + 0x10) + 0x70);
  if (pcVar26 == (code *)&LAB_005bb30c) {
    lVar47 = 0;
  }
  else {
    lVar47 = (*pcVar26)();
    plVar29 = *(long **)(param_1 + 0x78);
  }
  uVar42 = *(uint *)(*local_268 + 0x70);
  uVar37 = (ulong)uVar42;
  if ((int)uVar42 < 0) {
    puVar13 = *(uint **)(plVar29[3] + (uVar37 & 0x7fffffff) * 0x10 + 8);
  }
  else {
    puVar13 = *(uint **)(plVar29[0x1f] + (ulong)uVar42 * 8);
  }
  for (; puVar13 != (uint *)0x0; puVar13 = *(uint **)(puVar13 + 6)) {
    bVar4 = *(byte *)((long)puVar13 + 3);
    if (-1 < (char)bVar4) {
      goto LAB_00adf688;
    }
  }
LAB_00adf470:
  puVar46 = local_150 + (ulong)local_148 * 10;
  local_1a0 = &local_190;
  local_230 = 0;
  local_22c = 8;
  local_198 = (undefined8 *)&DAT_800000000;
  lVar47 = *(long *)(param_1 + 0x70);
  local_238 = auStack_228;
  if (local_150 != puVar46) {
    uVar50 = local_1a8 - 1;
    uVar37 = (ulong)uVar50;
    puVar48 = (undefined8 *)local_150[8];
    uVar42 = *(uint *)(puVar48 + 9);
    lVar51 = NEON_shl(uVar37,3);
    local_230 = 0;
    puVar22 = local_150;
    if (8 < uVar42) goto LAB_00adfc14;
LAB_00adf52c:
    uVar31 = (ulong)local_198 >> 0x20;
    local_198 = (undefined8 *)(uVar31 << 0x20);
    if (uVar50 != 0) {
      lVar15 = 0;
      if (uVar31 < uVar37) {
        FUN_00ffe354(&local_1a0,&local_190,uVar37,8);
        lVar15 = ((ulong)local_198 & 0xffffffff) << 3;
      }
      pvVar23 = (void *)((long)local_1a0 + lVar15);
      if (pvVar23 != (void *)((long)local_1a0 + lVar51)) {
        memset(pvVar23,0,
               (((long)local_1a0 + lVar51) - ((long)pvVar23 + 8) & 0xfffffffffffffff8U) + 8);
      }
      local_198 = (undefined8 *)CONCAT44(local_198._4_4_,uVar50);
    }
    if (uVar42 != 0) {
      lVar16 = ((ulong)(uVar42 - 1) + 1) * 8;
      lVar15 = 0;
      do {
        while( true ) {
          uVar42 = *(uint *)(local_1d8 +
                            (ulong)(uint)(*(int *)(puVar22[1] +
                                                  (ulong)**(uint **)(puVar48[8] + lVar15) * 4) +
                                         *(int *)(puVar22 + 9)) * 4);
          local_270 = (uint *)CONCAT44(local_270._4_4_,uVar42);
          if (local_22c <= local_230) {
            FUN_00ffe354(&local_238,auStack_228,0,4);
          }
          puVar52 = local_1a0;
          *(undefined4 *)(local_238 + (ulong)local_230 * 4) = local_270._0_4_;
          local_230 = local_230 + 1;
          if ((uVar42 != 0) && (local_1a0[uVar42 - 1] == 0)) break;
          lVar15 = lVar15 + 8;
          if (lVar15 == lVar16) goto LAB_00adf9a4;
        }
        uVar3 = *(undefined4 *)(puVar48 + 0xe);
        lVar40 = local_268[uVar42];
        *(long *)(lVar47 + 0x100) = *(long *)(lVar47 + 0x100) + 0x78;
        lVar32 = *(long *)(lVar47 + 0xb0);
        lVar20 = (lVar32 + 0xfU & 0xfffffffffffffff0) - lVar32;
        if ((ulong)(*(long *)(lVar47 + 0xb8) - lVar32) < lVar20 + 0x78U) {
          uVar25 = *(uint *)(lVar47 + 200);
          sVar36 = 0x40000000000;
          if (uVar25 >> 7 < 0x1e) {
            sVar36 = 0x1000L << ((ulong)(uVar25 >> 7) & 0x3f);
          }
          piVar17 = malloc(sVar36);
          if (piVar17 == (int *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar25 = *(uint *)(lVar47 + 200);
          }
          local_208 = piVar17;
          if (*(uint *)(lVar47 + 0xcc) <= uVar25) {
            FUN_00ffe354(lVar47 + 0xc0,lVar47 + 0xd0,0,8);
            uVar25 = *(uint *)(lVar47 + 200);
          }
          plVar29 = (long *)((long)piVar17 + 0xfU & 0xfffffffffffffff0);
          *(int **)(*(long *)(lVar47 + 0xc0) + (ulong)uVar25 * 8) = local_208;
          *(int *)(lVar47 + 200) = *(int *)(lVar47 + 200) + 1;
          *(size_t *)(lVar47 + 0xb8) = (long)piVar17 + sVar36;
          *(long **)(lVar47 + 0xb0) = plVar29 + 0xf;
        }
        else {
          plVar29 = (long *)(lVar32 + lVar20);
          *(long **)(lVar47 + 0xb0) = plVar29 + 0xf;
        }
        *(undefined4 *)((long)plVar29 + 0xc) = 2;
        *(undefined4 *)((long)plVar29 + 0x4c) = 2;
        lVar15 = lVar15 + 8;
        *(undefined4 *)(plVar29 + 1) = 0;
        plVar29[0xd] = 0;
        *(undefined4 *)(plVar29 + 0xe) = uVar3;
        *plVar29 = (long)(plVar29 + 2);
        *(undefined4 *)(plVar29 + 9) = 0;
        plVar29[0xc] = 0;
        plVar29[8] = (long)(plVar29 + 10);
        plVar29[0xd] = *(long *)(lVar40 + 0x68);
        *(long **)(lVar40 + 0x68) = plVar29;
        puVar52[uVar42 - 1] = plVar29;
      } while (lVar15 != lVar16);
    }
LAB_00adf9a4:
    puVar52 = local_1a0;
    uVar42 = local_230;
    local_200 = 0;
    local_208 = local_1f8;
    local_1fc = 8;
    if (local_230 != 0) {
      uVar31 = (ulong)local_230;
      if (8 < uVar31) {
        FUN_00ffe354(&local_208,local_208,uVar31,4);
        uVar31 = (ulong)local_230;
      }
      if (uVar31 != 0) {
        memcpy(local_208,local_238,uVar31 << 2);
      }
      local_200 = uVar42;
    }
    puVar18 = (undefined8 *)*puVar48;
    puVar14 = puVar18 + (ulong)*(uint *)(puVar48 + 1) * 3;
    if (puVar18 == puVar14) {
      puVar38 = puVar18;
    }
    else {
      iVar10 = local_208[*(uint *)puVar18[2]];
      puVar2 = puVar18;
      while (puVar7 = puVar2, iVar10 == 0) {
        puVar38 = puVar2 + 3;
        if (puVar14 == puVar38) goto LAB_00adfae4;
        iVar10 = local_208[*(uint *)puVar2[5]];
        puVar2 = puVar38;
      }
      while( true ) {
        if (iVar10 == 0) {
          uVar44 = puVar2[1];
          *puVar7 = *puVar2;
          puVar7[1] = uVar44;
          puVar38 = puVar7 + 3;
          puVar7[2] = puVar2[2];
        }
        else {
          plVar29 = (long *)puVar52[iVar10 - 1];
          uVar42 = *(uint *)(plVar29 + 1);
          if (*(uint *)((long)plVar29 + 0xc) <= uVar42) {
            FUN_00ffe354(plVar29,plVar29 + 2,0,0x18);
            uVar42 = *(uint *)(plVar29 + 1);
          }
          uVar44 = puVar2[1];
          puVar18 = (undefined8 *)(*plVar29 + (ulong)uVar42 * 0x18);
          *puVar18 = *puVar2;
          puVar18[1] = uVar44;
          puVar18[2] = puVar2[2];
          *(int *)(plVar29 + 1) = (int)plVar29[1] + 1;
          puVar38 = puVar7;
        }
        if (puVar14 == puVar2 + 3) break;
        iVar10 = local_208[*(uint *)puVar2[5]];
        puVar2 = puVar2 + 3;
        puVar7 = puVar38;
      }
      puVar18 = (undefined8 *)*puVar48;
      lVar15 = (long)puVar18 + ((ulong)*(uint *)(puVar48 + 1) * 0x18 - (long)puVar14);
      if (0 < (lVar15 >> 3) * -0x5555555555555555) {
        lVar16 = 0;
        do {
          puVar18 = (undefined8 *)((long)puVar14 + lVar16);
          puVar2 = (undefined8 *)((long)puVar38 + lVar16);
          lVar16 = lVar16 + 0x18;
          uVar44 = puVar18[1];
          *puVar2 = *puVar18;
          puVar2[1] = uVar44;
          puVar2[2] = puVar18[2];
        } while (lVar16 != lVar15);
        puVar18 = (undefined8 *)*puVar48;
        puVar38 = (undefined8 *)((long)puVar38 + lVar16);
      }
    }
LAB_00adfae4:
    uVar42 = *(uint *)(puVar48 + 9);
    *(int *)(puVar48 + 1) = (int)((long)puVar38 - (long)puVar18 >> 3) * -0x55555555;
    if (uVar42 != 0) {
      iVar10 = *local_208;
      if (iVar10 == 0) {
        uVar25 = 0;
        piVar17 = local_208;
        do {
          piVar17 = piVar17 + 1;
          uVar25 = uVar25 + 1;
          if (uVar25 == uVar42) {
            uVar39 = (ulong)uVar42;
            uVar31 = (ulong)uVar42;
            bVar8 = true;
            goto LAB_00adfc6c;
          }
          iVar10 = *piVar17;
        } while (iVar10 == 0);
      }
      else {
        uVar25 = 0;
      }
      uVar12 = uVar25;
      while( true ) {
        local_270 = *(uint **)(puVar48[8] + (ulong)uVar12 * 8);
        if (iVar10 == 0) {
          *local_270 = uVar25;
          *(uint **)(puVar48[8] + (ulong)uVar25 * 8) = local_270;
          uVar25 = uVar25 + 1;
        }
        else {
          *local_270 = *(uint *)(puVar52[iVar10 - 1U] + 0x48);
          lVar15 = puVar52[iVar10 - 1U];
          uVar11 = *(uint *)(lVar15 + 0x48);
          if (*(uint *)(lVar15 + 0x4c) <= uVar11) {
            FUN_00ffe354(lVar15 + 0x40,lVar15 + 0x50,0,8);
            uVar11 = *(uint *)(lVar15 + 0x48);
          }
          *(uint **)(*(long *)(lVar15 + 0x40) + (ulong)uVar11 * 8) = local_270;
          *(int *)(lVar15 + 0x48) = *(int *)(lVar15 + 0x48) + 1;
        }
        if (uVar42 == uVar12 + 1) break;
        uVar12 = uVar12 + 1;
        iVar10 = local_208[uVar12];
      }
      uVar39 = (ulong)uVar25;
      uVar31 = (ulong)*(uint *)(puVar48 + 9);
      bVar8 = uVar39 == uVar31;
      uVar42 = uVar25;
      if (uVar31 <= uVar39) {
LAB_00adfc6c:
        if (bVar8) goto LAB_00adfbd0;
        if (*(uint *)((long)puVar48 + 0x4c) < uVar39) {
          FUN_00ffe354(puVar48 + 8,puVar48 + 10,uVar39,8);
          uVar31 = (ulong)*(uint *)(puVar48 + 9);
        }
        lVar15 = puVar48[8];
        for (puVar52 = (undefined8 *)(lVar15 + uVar31 * 8);
            puVar52 != (undefined8 *)(lVar15 + uVar39 * 8); puVar52 = puVar52 + 1) {
          if (puVar52 != (undefined8 *)0x0) {
            *puVar52 = 0;
          }
        }
      }
      *(uint *)(puVar48 + 9) = uVar42;
    }
LAB_00adfbd0:
    if (local_208 != local_1f8) {
      free(local_208);
    }
    puVar52 = puVar22 + 10;
    if (puVar46 != puVar52) {
      puVar48 = (undefined8 *)puVar22[0x12];
      local_230 = 0;
      uVar42 = *(uint *)(puVar48 + 9);
      puVar22 = puVar52;
      if (local_22c < uVar42) {
LAB_00adfc14:
        local_230 = 0;
        FUN_00ffe354(&local_238,auStack_228,uVar42,4);
      }
      goto LAB_00adf52c;
    }
    if (local_1a0 != &local_190) {
      free(local_1a0);
    }
  }
  if (local_238 != auStack_228) {
    free(local_238);
  }
  local_2c0 = 0;
  local_2b8 = 0;
  lVar51 = *(long *)(param_1 + 0x70);
  uVar37 = (ulong)local_260;
  lVar47 = *(long *)(lVar51 + 0x98);
  if (uVar37 != 0) {
    do {
      lVar16 = *(long *)((long)local_268 + local_2c0);
      uVar42 = *(uint *)(lVar16 + 0x70);
      FUN_009fb678();
      for (lVar15 = *(long *)(lVar16 + 0x68); lVar15 != 0; lVar15 = *(long *)(lVar15 + 0x68)) {
        uVar25 = *(uint *)(lVar15 + 0x48);
        uVar50 = 0;
        if (uVar25 != 0) {
          do {
            uVar39 = *(ulong *)(*(long *)(*(long *)(lVar15 + 0x40) + (ulong)uVar50 * 8) + 8);
            uVar31 = uVar39 & 0xfffffffffffffff8;
            if ((uVar31 != 0) && ((uVar39 >> 1 & 3) == 0)) {
              if (*(long *)(uVar31 + 0x10) == 0) {
                uVar12 = *(uint *)(lVar47 + 0x1a0);
                puVar21 = *(ulong **)(lVar47 + 0x198);
                puVar24 = puVar21 + (ulong)uVar12 * 2;
                for (lVar20 = (long)((ulong)uVar12 * 0x10) >> 4; 0 < lVar20;
                    lVar20 = (lVar20 - lVar32) + -1) {
                  while (lVar32 = lVar20 >> 1,
                        *(uint *)(uVar31 + 0x18) <=
                        (*(uint *)((puVar21[lVar32 * 2] & 0xfffffffffffffff8) + 0x18) |
                        (uint)(puVar21[lVar32 * 2] >> 1) & 3)) {
                    lVar20 = lVar32;
                    if (lVar32 == 0) goto LAB_00ae0890;
                  }
                  puVar21 = puVar21 + lVar32 * 2 + 2;
                }
LAB_00ae0890:
                if (puVar24 == puVar21) {
                  if (uVar12 != 0) {
                    puVar21 = puVar21 + -2;
                  }
                }
                else if (*(uint *)(uVar31 + 0x18) <
                         (*(uint *)((*puVar21 & 0xfffffffffffffff8) + 0x18) |
                         (uint)(*puVar21 >> 1) & 3)) {
                  puVar21 = puVar21 + -2;
                }
                local_300 = puVar21[1];
              }
              else {
                local_300 = *(ulong *)(*(long *)(uVar31 + 0x10) + 0x20);
              }
              plVar29 = *(long **)(local_300 + 0x40);
              plVar19 = *(long **)(local_300 + 0x48);
              if (plVar29 != plVar19) {
LAB_00adfe44:
                do {
                  lVar20 = *plVar29;
                  puVar46 = *(undefined8 **)
                             (*(long *)(lVar47 + 0x108) + (ulong)*(uint *)(lVar20 + 0x30) * 0x10 + 8
                             );
                  uVar31 = (ulong)puVar46 >> 1 & 3;
                  if (uVar31 == 0) {
                    uVar31 = *(ulong *)((ulong)puVar46 & 0xfffffffffffffff8) | 6;
                  }
                  else {
                    uVar25 = (int)uVar31 - 1;
                    uVar31 = -(ulong)(uVar25 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar25 << 1 |
                             (ulong)puVar46 & 0xfffffffffffffff8;
                  }
                  plVar49 = *(long **)(lVar16 + 0x68);
                  if (plVar49 != (long *)0x0) {
                    do {
                      puVar21 = (ulong *)FUN_009f8ac0(plVar49,uVar31);
                      if ((puVar21 != (ulong *)(*plVar49 + (ulong)*(uint *)(plVar49 + 1) * 0x18)) &&
                         ((*(uint *)((*puVar21 & 0xfffffffffffffff8) + 0x18) |
                          (uint)(*puVar21 >> 1) & 3) <=
                          ((uint)(uVar31 >> 1) & 3 | *(uint *)((uVar31 & 0xfffffffffffffff8) + 0x18)
                          ))) goto LAB_00adfee4;
                      plVar49 = (long *)plVar49[0xd];
                    } while (plVar49 != (long *)0x0);
                  }
                  puVar21 = (ulong *)FUN_00aa92a8(lVar20,local_300,uVar42);
                  local_208 = (int *)0x0;
                  uVar44 = *(undefined8 *)(lVar20 + 0x38);
                  puVar24 = (ulong *)FUN_00a510d4(uVar44,*(long *)(*(long *)(param_1 + 0x80) + 8) +
                                                         0x240,&local_208,0);
                  FUN_00a240d8(lVar20 + 0x10,puVar24);
                  uVar31 = *puVar21;
                  puVar24[1] = (ulong)puVar21;
                  *puVar24 = *puVar24 & 7 | uVar31 & 0xfffffffffffffff8;
                  *(ulong **)((uVar31 & 0xfffffffffffffff8) + 8) = puVar24;
                  *puVar21 = (ulong)puVar24 | *puVar21 & 7;
                  local_198 = (undefined8 *)0x0;
                  local_190 = (undefined4 *)0x0;
                  local_188[0] = 0;
                  local_1a0 = (undefined8 *)CONCAT44(uVar42,0x1000000);
                  FUN_00a5f49c(puVar24,uVar44,&local_1a0);
                  if (local_208 != (int *)0x0) {
                    FUN_00ef1b74(&local_208);
                  }
                  puVar21 = *(ulong **)(puVar24[4] + 0x20);
                  lVar20 = *(long *)(*(long *)(param_1 + 0x70) + 0x98);
                  if (puVar24 != puVar21) {
                    uVar25 = *(uint *)(lVar20 + 0x100);
                    lVar32 = *(long *)(lVar20 + 0xf0);
                    puVar35 = puVar24;
                    do {
                      puVar35 = (ulong *)(*puVar35 & 0xfffffffffffffff8);
                      if ((puVar35 == (ulong *)0x0) || (((uint)*puVar35 >> 2 & 1) == 0)) {
                        while ((*(ushort *)((long)puVar35 + 0x36) >> 2 & 1) != 0) {
                          puVar35 = (ulong *)(*puVar35 & 0xfffffffffffffff8);
                        }
                      }
                      if (uVar25 != 0) {
                        uVar31 = (ulong)(((uint)((ulong)puVar35 >> 4) & 0xfffffff ^
                                         (uint)puVar35 >> 9) & uVar25 - 1);
                        lVar40 = uVar31 * 0x10;
                        if (puVar35 == *(ulong **)(lVar32 + lVar40)) {
LAB_00ae0150:
                          if (lVar32 + (ulong)uVar25 * 0x10 != lVar32 + lVar40) {
                            uVar31 = *(ulong *)(lVar32 + lVar40 + 8);
                            goto LAB_00ae0170;
                          }
                        }
                        else if (*(ulong **)(lVar32 + lVar40) != (ulong *)&DAT_fffffffffffffff8) {
                          iVar10 = 1;
                          do {
                            uVar12 = (int)uVar31 + iVar10;
                            iVar10 = iVar10 + 1;
                            uVar31 = (ulong)(uVar12 & uVar25 - 1);
                            lVar40 = uVar31 * 0x10;
                            if (puVar35 == *(ulong **)(lVar32 + lVar40)) goto LAB_00ae0150;
                          } while (*(ulong **)(lVar32 + lVar40) != (ulong *)&DAT_fffffffffffffff8);
                        }
                      }
                    } while (puVar21 != puVar35);
                  }
                  uVar31 = *(ulong *)(*(long *)(lVar20 + 0x108) +
                                     (ulong)*(uint *)(puVar24[4] + 0x30) * 0x10);
LAB_00ae0170:
                  plVar49 = *(long **)((uVar31 & 0xfffffffffffffff8) + 8);
                  iVar10 = *(int *)((uVar31 & 0xfffffffffffffff8) + 0x18);
                  lVar32 = plVar49[3];
                  *(long *)(lVar20 + 0xc0) = *(long *)(lVar20 + 0xc0) + 0x20;
                  lVar40 = *(long *)(lVar20 + 0x70);
                  uVar25 = (uint)((int)lVar32 - iVar10) >> 1;
                  lVar32 = (lVar40 + 7U & 0xfffffffffffffff8) - lVar40;
                  if ((ulong)(*(long *)(lVar20 + 0x78) - lVar40) < lVar32 + 0x20U) {
                    uVar12 = *(uint *)(lVar20 + 0x88);
                    sVar36 = 0x40000000000;
                    if (uVar12 >> 7 < 0x1e) {
                      sVar36 = 0x1000L << ((ulong)(uVar12 >> 7) & 0x3f);
                    }
                    puVar22 = malloc(sVar36);
                    if (puVar22 == (undefined8 *)0x0) {
                      FUN_00fec3b8("Allocation failed",1);
                      uVar12 = *(uint *)(lVar20 + 0x88);
                    }
                    local_1a0 = puVar22;
                    if (*(uint *)(lVar20 + 0x8c) <= uVar12) {
                      FUN_00ffe354(lVar20 + 0x80,lVar20 + 0x90,0,8);
                      uVar12 = *(uint *)(lVar20 + 0x88);
                    }
                    plVar41 = (long *)((long)puVar22 + 7U & 0xfffffffffffffff8);
                    *(undefined8 **)(*(long *)(lVar20 + 0x80) + (ulong)uVar12 * 8) = local_1a0;
                    *(int *)(lVar20 + 0x88) = *(int *)(lVar20 + 0x88) + 1;
                    *(size_t *)(lVar20 + 0x78) = (long)puVar22 + sVar36;
                    *(long **)(lVar20 + 0x70) = plVar41 + 4;
                  }
                  else {
                    plVar41 = (long *)(lVar40 + lVar32);
                    *(long **)(lVar20 + 0x70) = plVar41 + 4;
                  }
                  if (plVar41 != (long *)0x0) {
                    *plVar41 = 0;
                    plVar41[1] = 0;
                    plVar41[2] = (long)puVar24;
                    *(uint *)(plVar41 + 3) = (uVar25 & 0xfffffffc) + iVar10;
                  }
                  lVar32 = *plVar49;
                  *plVar41 = lVar32;
                  plVar41[1] = (long)plVar49;
                  *(long **)(lVar32 + 8) = plVar41;
                  *plVar49 = (long)plVar41;
                  if ((uVar25 & 0xfffffffc) == 0) {
                    FUN_00af11e0(lVar20,plVar41);
                  }
                  uVar25 = *(uint *)(lVar20 + 0x100);
                  puVar21 = *(ulong **)(lVar20 + 0xf0);
                  uVar12 = (uint)puVar24;
                  if (uVar25 == 0) {
LAB_00ae05a0:
                    uVar11 = uVar25 * 2 - 1;
                    uVar11 = uVar11 | uVar11 >> 1;
                    uVar11 = uVar11 | uVar11 >> 2;
                    uVar11 = uVar11 | uVar11 >> 4;
                    uVar11 = uVar11 | uVar11 >> 8;
                    uVar11 = (uVar11 | uVar11 >> 0x10) + 1;
                    if (uVar11 < 0x40) {
                      uVar11 = 0x40;
                    }
                    *(uint *)(lVar20 + 0x100) = uVar11;
                    puVar22 = operator_new((ulong)uVar11 << 4);
                    *(undefined8 **)(lVar20 + 0xf0) = puVar22;
                    if (puVar21 == (ulong *)0x0) {
                      uVar25 = *(uint *)(lVar20 + 0x100);
                      *(undefined4 *)(lVar20 + 0xf8) = 0;
                      *(undefined4 *)(lVar20 + 0xfc) = 0;
                      puVar48 = puVar22 + (ulong)uVar25 * 2;
                      if (puVar22 != puVar48) {
                        do {
                          if (puVar22 != (undefined8 *)0x0) {
                            *puVar22 = 0xfffffffffffffff8;
                          }
                          puVar22 = puVar22 + 2;
                        } while (puVar48 != puVar22);
                        goto LAB_00ae08d0;
                      }
                      iVar10 = 1;
                    }
                    else {
                      *(undefined4 *)(lVar20 + 0xf8) = 0;
                      *(undefined4 *)(lVar20 + 0xfc) = 0;
                      puVar48 = puVar22 + (ulong)*(uint *)(lVar20 + 0x100) * 2;
                      while( true ) {
                        puVar35 = puVar21;
                        uVar44 = uRam0000000000000000;
                        if (puVar22 == puVar48) break;
                        if (puVar22 != (undefined8 *)0x0) {
                          *puVar22 = 0xfffffffffffffff8;
                        }
                        puVar22 = puVar22 + 2;
                      }
                      for (; puVar35 != puVar21 + (ulong)uVar25 * 2; puVar35 = puVar35 + 2) {
                        uRam0000000000000000 = *puVar35;
                        if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                           (uRam0000000000000000 != 0xfffffffffffffff0)) {
                          lVar32 = *(long *)(lVar20 + 0xf0);
                          if (*(int *)(lVar20 + 0x100) == 0) {
                    /* WARNING: Does not return */
                            pcVar26 = (code *)SoftwareBreakpoint(1000,0xae06a4);
                            (*pcVar26)();
                          }
                          uVar11 = *(int *)(lVar20 + 0x100) - 1;
                          uVar31 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                           (uint)uRam0000000000000000 >> 9) & uVar11);
                          puVar34 = (ulong *)(lVar32 + uVar31 * 0x10);
                          uVar39 = *(ulong *)(lVar32 + uVar31 * 0x10);
                          if ((uRam0000000000000000 != uVar39) && (uVar39 != 0xfffffffffffffff8)) {
                            iVar10 = 1;
                            puVar33 = (ulong *)0x0;
                            do {
                              if ((puVar33 == (ulong *)0x0) && (uVar39 == 0xfffffffffffffff0)) {
                                puVar33 = puVar34;
                              }
                              uVar6 = (int)uVar31 + iVar10;
                              iVar10 = iVar10 + 1;
                              uVar31 = (ulong)(uVar6 & uVar11);
                              puVar34 = (ulong *)(lVar32 + uVar31 * 0x10);
                              uVar39 = *(ulong *)(lVar32 + uVar31 * 0x10);
                              if (uRam0000000000000000 == uVar39) goto LAB_00ae0654;
                            } while (uVar39 != 0xfffffffffffffff8);
                            if (puVar33 != (ulong *)0x0) {
                              puVar34 = puVar33;
                            }
                          }
LAB_00ae0654:
                          *puVar34 = uRam0000000000000000;
                          uRam0000000000000000 = uVar44;
                          puVar34[1] = puVar35[1];
                          *(int *)(lVar20 + 0xf8) = *(int *)(lVar20 + 0xf8) + 1;
                          uVar44 = uRam0000000000000000;
                        }
                        uRam0000000000000000 = uVar44;
                        uVar44 = uRam0000000000000000;
                      }
                      uRam0000000000000000 = uVar44;
                      operator_delete(puVar21);
LAB_00ae08d0:
                      puVar22 = *(undefined8 **)(lVar20 + 0xf0);
                      uVar25 = *(uint *)(lVar20 + 0x100);
                      iVar10 = *(int *)(lVar20 + 0xf8) + 1;
                    }
                    if (uVar25 == 0) {
LAB_00ae091c:
                      *(int *)(lVar20 + 0xf8) = iVar10;
                    /* WARNING: Does not return */
                      pcVar26 = (code *)SoftwareBreakpoint(1000,0xae092c);
                      (*pcVar26)();
                    }
                    uVar31 = (ulong)(uVar25 - 1 & (uVar12 >> 4 ^ uVar12 >> 9));
                    puVar21 = puVar22 + uVar31 * 2;
                    puVar35 = (ulong *)puVar22[uVar31 * 2];
                    puVar33 = puVar21;
                    if (puVar35 != puVar24) {
                      if (puVar35 == (ulong *)&DAT_fffffffffffffff8) goto LAB_00ae0914;
                      iVar9 = 1;
                      puVar34 = (ulong *)0x0;
                      do {
                        if ((puVar34 == (ulong *)0x0) && (puVar35 == (ulong *)&DAT_fffffffffffffff0)
                           ) {
                          puVar34 = puVar21;
                        }
                        uVar12 = (int)uVar31 + iVar9;
                        iVar9 = iVar9 + 1;
                        uVar31 = (ulong)(uVar12 & uVar25 - 1);
                        puVar21 = puVar22 + uVar31 * 2;
                        puVar35 = (ulong *)puVar22[uVar31 * 2];
                        puVar33 = puVar21;
                        if (puVar24 == puVar35) goto LAB_00ae051c;
                      } while (puVar35 != (ulong *)&DAT_fffffffffffffff8);
                      puVar33 = puVar34;
                      if (puVar34 == (ulong *)0x0) {
                        puVar33 = puVar21;
                      }
                    }
LAB_00ae051c:
                    *(int *)(lVar20 + 0xf8) = iVar10;
                    if (*puVar33 != 0xfffffffffffffff8) {
                      *(int *)(lVar20 + 0xfc) = *(int *)(lVar20 + 0xfc) + -1;
                    }
                    *puVar33 = (ulong)puVar24;
                    puVar33[1] = (ulong)plVar41 & 0xfffffffffffffff9;
                  }
                  else {
                    uVar6 = uVar25 - 1;
                    uVar11 = (uint)((ulong)puVar24 >> 4) & 0xfffffff ^ uVar12 >> 9;
                    uVar31 = (ulong)(uVar11 & uVar6);
                    puVar35 = puVar21 + uVar31 * 2;
                    puVar34 = (ulong *)puVar21[uVar31 * 2];
                    if (puVar34 != puVar24) {
                      if (puVar34 == (ulong *)&DAT_fffffffffffffff8) {
LAB_00ae04ec:
                        puVar33 = puVar35;
                        iVar10 = *(int *)(lVar20 + 0xf8) + 1;
                        if (uVar25 * 3 <= (uint)(iVar10 * 4)) goto LAB_00ae05a0;
                      }
                      else {
                        iVar10 = 1;
                        puVar33 = (ulong *)0x0;
                        do {
                          if ((puVar33 == (ulong *)0x0) &&
                             (puVar34 == (ulong *)&DAT_fffffffffffffff0)) {
                            puVar33 = puVar35;
                          }
                          uVar1 = (int)uVar31 + iVar10;
                          iVar10 = iVar10 + 1;
                          uVar31 = (ulong)(uVar1 & uVar6);
                          puVar35 = puVar21 + uVar31 * 2;
                          puVar34 = (ulong *)puVar21[uVar31 * 2];
                          if (puVar24 == puVar34) goto LAB_00ae02b8;
                        } while (puVar34 != (ulong *)&DAT_fffffffffffffff8);
                        if (puVar33 == (ulong *)0x0) goto LAB_00ae04ec;
                        iVar10 = *(int *)(lVar20 + 0xf8) + 1;
                        if (uVar25 * 3 <= (uint)(iVar10 * 4)) goto LAB_00ae05a0;
                      }
                      if ((uVar25 - *(int *)(lVar20 + 0xfc)) - iVar10 <= uVar25 >> 3) {
                        uVar6 = uVar6 | uVar6 >> 1;
                        uVar6 = uVar6 | uVar6 >> 2;
                        uVar6 = uVar6 | uVar6 >> 4;
                        uVar6 = uVar6 | uVar6 >> 8;
                        uVar12 = (uVar6 | uVar6 >> 0x10) + 1;
                        if (uVar12 < 0x40) {
                          uVar12 = 0x40;
                        }
                        *(uint *)(lVar20 + 0x100) = uVar12;
                        puVar22 = operator_new((ulong)uVar12 << 4);
                        *(undefined8 **)(lVar20 + 0xf0) = puVar22;
                        if (puVar21 == (ulong *)0x0) {
                          uVar25 = *(uint *)(lVar20 + 0x100);
                          *(undefined4 *)(lVar20 + 0xf8) = 0;
                          *(undefined4 *)(lVar20 + 0xfc) = 0;
                          puVar48 = puVar22 + (ulong)uVar25 * 2;
                          if (puVar22 != puVar48) {
                            do {
                              if (puVar22 != (undefined8 *)0x0) {
                                *puVar22 = 0xfffffffffffffff8;
                              }
                              puVar22 = puVar22 + 2;
                            } while (puVar48 != puVar22);
                            goto LAB_00ae0934;
                          }
                          iVar10 = 1;
                        }
                        else {
                          *(undefined4 *)(lVar20 + 0xf8) = 0;
                          *(undefined4 *)(lVar20 + 0xfc) = 0;
                          puVar48 = puVar22 + (ulong)*(uint *)(lVar20 + 0x100) * 2;
                          while( true ) {
                            puVar35 = puVar21;
                            uVar44 = uRam0000000000000000;
                            if (puVar22 == puVar48) break;
                            if (puVar22 != (undefined8 *)0x0) {
                              *puVar22 = 0xfffffffffffffff8;
                            }
                            puVar22 = puVar22 + 2;
                          }
                          for (; puVar35 != puVar21 + (ulong)uVar25 * 2; puVar35 = puVar35 + 2) {
                            uRam0000000000000000 = *puVar35;
                            if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                               (uRam0000000000000000 != 0xfffffffffffffff0)) {
                              lVar32 = *(long *)(lVar20 + 0xf0);
                              if (*(int *)(lVar20 + 0x100) == 0) {
                    /* WARNING: Does not return */
                                pcVar26 = (code *)SoftwareBreakpoint(1000,0xae07f8);
                                (*pcVar26)();
                              }
                              uVar12 = *(int *)(lVar20 + 0x100) - 1;
                              uVar31 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                               (uint)uRam0000000000000000 >> 9) & uVar12);
                              puVar34 = (ulong *)(lVar32 + uVar31 * 0x10);
                              uVar39 = *(ulong *)(lVar32 + uVar31 * 0x10);
                              if ((uRam0000000000000000 != uVar39) && (uVar39 != 0xfffffffffffffff8)
                                 ) {
                                iVar10 = 1;
                                puVar33 = (ulong *)0x0;
                                do {
                                  if ((puVar33 == (ulong *)0x0) && (uVar39 == 0xfffffffffffffff0)) {
                                    puVar33 = puVar34;
                                  }
                                  uVar6 = (int)uVar31 + iVar10;
                                  iVar10 = iVar10 + 1;
                                  uVar31 = (ulong)(uVar6 & uVar12);
                                  puVar34 = (ulong *)(lVar32 + uVar31 * 0x10);
                                  uVar39 = *(ulong *)(lVar32 + uVar31 * 0x10);
                                  if (uRam0000000000000000 == uVar39) goto LAB_00ae07a8;
                                } while (uVar39 != 0xfffffffffffffff8);
                                if (puVar33 != (ulong *)0x0) {
                                  puVar34 = puVar33;
                                }
                              }
LAB_00ae07a8:
                              *puVar34 = uRam0000000000000000;
                              uRam0000000000000000 = uVar44;
                              puVar34[1] = puVar35[1];
                              *(int *)(lVar20 + 0xf8) = *(int *)(lVar20 + 0xf8) + 1;
                              uVar44 = uRam0000000000000000;
                            }
                            uRam0000000000000000 = uVar44;
                            uVar44 = uRam0000000000000000;
                          }
                          uRam0000000000000000 = uVar44;
                          operator_delete(puVar21);
LAB_00ae0934:
                          puVar22 = *(undefined8 **)(lVar20 + 0xf0);
                          uVar25 = *(uint *)(lVar20 + 0x100);
                          iVar10 = *(int *)(lVar20 + 0xf8) + 1;
                        }
                        if (uVar25 == 0) goto LAB_00ae091c;
                        uVar31 = (ulong)(uVar25 - 1 & uVar11);
                        puVar21 = puVar22 + uVar31 * 2;
                        puVar35 = (ulong *)puVar22[uVar31 * 2];
                        if ((puVar24 != puVar35) && (puVar35 != (ulong *)&DAT_fffffffffffffff8)) {
                          iVar9 = 1;
                          puVar33 = (ulong *)0x0;
                          do {
                            if ((puVar33 == (ulong *)0x0) &&
                               (puVar35 == (ulong *)&DAT_fffffffffffffff0)) {
                              puVar33 = puVar21;
                            }
                            uVar12 = (int)uVar31 + iVar9;
                            iVar9 = iVar9 + 1;
                            uVar31 = (ulong)(uVar12 & uVar25 - 1);
                            puVar21 = puVar22 + uVar31 * 2;
                            puVar35 = (ulong *)puVar22[uVar31 * 2];
                            if (puVar24 == puVar35) goto LAB_00ae0914;
                          } while (puVar35 != (ulong *)&DAT_fffffffffffffff8);
                          if (puVar33 == (ulong *)0x0) {
                            puVar33 = puVar21;
                          }
                          goto LAB_00ae051c;
                        }
LAB_00ae0914:
                        puVar33 = puVar21;
                      }
                      goto LAB_00ae051c;
                    }
                  }
LAB_00ae02b8:
                  puVar22 = (undefined8 *)((ulong)plVar41 & 0xfffffffffffffff8 | 4);
                  plVar49 = (long *)(lVar51 + 0xb0);
                  lVar20 = *(long *)(lVar16 + 0x68);
                  if (lVar20 == 0) {
LAB_00adfee4:
                    plVar29 = plVar29 + 1;
                    if (plVar19 == plVar29) break;
                    goto LAB_00adfe44;
                  }
                  do {
                    lVar40 = *plVar49;
                    uVar3 = *(undefined4 *)(lVar20 + 0x48);
                    *(long *)(lVar51 + 0x100) = *(long *)(lVar51 + 0x100) + 0x10;
                    lVar32 = (lVar40 + 0xfU & 0xfffffffffffffff0) - lVar40;
                    if ((ulong)(*(long *)(lVar51 + 0xb8) - lVar40) < lVar32 + 0x10U) {
                      uVar25 = *(uint *)(lVar51 + 200);
                      sVar36 = 0x40000000000;
                      if (uVar25 >> 7 < 0x1e) {
                        sVar36 = 0x1000L << ((ulong)(uVar25 >> 7) & 0x3f);
                      }
                      pvVar23 = malloc(sVar36);
                      if (pvVar23 == (void *)0x0) {
                        FUN_00fec3b8("Allocation failed",1);
                        uVar25 = *(uint *)(lVar51 + 200);
                        local_1a0 = pvVar23;
                        if (*(uint *)(lVar51 + 0xcc) <= uVar25) goto LAB_00ae04b8;
                      }
                      else {
                        local_1a0 = pvVar23;
                        if (*(uint *)(lVar51 + 0xcc) <= uVar25) {
LAB_00ae04b8:
                          local_1a0 = pvVar23;
                          FUN_00ffe354(lVar51 + 0xc0,lVar51 + 0xd0,0,8);
                          uVar25 = *(uint *)(lVar51 + 200);
                        }
                      }
                      puVar43 = (undefined4 *)((long)pvVar23 + 0xfU & 0xfffffffffffffff0);
                      *(undefined8 **)(*(long *)(lVar51 + 0xc0) + (ulong)uVar25 * 8) = local_1a0;
                      *(int *)(lVar51 + 200) = *(int *)(lVar51 + 200) + 1;
                      *(size_t *)(lVar51 + 0xb8) = (long)pvVar23 + sVar36;
                      *plVar49 = (long)(puVar43 + 4);
                      *puVar43 = uVar3;
                      *(undefined8 **)(puVar43 + 2) = puVar22;
                      local_1a0 = (undefined8 *)puVar43;
                      uVar25 = *(uint *)(lVar20 + 0x48);
                      if (*(uint *)(lVar20 + 0x4c) <= uVar25) goto LAB_00ae0414;
                    }
                    else {
                      puVar43 = (undefined4 *)(lVar40 + lVar32);
                      *plVar49 = (long)(puVar43 + 4);
                      *puVar43 = uVar3;
                      *(undefined8 **)(puVar43 + 2) = puVar22;
                      local_1a0 = (undefined8 *)puVar43;
                      uVar25 = *(uint *)(lVar20 + 0x48);
                      if (*(uint *)(lVar20 + 0x4c) <= uVar25) {
LAB_00ae0414:
                        local_1a0 = (undefined8 *)puVar43;
                        FUN_00ffe354(lVar20 + 0x40,lVar20 + 0x50,0,8);
                        uVar25 = *(uint *)(lVar20 + 0x48);
                      }
                    }
                    *(undefined8 **)(*(long *)(lVar20 + 0x40) + (ulong)uVar25 * 8) = local_1a0;
                    *(int *)(lVar20 + 0x48) = *(int *)(lVar20 + 0x48) + 1;
                    local_1a0 = puVar22;
                    local_198 = puVar46;
                    local_190 = puVar43;
                    local_290 = puVar22;
                    puStack_288 = puVar46;
                    local_280 = puVar43;
                    FUN_009fe35c(lVar20,&local_290);
                    lVar20 = *(long *)(lVar20 + 0x68);
                  } while (lVar20 != 0);
                  plVar29 = plVar29 + 1;
                } while (plVar19 != plVar29);
                uVar25 = *(uint *)(lVar15 + 0x48);
              }
            }
            uVar50 = uVar50 + 1;
          } while (uVar50 < uVar25);
        }
      }
      if ((int)uVar42 < 0) {
        puVar13 = *(uint **)(*(long *)(*(long *)(param_1 + 0x78) + 0x18) +
                             ((ulong)uVar42 & 0x7fffffff) * 0x10 + 8);
      }
      else {
        puVar13 = *(uint **)(*(long *)(*(long *)(param_1 + 0x78) + 0xf8) + (ulong)uVar42 * 8);
      }
      for (; puVar13 != (uint *)0x0; puVar13 = *(uint **)(puVar13 + 6)) {
        bVar4 = *(byte *)((long)puVar13 + 3);
        if (-1 < (char)bVar4) goto LAB_00adff4c;
      }
joined_r0x00adff88:
      if (local_2b8 == 0) {
        *(undefined4 *)(lVar16 + 0x48) = 0;
        *(undefined4 *)(lVar16 + 8) = 0;
      }
      local_2b8 = local_2b8 + 1;
      local_2c0 = local_2c0 + 8;
      FUN_00a06a2c(*(undefined8 *)(param_1 + 0x70),lVar16);
      FUN_00a091cc(*(undefined8 *)(param_1 + 0x70),lVar16,0);
    } while (uVar37 != local_2b8);
  }
  if (local_268 != local_258) {
    free(local_268);
  }
  uVar44 = 1;
LAB_00adeca8:
  if (local_1d8 != auStack_1c8) {
    free(local_1d8);
  }
  puVar22 = local_150;
  puVar46 = local_150 + (ulong)local_148 * 10;
  while (puVar22 != puVar46) {
    puVar14 = puVar46 + -10;
    puVar48 = puVar46 + -9;
    puVar52 = puVar46 + -7;
    puVar46 = puVar14;
    if ((undefined8 *)*puVar48 != puVar52) {
      free((undefined8 *)*puVar48);
    }
  }
  if (local_150 != local_140) {
    free(local_150);
  }
  return uVar44;
}

