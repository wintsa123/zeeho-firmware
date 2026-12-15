// 功能：功能未能确认；可见对 SUB84、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00691640
// address: 0x691640
// body: available
// range: 0x691640-0x691cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00691bbc) */
/* WARNING: Removing unreachable block (ram,0x00691bc8) */
/* WARNING: Removing unreachable block (ram,0x00691be4) */
/* WARNING: Removing unreachable block (ram,0x00691bf0) */
/* WARNING: Removing unreachable block (ram,0x00691c58) */
/* WARNING: Removing unreachable block (ram,0x00691c48) */

undefined8 FUN_00691640(long param_1)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  long lVar6;
  ulong *puVar7;
  uint uVar8;
  code *pcVar9;
  ulong uVar10;
  int iVar11;
  long lVar12;
  ushort *puVar13;
  long lVar14;
  ulong *puVar15;
  long lVar16;
  ushort *puVar17;
  long lVar18;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar12 = *(long *)(param_1 + 8);
  lVar6 = 0;
  lVar16 = *(long *)(lVar12 + 0x20);
  puVar13 = *(ushort **)(lVar12 + 0x18);
  lVar14 = *(long *)(lVar16 + 0x38);
  lVar18 = 0x14200;
  if (*puVar13 != 0x239) {
    lVar18 = 0x1a680;
  }
  pcVar9 = *(code **)(**(long **)(lVar14 + 0x10) + 0x28);
  if (pcVar9 != (code *)&LAB_005bb2fc) {
    lVar6 = (*pcVar9)(*(long **)(lVar14 + 0x10));
    lVar16 = *(long *)(lVar12 + 0x20);
    lVar14 = *(long *)(lVar16 + 0x38);
  }
  puVar15 = *(ulong **)(lVar12 + 8);
  if (((ulong *)(lVar16 + 0x18U) == puVar15) || (puVar15 == (ulong *)0x0)) {
    puVar15 = (ulong *)(lVar16 + 0x18U);
  }
  puVar7 = (ulong *)FUN_00a510d4(lVar14,*(long *)(lVar6 + 8) + lVar18,lVar12 + 0x48,0);
  FUN_00a240d8(lVar16 + 0x10,puVar7);
  uVar10 = *puVar15;
  puVar7[1] = (ulong)puVar15;
  *puVar7 = *puVar7 & 7 | uVar10 & 0xfffffffffffffff8;
  *(ulong **)((uVar10 & 0xfffffffffffffff8) + 8) = puVar7;
  *puVar15 = (ulong)puVar7 | *puVar15 & 7;
  local_18 = 0;
  local_10._0_4_ = 0;
  local_10._4_4_ = 0;
  local_8 = 0;
  local_20 = (ushort *)
             CONCAT44(*(undefined4 *)(*(long *)(*(long *)(param_1 + 8) + 0x28) + 4),0x1000000);
  FUN_00a5f49c(puVar7,lVar14,&local_20);
  uVar1 = *(uint *)(param_1 + 0x10);
  lVar18 = *(long *)(param_1 + 8);
  if ((uVar1 & 0xffffffef) == 0) {
LAB_00691834:
    lVar6 = 0x1fffffffe0;
  }
  else {
    local_18 = CONCAT44(6,(uint)local_18);
    uVar10 = local_18 >> 0x10;
    local_18 = local_18 & 0xffffffffffff0000;
    local_10._0_4_ = 1;
    uVar5 = puVar13[1];
    if (uVar5 == 0) {
LAB_00691824:
      local_10._0_4_ = 0x10;
      local_20 = puVar13;
LAB_0069182c:
      if (uVar1 != (uint)local_10) goto LAB_00691834;
    }
    else {
      uVar8 = uVar1 - 1;
      if (1 < uVar8) {
        uVar8 = uVar1;
LAB_006917b0:
        bVar2 = (byte)puVar13[2];
        if (bVar2 == uVar5) goto LAB_00691824;
        uVar3 = uVar8 - 3;
        if (uVar3 < 6) {
          iVar11 = 0;
          uVar5 = *puVar13;
          uVar4 = uVar3;
joined_r0x00691b90:
          local_18 = CONCAT62(local_18._2_6_,(ushort)bVar2);
          local_10._0_4_ = uVar8;
          if (uVar5 - 0x141 < 0x672) {
            uVar8 = iVar11 + (uint)bVar2 + uVar4 * 2;
            local_18 = CONCAT62(local_18._2_6_,(short)uVar8);
            local_20 = puVar13;
            if ((int)(puVar13[1] - 1) <= (int)(uVar8 & 0xffff)) {
              if (uVar3 < 0xc) {
                uVar8 = 0xf;
                local_10._0_4_ = 0xf;
              }
              else {
                uVar8 = 0x10;
                local_10._0_4_ = 0x10;
              }
              goto LAB_0069181c;
            }
          }
          else {
            local_20 = puVar13;
            FUN_006d21d8(&local_20);
          }
        }
        else {
          if (uVar8 - 9 < 6) {
            iVar11 = 1;
            uVar5 = *puVar13;
            uVar4 = uVar8 - 9;
            goto joined_r0x00691b90;
          }
LAB_0069181c:
          if (uVar8 != 0xf) goto LAB_00691824;
          local_18 = CONCAT62(local_18._2_6_,puVar13[1] - 1);
          if (*puVar13 - 0x141 < 0x672) {
            local_10._0_4_ = 0xf;
            local_20 = puVar13;
          }
          else {
            local_20 = puVar13;
            FUN_006d1fac(&local_20);
          }
        }
        goto LAB_0069182c;
      }
      uVar3 = (uint)(byte)puVar13[2];
      if ((uVar8 & 0xff) < (uint)(byte)puVar13[2]) {
        uVar3 = uVar8;
      }
      local_18 = CONCAT62((int6)uVar10,(ushort)(byte)uVar3);
      local_20 = puVar13;
      if ((uint)(byte)puVar13[2] <= (uVar3 & 0xff)) {
        uVar8 = 3;
        local_10._0_4_ = 3;
        uVar5 = puVar13[1];
        goto LAB_006917b0;
      }
    }
    lVar6 = (local_18 & 0xffff) << 5;
  }
  FUN_00a5f49c(puVar7,lVar14,*(long *)(lVar18 + 0x28) + lVar6);
  puVar17 = local_20;
  local_18 = 0;
  local_20 = (ushort *)CONCAT71(local_20._1_7_,1);
  local_10._0_4_ = 0;
  local_10._4_4_ = 0;
  local_20._4_4_ = SUB84(puVar17,4);
  local_20 = (ushort *)(CONCAT44(local_20._4_4_,(undefined4)local_20) & 0xfffffffffff000ff);
  FUN_00a5f49c(puVar7,lVar14,&local_20);
  uVar1 = *(uint *)(param_1 + 0x14);
  lVar18 = *(long *)(param_1 + 8);
  if ((uVar1 & 0xffffffef) == 0) {
LAB_00691940:
    lVar18 = *(long *)(lVar18 + 0x28);
    puVar17 = *(ushort **)(lVar18 + 0x1ffffffff0);
    if (*(char *)(lVar18 + 0x1fffffffe0) == '\x01') goto LAB_00691b08;
LAB_0069195c:
    lVar18 = FUN_00fcdc28();
    if (*(long *)(puVar17 + 0x10) == lVar18) {
      FUN_00fd4a20(&local_20,puVar17 + 0x10);
      if (0x40 < (uint)local_18) goto LAB_00691984;
LAB_00691a94:
      puVar17 = local_20;
    }
    else {
      FUN_00fd1234();
      if ((uint)local_18 < 0x41) goto LAB_00691a94;
LAB_00691984:
      puVar17 = *(ushort **)local_20;
      operator_delete__(local_20);
    }
    local_20 = (ushort *)CONCAT71(local_20._1_7_,1);
  }
  else {
    local_18 = CONCAT44(6,(uint)local_18);
    local_10._0_4_ = 1;
    uVar10 = local_18 >> 0x10;
    local_18 = local_18 & 0xffffffffffff0000;
    uVar5 = puVar13[1];
    if (uVar5 == 0) {
LAB_00691930:
      local_10._0_4_ = 0x10;
      local_20 = puVar13;
LAB_00691938:
      if (uVar1 != (uint)local_10) goto LAB_00691940;
    }
    else {
      uVar8 = uVar1 - 1;
      if (1 < uVar8) {
        uVar8 = uVar1;
LAB_006918bc:
        bVar2 = (byte)puVar13[2];
        if (bVar2 == uVar5) goto LAB_00691930;
        uVar3 = uVar8 - 3;
        if (uVar3 < 6) {
          iVar11 = 0;
          uVar5 = *puVar13;
          uVar4 = uVar3;
joined_r0x00691b58:
          local_18 = CONCAT62(local_18._2_6_,(ushort)bVar2);
          local_10._0_4_ = uVar8;
          if (uVar5 - 0x141 < 0x672) {
            uVar8 = iVar11 + (uint)bVar2 + uVar4 * 2;
            local_18 = CONCAT62(local_18._2_6_,(short)uVar8);
            local_20 = puVar13;
            if ((int)(puVar13[1] - 1) <= (int)(uVar8 & 0xffff)) {
              if (uVar3 < 0xc) {
                uVar8 = 0xf;
                local_10._0_4_ = 0xf;
              }
              else {
                uVar8 = 0x10;
                local_10._0_4_ = 0x10;
              }
              goto LAB_00691928;
            }
          }
          else {
            local_20 = puVar13;
            FUN_006d21d8(&local_20);
          }
        }
        else {
          if (uVar8 - 9 < 6) {
            iVar11 = 1;
            uVar5 = *puVar13;
            uVar4 = uVar8 - 9;
            goto joined_r0x00691b58;
          }
LAB_00691928:
          if (uVar8 != 0xf) goto LAB_00691930;
          local_18 = CONCAT62(local_18._2_6_,puVar13[1] - 1);
          if (*puVar13 - 0x141 < 0x672) {
            local_10._0_4_ = 0xf;
            local_20 = puVar13;
          }
          else {
            local_20 = puVar13;
            FUN_006d1fac(&local_20);
          }
        }
        goto LAB_00691938;
      }
      uVar3 = (uint)(byte)puVar13[2];
      if ((uVar8 & 0xff) < (uint)(byte)puVar13[2]) {
        uVar3 = uVar8;
      }
      local_18 = CONCAT62((int6)uVar10,(ushort)(byte)uVar3);
      local_20 = puVar13;
      if ((uint)(byte)puVar13[2] <= (uVar3 & 0xff)) {
        uVar8 = 3;
        local_10._0_4_ = 3;
        uVar5 = puVar13[1];
        goto LAB_006918bc;
      }
    }
    lVar6 = *(long *)(lVar18 + 0x28);
    lVar18 = (local_18 & 0xffff) * 0x20;
    puVar17 = *(ushort **)(lVar6 + lVar18 + 0x10);
    if (*(char *)(lVar6 + lVar18) != '\x01') goto LAB_0069195c;
LAB_00691b08:
    local_20 = (ushort *)CONCAT71(local_20._1_7_,1);
  }
  local_20 = (ushort *)(CONCAT44(local_20._4_4_,(undefined4)local_20) & 0xfffffffffff000ff);
  local_18 = 0;
  local_10 = puVar17;
  FUN_00a5f49c(puVar7,lVar14,&local_20);
  uVar10 = (ulong)local_20;
  local_20 = (ushort *)CONCAT71(local_20._1_7_,1);
  local_18 = 0;
  local_10 = (ushort *)0x0;
  local_20._4_4_ = SUB84(uVar10,4);
  local_20 = (ushort *)(CONCAT44(local_20._4_4_,(undefined4)local_20) & 0xfffffffffff000ff);
  FUN_00a5f49c(puVar7,lVar14,&local_20);
  local_18 = CONCAT44(6,(uint)local_18);
  lVar18 = 0x1fffffffe0;
  uVar10 = local_18 >> 0x10;
  local_18 = local_18 & 0xffffffffffff0000;
  local_10 = (ushort *)CONCAT44(local_10._4_4_,1);
  lVar6 = *(long *)(param_1 + 8);
  uVar5 = puVar13[1];
  local_20 = puVar13;
  if ((uVar5 != 0) && ((byte)puVar13[2] != uVar5)) {
    local_18 = CONCAT62((int6)uVar10,uVar5 - 1);
    if (0x671 < *puVar13 - 0x141) {
      FUN_006d1fac(&local_20,0xf);
      if ((uint)local_10 != 0xf) goto LAB_00691a44;
    }
    lVar18 = (local_18 & 0xffff) << 5;
  }
LAB_00691a44:
  FUN_00a5f49c(puVar7,lVar14,*(long *)(lVar6 + 0x28) + lVar18);
  FUN_00a5a018(*(undefined8 *)(param_1 + 8));
  return 0x1ffffffff;
}

