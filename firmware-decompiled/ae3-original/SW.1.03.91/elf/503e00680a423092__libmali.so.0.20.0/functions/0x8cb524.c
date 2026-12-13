// 功能：功能未能确认；可见对 operator_delete__、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_008cb524
// address: 0x8cb524
// body: available
// range: 0x8cb524-0x8cbd67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008cb524(long param_1,long *param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  uint *puVar3;
  ulong uVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  uint *puVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  long *plVar20;
  long *plVar21;
  long lVar22;
  undefined8 uVar23;
  undefined4 local_a8;
  undefined8 local_80;
  undefined8 local_78;
  undefined1 local_70;
  undefined7 uStack_6f;
  uint local_68;
  long *local_60;
  uint local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 *local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30 [2];
  long *local_20;
  undefined8 local_18;
  undefined8 local_10 [2];
  
  lVar22 = *param_2;
  if (*(char *)(lVar22 + 8) != '\v') {
    return;
  }
  local_40 = local_30;
  uVar23 = *(undefined8 *)(param_1 + 0x10);
  local_34 = 1;
  local_38 = 0;
  uVar11 = FUN_00a4f330(*(undefined8 *)(param_1 + 8));
  FUN_009a9be0(uVar23,uVar11,lVar22,&local_40,0,0);
  lVar22 = *(long *)(param_1 + 0x10);
  local_80 = *local_40;
  local_78 = local_40[1];
  uVar12 = FUN_00f0e9b0(param_2);
  uVar23 = local_78;
  uVar11 = local_80;
  local_50 = local_80;
  local_48 = local_78;
  if ((byte)local_80 == 0) {
    cVar5 = FUN_00b44b3c(&local_50);
    if (cVar5 == '\0') {
      iVar7 = FUN_00b44b5c(&local_50);
      uVar6 = FUN_0062f508(lVar22,uVar12,uVar11,uVar23);
      local_20 = (long *)CONCAT71(local_20._1_7_,uVar6);
      uVar8 = FUN_005c814c(&local_20);
      uVar9 = 0;
      if (uVar8 != 0) {
        uVar9 = ((iVar7 + uVar8) - 1) / uVar8;
      }
    }
    else {
      local_70 = 0;
      local_20 = (long *)((ulong)local_20 & 0xffffffffffffff00);
      local_18 = 0;
      uVar9 = FUN_00b2d458(lVar22,uVar12,uVar11,uVar23,&local_20,&local_60);
    }
  }
  else {
    uVar9 = (uint)*(byte *)(lVar22 + (int)(uint)(byte)local_80 + 0x450);
  }
  if (uVar9 != 1) goto LAB_008cb648;
  uVar23 = *(undefined8 *)(param_1 + 0x10);
  uVar11 = FUN_00f0e9b0(param_2);
  FUN_00b2b05c(&local_20,uVar23,uVar11,local_80,local_78);
  local_80 = CONCAT71(local_80._1_7_,(char)local_18);
  local_78 = local_10[0];
  if ((char)local_18 == '\0') {
    local_a8 = FUN_00b44b5c(&local_80);
  }
  else {
    local_a8 = FUN_005c814c(&local_80);
  }
  uVar9 = *(uint *)(param_1 + 0xc0);
  lVar22 = param_1 + 0xb0;
  lVar18 = *(long *)(param_1 + 0xb0);
  local_60 = param_2;
  if (uVar9 == 0) {
LAB_008cb8c8:
    uVar9 = uVar9 * 2;
LAB_008cb8cc:
    FUN_007839f4(lVar22,uVar9);
    FUN_007fe558(lVar22,&local_60,&local_20);
    iVar7 = *(int *)(param_1 + 0xb8) + 1;
    plVar21 = local_20;
  }
  else {
    uVar13 = (ulong)(((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar9 - 1);
    plVar14 = (long *)(lVar18 + uVar13 * 0x10);
    plVar20 = *(long **)(lVar18 + uVar13 * 0x10);
    if (param_2 == plVar20) {
LAB_008cb6f4:
      uVar9 = *(uint *)(plVar14 + 1);
      if (-1 < (int)uVar9) goto LAB_008cb648;
      FUN_008cab8c(param_1 + 0x328,uVar9);
      lVar19 = *(long *)(param_1 + 0x328);
      lVar18 = (ulong)(uVar9 & 0x7fffffff) * 0x28;
      puVar3 = (uint *)(lVar19 + lVar18);
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        plVar14 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      }
      else {
        plVar14 = (long *)param_2[-1];
      }
      plVar14 = (long *)*plVar14;
      if (((char)plVar14[2] - 5U & 0xfb) == 0) {
LAB_008cb7b8:
        *(uint *)(lVar19 + lVar18) = *(uint *)(lVar19 + lVar18) & 0x80000000 | 1;
        FUN_007a22a4(&local_20,local_a8);
        FUN_007c43d0(puVar3 + 2,&local_20);
        FUN_007c43d0(puVar3 + 6,local_10);
        FUN_007a2304(&local_20);
        goto LAB_008cb648;
      }
      if ((char)plVar14[2] == '\r') {
        FUN_00fda678(&local_70,plVar14 + 3,local_a8);
        uVar9 = FUN_007c4934(&local_70);
        *(uint *)(lVar19 + lVar18) = *(uint *)(lVar19 + lVar18) & 0x80000000 | uVar9 & 0x7fffffff;
        local_58 = local_68;
        if (local_68 < 0x41) {
          local_60 = (long *)CONCAT71(uStack_6f,local_70);
LAB_008cb944:
          local_60 = (long *)(0xffffffffffffffffU >> (-local_58 & 0x3f) &
                             ((ulong)local_60 ^ 0xffffffffffffffff));
        }
        else {
          FUN_00fd8bd8(&local_60,&local_70);
          if (local_58 < 0x41) goto LAB_008cb944;
          FUN_00fd9788(&local_60);
        }
        local_18 = CONCAT44(local_18._4_4_,local_58);
        local_20 = local_60;
        local_58 = 0;
        FUN_007c43d0(puVar3 + 2,&local_20);
        if ((0x40 < (uint)local_18) && (local_20 != (long *)0x0)) {
          operator_delete__(local_20);
        }
        if ((0x40 < local_58) && (local_60 != (long *)0x0)) {
          operator_delete__(local_60);
        }
        if ((puVar3[8] < 0x41) && (local_68 < 0x41)) {
          puVar3[8] = local_68;
          *(ulong *)(puVar3 + 6) =
               0xffffffffffffffffU >> (-local_68 & 0x3f) & CONCAT71(uStack_6f,local_70);
        }
        else {
          FUN_00fd8db0(puVar3 + 6,&local_70);
        }
        if ((0x40 < local_68) && ((void *)CONCAT71(uStack_6f,local_70) != (void *)0x0)) {
          operator_delete__((void *)CONCAT71(uStack_6f,local_70));
        }
      }
      else {
        local_20 = plVar14;
        lVar15 = FUN_008cb064(lVar22,&local_20);
        if ((-1 < *(int *)(lVar15 + 8)) ||
           (lVar15 = FUN_008ca1d8(param_1,*(int *)(lVar15 + 8),local_a8), lVar15 == 0)) {
LAB_008cb768:
          *(byte *)((long)puVar3 + 3) = *(byte *)((long)puVar3 + 3) & 0x7f;
          goto LAB_008cb648;
        }
        FUN_008ca2fc(puVar3,lVar15);
      }
      uVar13 = 1;
      uVar9 = *(uint *)((long)param_2 + 0x14) & 0xfffffff;
      if (uVar9 != 1) {
        puVar1 = (ulong *)(puVar3 + 6);
        puVar2 = (ulong *)(puVar3 + 2);
        do {
          if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
            plVar14 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
          }
          else {
            plVar14 = (long *)param_2[-1];
          }
          plVar14 = (long *)plVar14[uVar13 * 3];
          if (((char)plVar14[2] - 5U & 0xfb) == 0) goto LAB_008cb7b8;
          if ((char)plVar14[2] == '\r') {
            FUN_00fda678(&local_70,plVar14 + 3,local_a8);
            uVar8 = *puVar3;
            uVar17 = 1L << (local_68 - 1 & 0x3f);
            if (local_68 < 0x41) {
              uVar4 = CONCAT71(uStack_6f,local_70);
              if ((uVar17 & uVar4) == 0) {
                iVar7 = (int)LZCOUNT(uVar4);
                if (uVar4 == 0) {
                  iVar7 = 0x40;
                }
                uVar10 = iVar7 - (0x40 - local_68);
              }
              else {
                uVar17 = ~(uVar4 << ((ulong)(0x40 - local_68) & 0x3f));
                uVar10 = (uint)LZCOUNT(uVar17);
                if (uVar17 == 0) {
                  uVar10 = 0x40;
                }
              }
            }
            else if ((uVar17 & *(ulong *)(CONCAT71(uStack_6f,local_70) +
                                         (ulong)(local_68 - 1 >> 6) * 8)) == 0) {
              uVar10 = FUN_00fd9f6c(&local_70);
            }
            else {
              uVar10 = FUN_00fda054(&local_70);
            }
            if ((uVar8 & 0x7fffffff) < uVar10) {
              uVar10 = uVar8 & 0x7fffffff;
            }
            *puVar3 = *puVar3 & 0x80000000 | uVar10 & 0x7fffffff;
            local_58 = local_68;
            if (local_68 < 0x41) {
              local_60 = (long *)CONCAT71(uStack_6f,local_70);
LAB_008cbb98:
              local_60 = (long *)(0xffffffffffffffffU >> (-local_58 & 0x3f) &
                                 ((ulong)local_60 ^ 0xffffffffffffffff));
            }
            else {
              FUN_00fd8bd8(&local_60,&local_70);
              if (local_58 < 0x41) goto LAB_008cbb98;
              FUN_00fd9788(&local_60);
            }
            local_18 = CONCAT44(local_18._4_4_,local_58);
            local_20 = local_60;
            local_58 = 0;
            if (puVar3[4] < 0x41) {
              *puVar2 = (ulong)local_60 & *puVar2;
            }
            else {
              FUN_00fd925c(puVar2,&local_20);
            }
            if ((0x40 < (uint)local_18) && (local_20 != (long *)0x0)) {
              operator_delete__(local_20);
            }
            if ((0x40 < local_58) && (local_60 != (long *)0x0)) {
              operator_delete__(local_60);
            }
            if (puVar3[8] < 0x41) {
              *puVar1 = CONCAT71(uStack_6f,local_70) & *puVar1;
            }
            else {
              FUN_00fd925c(puVar1,&local_70);
            }
            if ((0x40 < local_68) && ((void *)CONCAT71(uStack_6f,local_70) != (void *)0x0)) {
              operator_delete__((void *)CONCAT71(uStack_6f,local_70));
            }
          }
          else {
            local_20 = plVar14;
            lVar15 = FUN_008cb064(lVar22,&local_20);
            if ((-1 < *(int *)(lVar15 + 8)) ||
               (puVar16 = (uint *)FUN_008ca1d8(param_1,*(int *)(lVar15 + 8),local_a8),
               puVar16 == (uint *)0x0)) goto LAB_008cb768;
            uVar10 = *puVar3 & 0x7fffffff;
            uVar8 = *puVar16 & 0x7fffffff;
            if (uVar10 < (*puVar16 & 0x7fffffff)) {
              uVar8 = uVar10;
            }
            *puVar3 = *puVar3 & 0x80000000 | uVar8;
            if (puVar3[4] < 0x41) {
              *puVar2 = *(ulong *)(puVar16 + 2) & *puVar2;
            }
            else {
              FUN_00fd925c(puVar2,puVar16 + 2);
            }
            if (puVar3[8] < 0x41) {
              *puVar1 = *(ulong *)(puVar16 + 6) & *puVar1;
            }
            else {
              FUN_00fd925c(puVar1,puVar16 + 6);
            }
          }
          uVar8 = (int)uVar13 + 1;
          uVar13 = (ulong)uVar8;
        } while (uVar8 != uVar9);
      }
      goto LAB_008cb648;
    }
    if (plVar20 == (long *)&DAT_fffffffffffffff8) {
LAB_008cb824:
      plVar21 = plVar14;
    }
    else {
      iVar7 = 1;
      plVar21 = (long *)0x0;
      do {
        uVar13 = (ulong)((int)uVar13 + iVar7 & uVar9 - 1);
        if ((plVar21 == (long *)0x0) && (plVar20 == (long *)&DAT_fffffffffffffff0)) {
          plVar21 = plVar14;
        }
        iVar7 = iVar7 + 1;
        plVar14 = (long *)(lVar18 + uVar13 * 0x10);
        plVar20 = *(long **)(lVar18 + uVar13 * 0x10);
        if (param_2 == plVar20) goto LAB_008cb6f4;
      } while (plVar20 != (long *)&DAT_fffffffffffffff8);
      if (plVar21 == (long *)0x0) goto LAB_008cb824;
    }
    iVar7 = *(int *)(param_1 + 0xb8) + 1;
    if (uVar9 * 3 <= (uint)(iVar7 * 4)) goto LAB_008cb8c8;
    if ((uVar9 - *(int *)(param_1 + 0xbc)) - iVar7 <= uVar9 >> 3) goto LAB_008cb8cc;
  }
  *(int *)(param_1 + 0xb8) = iVar7;
  if (*plVar21 != -8) {
    *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + -1;
  }
  *plVar21 = (long)local_60;
  *(undefined4 *)(plVar21 + 1) = 0;
LAB_008cb648:
  if (local_40 == local_30) {
    return;
  }
  free(local_40);
  return;
}

