// 功能：功能未能确认；检查 *puVar4 与掩码 0xfffffffffffffff8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a07be4
// address: 0xa07be4
// body: available
// range: 0xa07be4-0xa08207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a07be4(long param_1,ulong *param_2,ulong *param_3,ulong param_4,undefined8 *param_5,
                 uint param_6,uint param_7)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  ulong *puVar4;
  ulong uVar5;
  long lVar6;
  void *pvVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  undefined4 *puVar11;
  ulong uVar12;
  ulong uVar13;
  size_t sVar14;
  ulong uVar15;
  uint *puVar16;
  long local_98;
  long local_80;
  ulong local_40;
  ulong uStack_38;
  undefined4 *local_30;
  undefined4 *local_18;
  ulong local_10;
  undefined4 *local_8;
  
  puVar4 = (ulong *)FUN_009f8ac0(param_5,param_4);
  if (puVar4 != (ulong *)*param_5) {
    if ((puVar4 == (ulong *)*param_5 + (ulong)*(uint *)(param_5 + 1) * 3) ||
       ((*(uint *)((param_4 & 0xfffffffffffffff8) + 0x18) | (uint)(param_4 >> 1) & 3) <=
        (*(uint *)((*puVar4 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar4 >> 1) & 3))) {
      puVar4 = puVar4 + -3;
      uVar12 = 0;
    }
    else {
      uVar12 = puVar4[1];
    }
    while (param_2 != param_3) {
      param_3 = (ulong *)(*param_3 & 0xfffffffffffffff8);
      if ((param_3 == (ulong *)0x0) || (((uint)*param_3 >> 2 & 1) == 0)) {
        while ((*(ushort *)((long)param_3 + 0x36) >> 2 & 1) != 0) {
          param_3 = (ulong *)(*param_3 & 0xfffffffffffffff8);
        }
      }
      if (1 < (ushort)(*(short *)param_3[3] - 0xcU)) {
        uVar5 = FUN_009ec9b0(*(undefined8 *)(param_1 + 0x98),param_3);
        if ((*puVar4 & 0xfffffffffffffff8) == 0) {
          local_98 = 0;
          uVar13 = puVar4[1] & 0xfffffffffffffff8;
          if (uVar13 == 0) goto LAB_00a07f5c;
LAB_00a07d18:
          local_80 = *(long *)(uVar13 + 0x10);
        }
        else {
          local_98 = *(long *)((*puVar4 & 0xfffffffffffffff8) + 0x10);
          uVar13 = puVar4[1] & 0xfffffffffffffff8;
          if (uVar13 != 0) goto LAB_00a07d18;
LAB_00a07f5c:
          local_80 = 0;
        }
        puVar16 = (uint *)param_3[5];
        puVar1 = puVar16 + (ulong)(uint)param_3[6] * 8;
        if (puVar16 != puVar1) {
          uVar13 = uVar5 & 0xfffffffffffffff8 | 4;
          do {
            if ((((char)*puVar16 == '\0') && (puVar16[1] == param_6)) &&
               ((param_7 &
                *(uint *)(*(long *)(*(long *)(param_1 + 0x80) + 0xe8) +
                         ((ulong)(*puVar16 >> 8) & 0xfff) * 4)) != 0)) {
              if ((*puVar16 & 0x1000000) == 0) {
                if ((local_80 == 0) && ((puVar4[1] >> 1 & 3) != 0)) {
                  puVar4[1] = uVar13;
                }
                if ((uVar12 & 0xfffffffffffffff8) == 0) {
                  uVar12 = uVar13;
                }
              }
              else {
                if (local_98 == 0) {
                  uVar9 = puVar4[1];
                  if ((uVar9 >> 1 & 3) != 3) {
                    uVar12 = 0;
                    *puVar4 = uVar13;
                    *(ulong *)(puVar4[2] + 8) = uVar13;
                    if (((*puVar16 >> 8 & 0xfff) != 0) &&
                       (uVar12 = uVar13, (*puVar16 & 0x10000000) != 0)) {
                      uVar12 = 0;
                    }
                    goto LAB_00a07d44;
                  }
                  if (puVar4 == (ulong *)*param_5) {
                    FUN_009f93d0(param_5,*puVar4,uVar9,1);
                  }
                  else {
                    uVar15 = puVar4[-3];
                    FUN_009f93d0(param_5,*puVar4,uVar9,1);
                    if ((uVar15 & 0xfffffffffffffff8) != 0) {
                      puVar4 = (ulong *)FUN_009f8ac0(param_5,uVar15);
                      goto LAB_00a07dac;
                    }
                  }
                  puVar4 = (ulong *)*param_5;
                }
LAB_00a07dac:
                if ((uVar12 & 0xfffffffffffffff8) == 0) {
                  uVar2 = *(undefined4 *)(param_5 + 9);
                  *(long *)(param_1 + 0x100) = *(long *)(param_1 + 0x100) + 0x10;
                  lVar10 = *(long *)(param_1 + 0xb0);
                  lVar6 = (lVar10 + 0xfU & 0xfffffffffffffff0) - lVar10;
                  if ((ulong)(*(long *)(param_1 + 0xb8) - lVar10) < lVar6 + 0x10U) {
                    uVar8 = *(uint *)(param_1 + 200);
                    sVar14 = 0x40000000000;
                    if (uVar8 >> 7 < 0x1e) {
                      sVar14 = 0x1000L << ((ulong)(uVar8 >> 7) & 0x3f);
                    }
                    pvVar7 = malloc(sVar14);
                    if (pvVar7 == (void *)0x0) {
                      FUN_00fec3b8("Allocation failed",1);
                      uVar8 = *(uint *)(param_1 + 200);
                    }
                    local_18 = pvVar7;
                    if (*(uint *)(param_1 + 0xcc) <= uVar8) {
                      FUN_00ffe354(param_1 + 0xc0,param_1 + 0xd0,0,8);
                      uVar8 = *(uint *)(param_1 + 200);
                    }
                    puVar11 = (undefined4 *)((long)pvVar7 + 0xfU & 0xfffffffffffffff0);
                    *(undefined4 **)(*(long *)(param_1 + 0xc0) + (ulong)uVar8 * 8) = local_18;
                    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
                    *(size_t *)(param_1 + 0xb8) = (long)pvVar7 + sVar14;
                    *(undefined4 **)(param_1 + 0xb0) = puVar11 + 4;
                  }
                  else {
                    puVar11 = (undefined4 *)(lVar10 + lVar6);
                    *(undefined4 **)(param_1 + 0xb0) = puVar11 + 4;
                  }
                  *puVar11 = uVar2;
                  *(ulong *)(puVar11 + 2) = uVar13;
                  uVar8 = *(uint *)(param_5 + 9);
                  local_18 = puVar11;
                  if (*(uint *)((long)param_5 + 0x4c) <= uVar8) {
                    FUN_00ffe354(param_5 + 8,param_5 + 10,0,8);
                    uVar8 = *(uint *)(param_5 + 9);
                  }
                  *(undefined4 **)(param_5[8] + (ulong)uVar8 * 8) = local_18;
                  local_10 = uVar5 & 0xfffffffffffffff8 | 6;
                  iVar3 = *(int *)(param_5 + 9);
                  local_8 = puVar11;
LAB_00a07f2c:
                  *(int *)(param_5 + 9) = iVar3 + 1;
                  uStack_38 = local_10;
                  local_30 = local_8;
                  local_18 = (undefined4 *)uVar13;
                  local_40 = uVar13;
                  puVar4 = (ulong *)FUN_009fe35c(param_5,&local_40);
                }
                else if (*puVar4 != uVar13) {
                  uVar2 = *(undefined4 *)(param_5 + 9);
                  *(long *)(param_1 + 0x100) = *(long *)(param_1 + 0x100) + 0x10;
                  lVar10 = *(long *)(param_1 + 0xb0);
                  lVar6 = (lVar10 + 0xfU & 0xfffffffffffffff0) - lVar10;
                  if ((ulong)(*(long *)(param_1 + 0xb8) - lVar10) < lVar6 + 0x10U) {
                    uVar8 = *(uint *)(param_1 + 200);
                    sVar14 = 0x40000000000;
                    if (uVar8 >> 7 < 0x1e) {
                      sVar14 = 0x1000L << ((ulong)(uVar8 >> 7) & 0x3f);
                    }
                    pvVar7 = malloc(sVar14);
                    if (pvVar7 == (void *)0x0) {
                      FUN_00fec3b8("Allocation failed",1);
                      uVar8 = *(uint *)(param_1 + 200);
                    }
                    local_18 = pvVar7;
                    if (*(uint *)(param_1 + 0xcc) <= uVar8) {
                      FUN_00ffe354(param_1 + 0xc0,param_1 + 0xd0,0,8);
                      uVar8 = *(uint *)(param_1 + 200);
                    }
                    puVar11 = (undefined4 *)((long)pvVar7 + 0xfU & 0xfffffffffffffff0);
                    *(undefined4 **)(*(long *)(param_1 + 0xc0) + (ulong)uVar8 * 8) = local_18;
                    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
                    *(size_t *)(param_1 + 0xb8) = (long)pvVar7 + sVar14;
                    *(undefined4 **)(param_1 + 0xb0) = puVar11 + 4;
                  }
                  else {
                    puVar11 = (undefined4 *)(lVar10 + lVar6);
                    *(undefined4 **)(param_1 + 0xb0) = puVar11 + 4;
                  }
                  *puVar11 = uVar2;
                  *(ulong *)(puVar11 + 2) = uVar13;
                  uVar8 = *(uint *)(param_5 + 9);
                  local_18 = puVar11;
                  if (*(uint *)((long)param_5 + 0x4c) <= uVar8) {
                    FUN_00ffe354(param_5 + 8,param_5 + 10,0,8);
                    uVar8 = *(uint *)(param_5 + 9);
                  }
                  *(undefined4 **)(param_5[8] + (ulong)uVar8 * 8) = local_18;
                  iVar3 = *(int *)(param_5 + 9);
                  local_10 = uVar12;
                  local_8 = puVar11;
                  goto LAB_00a07f2c;
                }
                if ((*puVar16 >> 8 & 0xfff) == 0) {
                  uVar12 = 0;
                }
                else {
                  uVar12 = uVar13;
                  if ((*puVar16 & 0x10000000) != 0) {
                    uVar12 = 0;
                  }
                }
              }
            }
LAB_00a07d44:
            puVar16 = puVar16 + 8;
          } while (puVar16 != puVar1);
        }
      }
    }
  }
  return;
}

