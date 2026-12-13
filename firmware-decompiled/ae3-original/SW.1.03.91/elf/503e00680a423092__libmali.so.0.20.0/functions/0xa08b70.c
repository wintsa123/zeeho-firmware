// 功能：功能未能确认；可见将 0 写入 lVar19 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00a08b70
// address: 0xa08b70
// body: available
// range: 0xa08b70-0xa091cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a08b70(long param_1,long *param_2,uint param_3)

{
  long *plVar1;
  undefined8 uVar2;
  byte bVar3;
  ushort uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  void *pvVar7;
  code *pcVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong uVar11;
  size_t __size;
  undefined8 *puVar12;
  uint uVar13;
  ulong *puVar14;
  ulong *puVar15;
  long *plVar16;
  uint uVar17;
  ulong uVar18;
  long lVar19;
  uint uVar20;
  int iVar21;
  long lVar22;
  ulong uVar23;
  uint *puVar24;
  ulong uVar25;
  uint local_1c4;
  ulong local_1b0;
  ulong uStack_1a8;
  long local_1a0;
  ulong local_190;
  ulong local_188;
  long local_180;
  undefined1 *local_178;
  undefined4 local_170;
  undefined4 local_16c;
  undefined1 auStack_168 [48];
  undefined1 *local_138;
  undefined4 local_130;
  undefined4 local_12c;
  undefined1 auStack_128 [16];
  void *local_118;
  undefined8 *local_110;
  uint local_108;
  uint local_104;
  undefined8 local_100 [32];
  
  local_110 = local_100;
  local_104 = 0x10;
  local_108 = 0;
  if ((int)param_3 < 0) {
    puVar24 = *(uint **)(*(long *)(*(long *)(param_1 + 0x78) + 0x18) +
                         ((ulong)param_3 & 0x7fffffff) * 0x10 + 8);
  }
  else {
    puVar24 = *(uint **)(*(long *)(*(long *)(param_1 + 0x78) + 0xf8) + (ulong)param_3 * 8);
  }
  if (puVar24 == (uint *)0x0) {
LAB_00a09150:
    puVar24 = (uint *)0x0;
    uVar18 = 0;
  }
  else {
    if ((*puVar24 & 0x81000000) != 0) {
      puVar24 = *(uint **)(puVar24 + 6);
      if (puVar24 == (uint *)0x0) goto LAB_00a09150;
      bVar3 = *(byte *)((long)puVar24 + 3);
      while (((bVar3 & 0x81) != 0 && (puVar24 = *(uint **)(puVar24 + 6), puVar24 != (uint *)0x0))) {
        bVar3 = *(byte *)((long)puVar24 + 3);
      }
    }
    uVar18 = 0;
  }
  while (puVar24 != (uint *)0x0) {
    if ((*puVar24 & 0x30000000) == 0) {
      if ((*puVar24 & 0x1000000) == 0) {
        uVar9 = (ulong)(*puVar24 >> 8) & 0xfff;
        if ((int)uVar9 != 0) goto LAB_00a08c44;
        puVar14 = *(ulong **)(puVar24 + 2);
        lVar19 = *(long *)(param_1 + 0x98);
        uVar20 = (uint)*(ushort *)((long)puVar14 + 0x36);
        puVar15 = puVar14;
        uVar13 = uVar20;
        if ((*(ushort *)((long)puVar14 + 0x36) >> 2 & 1) != 0) goto LAB_00a08c6c;
LAB_00a0907c:
        puVar15 = puVar14;
LAB_00a08c80:
        if ((uVar20 >> 3 & 1) != 0) {
          do {
            puVar15 = (ulong *)puVar15[1];
          } while ((*(ushort *)((long)puVar15 + 0x36) >> 3 & 1) != 0);
        }
        while (((ulong *)puVar15[1] != puVar14 && ((ushort)(*(short *)puVar14[3] - 0xcU) < 2))) {
          puVar14 = (ulong *)puVar14[1];
        }
        uVar13 = *(uint *)(lVar19 + 0x100);
        lVar19 = *(long *)(lVar19 + 0xf0);
        if (uVar13 == 0) {
LAB_00a09054:
          lVar22 = lVar19 + (ulong)uVar13 * 0x10;
        }
        else {
          uVar9 = (ulong)(((uint)((ulong)puVar14 >> 4) & 0xfffffff ^ (uint)puVar14 >> 9) &
                         uVar13 - 1);
          lVar22 = lVar19 + uVar9 * 0x10;
          puVar15 = *(ulong **)(lVar19 + uVar9 * 0x10);
          if (puVar15 != puVar14) {
            if (puVar15 != (ulong *)&DAT_fffffffffffffff8) {
              iVar21 = 1;
              do {
                uVar20 = (int)uVar9 + iVar21;
                iVar21 = iVar21 + 1;
                uVar9 = (ulong)(uVar20 & uVar13 - 1);
                lVar22 = lVar19 + uVar9 * 0x10;
                puVar15 = *(ulong **)(lVar19 + uVar9 * 0x10);
                if (puVar15 == puVar14) goto LAB_00a08cf0;
              } while (puVar15 != (ulong *)&DAT_fffffffffffffff8);
            }
            goto LAB_00a09054;
          }
        }
LAB_00a08cf0:
        uVar25 = *(ulong *)(lVar22 + 8) & 0xfffffffffffffff8;
        uVar9 = uVar25 | 4;
        if (uVar9 != uVar18) {
          puVar15 = (ulong *)FUN_009f8ac0(param_2,uVar25);
          uVar13 = local_108;
          puVar14 = (ulong *)(*param_2 + (ulong)*(uint *)(param_2 + 1) * 0x18);
          uVar18 = uVar9;
          if (puVar15 != puVar14) {
            uVar20 = *(uint *)(uVar25 + 0x18);
            uVar17 = *(uint *)((*puVar15 & 0xfffffffffffffff8) + 0x18);
            if (uVar20 < (uVar17 | (uint)(*puVar15 >> 1) & 3)) {
              if (uVar17 <= uVar20) goto LAB_00a08ea0;
            }
            else {
              uVar23 = puVar15[2];
              puVar10 = puVar15;
              if (uVar25 == (puVar15[1] & 0xfffffffffffffff8)) {
                puVar10 = puVar15 + 3;
                if (puVar14 != puVar10) {
                  uVar17 = *(uint *)((puVar15[3] & 0xfffffffffffffff8) + 0x18);
                  goto LAB_00a08d5c;
                }
LAB_00a08e5c:
                if (uVar23 != 0) {
LAB_00a08e60:
                  if (local_104 <= local_108) goto LAB_00a08d94;
LAB_00a08e74:
                  lVar19 = (ulong)local_108 << 4;
LAB_00a08e80:
                  if ((long)local_110 + lVar19 != 0) {
                    *(ulong *)((long)local_110 + lVar19) = uVar9;
                    *(ulong *)((long)local_110 + lVar19 + 8) = uVar23;
                    uVar13 = local_108;
                  }
                  local_108 = uVar13 + 1;
                  goto LAB_00a08ea0;
                }
              }
              else {
LAB_00a08d5c:
                if (uVar25 != *(ulong *)(uVar23 + 8)) {
                  if (uVar20 < uVar17) goto LAB_00a08e5c;
                  uVar25 = puVar10[2];
                  if ((uVar25 == uVar23) || (uVar25 == 0)) goto LAB_00a08e60;
                  uVar9 = *(ulong *)(uVar25 + 8);
                  if (local_108 < local_104) goto LAB_00a08e74;
LAB_00a08d94:
                  uVar25 = (ulong)local_104 + 2;
                  uVar11 = uVar25 | uVar25 >> 1;
                  uVar11 = uVar11 | uVar11 >> 2;
                  uVar11 = uVar11 | uVar11 >> 4;
                  uVar11 = uVar11 | uVar11 >> 8;
                  local_178 = (undefined1 *)((uVar11 | uVar11 >> 0x10 | uVar25 >> 0x20) + 1);
                  if (local_178 < (undefined1 *)0x100000000) {
                    __size = (long)local_178 * 0x10;
                    local_1c4 = (uint)local_178;
                  }
                  else {
                    local_178 = (undefined1 *)0xffffffff;
                    local_1c4 = 0xffffffff;
                    __size = 0xffffffff0;
                  }
                  puVar12 = malloc(__size);
                  if (puVar12 == (undefined8 *)0x0) {
                    FUN_00fec3b8("Allocation failed",1);
                    uVar13 = local_108;
                  }
                  lVar19 = (ulong)uVar13 * 0x10;
                  puVar5 = puVar12;
                  for (puVar6 = local_110; puVar6 != local_110 + (ulong)uVar13 * 2;
                      puVar6 = puVar6 + 2) {
                    if (puVar5 != (undefined8 *)0x0) {
                      uVar2 = puVar6[1];
                      *puVar5 = *puVar6;
                      puVar5[1] = uVar2;
                    }
                    puVar5 = puVar5 + 2;
                  }
                  if (local_110 != local_100) {
                    free(local_110);
                    lVar19 = (ulong)local_108 << 4;
                    uVar13 = local_108;
                  }
                  local_104 = local_1c4;
                  local_110 = puVar12;
                  goto LAB_00a08e80;
                }
              }
            }
          }
        }
      }
      else {
        uVar9 = (ulong)(*puVar24 >> 8) & 0xfff;
        if ((int)uVar9 != 0) {
LAB_00a08c44:
          if ((*(uint *)(*(long *)(*(long *)(param_1 + 0x80) + 0xe8) + uVar9 * 4) &
              *(uint *)(param_2 + 0xe)) != 0) {
            puVar14 = *(ulong **)(puVar24 + 2);
            lVar19 = *(long *)(param_1 + 0x98);
            uVar4 = *(ushort *)((long)puVar14 + 0x36);
            uVar20 = (uint)uVar4;
            puVar15 = puVar14;
            uVar13 = (uint)uVar4;
            if ((uVar4 >> 2 & 1) == 0) goto LAB_00a0907c;
LAB_00a08c6c:
            uVar20 = uVar13;
            puVar14 = puVar15;
            do {
              puVar14 = (ulong *)(*puVar14 & 0xfffffffffffffff8);
            } while ((*(ushort *)((long)puVar14 + 0x36) >> 2 & 1) != 0);
            goto LAB_00a08c80;
          }
        }
      }
    }
LAB_00a08ea0:
    puVar24 = *(uint **)(puVar24 + 6);
    while( true ) {
      if (puVar24 == (uint *)0x0) goto LAB_00a08ec0;
      if ((*puVar24 & 0x81000000) == 0) break;
      puVar24 = *(uint **)(puVar24 + 6);
    }
  }
LAB_00a08ec0:
  plVar16 = (long *)param_2[8];
  local_178 = auStack_168;
  local_170 = 0;
  plVar1 = plVar16 + *(uint *)(param_2 + 9);
  local_138 = auStack_128;
  local_16c = 2;
  local_130 = 0;
  local_12c = 2;
  local_118 = (void *)0x0;
  uVar18 = local_1b0;
  lVar19 = local_1a0;
  for (; plVar16 != plVar1; plVar16 = plVar16 + 1) {
    local_1a0 = *plVar16;
    local_1b0 = *(ulong *)(local_1a0 + 8);
    if ((local_1b0 & 0xfffffffffffffff8) != 0) {
      uStack_1a8 = local_1b0 & 0xfffffffffffffff8 | 6;
      local_190 = local_1b0;
      local_188 = uStack_1a8;
      local_180 = local_1a0;
      FUN_009fe35c(&local_178,&local_1b0);
      uVar18 = local_1b0;
      lVar19 = local_1a0;
    }
    local_1a0 = lVar19;
    local_1b0 = uVar18;
    uVar18 = local_1b0;
    lVar19 = local_1a0;
  }
  local_1b0 = uVar18;
  local_1a0 = lVar19;
  FUN_00a01f24(param_1,&local_178,&local_110,(ulong)param_3,(int)param_2[0xe]);
  FUN_00a06a68(param_2,&local_178);
  plVar16 = (long *)param_2[8];
  plVar1 = plVar16 + *(uint *)(param_2 + 9);
  pvVar7 = local_118;
  do {
    while( true ) {
      local_118 = pvVar7;
      if (plVar16 == plVar1) {
        if (pvVar7 != (void *)0x0) {
          FUN_009fb3a8(pvVar7,*(undefined8 *)((long)pvVar7 + 0x10));
          operator_delete(pvVar7);
        }
        if (local_138 != auStack_128) {
          free(local_138);
        }
        if (local_178 != auStack_168) {
          free(local_178);
        }
        if (local_110 != local_100) {
          free(local_110);
        }
        return;
      }
      lVar19 = *plVar16;
      uVar18 = *(ulong *)(lVar19 + 8);
      if ((uVar18 & 0xfffffffffffffff8) != 0) break;
LAB_00a08fa4:
      plVar16 = plVar16 + 1;
      pvVar7 = local_118;
    }
    puVar14 = (ulong *)FUN_009f8ac0(param_2,uVar18);
    if ((puVar14 == (ulong *)(*param_2 + (ulong)*(uint *)(param_2 + 1) * 0x18)) ||
       ((*(uint *)((uVar18 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar18 >> 1) & 3) <
        (*(uint *)((*puVar14 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar14 >> 1) & 3))) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1000,0xa0901c);
      (*pcVar8)();
    }
    if ((puVar14[1] != (*(ulong *)(lVar19 + 8) & 0xfffffffffffffff8 | 6)) ||
       ((*(ulong *)(lVar19 + 8) >> 1 & 3) != 0)) goto LAB_00a08fa4;
    *(undefined8 *)(lVar19 + 8) = 0;
    plVar16 = plVar16 + 1;
    FUN_009f93d0(param_2,*puVar14,puVar14[1],0);
    pvVar7 = local_118;
  } while( true );
}

