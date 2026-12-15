// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_00691cdc
// address: 0x691cdc
// body: available
// range: 0x691cdc-0x692caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00691d80) */
/* WARNING: Removing unreachable block (ram,0x006929d0) */
/* WARNING: Removing unreachable block (ram,0x006929dc) */
/* WARNING: Removing unreachable block (ram,0x00692980) */
/* WARNING: Removing unreachable block (ram,0x0069298c) */
/* WARNING: Removing unreachable block (ram,0x006929a8) */
/* WARNING: Removing unreachable block (ram,0x006929b4) */
/* WARNING: Removing unreachable block (ram,0x00692930) */
/* WARNING: Removing unreachable block (ram,0x0069293c) */
/* WARNING: Removing unreachable block (ram,0x00692958) */
/* WARNING: Removing unreachable block (ram,0x00692964) */
/* WARNING: Removing unreachable block (ram,0x006929f8) */
/* WARNING: Removing unreachable block (ram,0x00692a04) */
/* WARNING: Removing unreachable block (ram,0x00692b24) */
/* WARNING: Removing unreachable block (ram,0x00692b44) */
/* WARNING: Removing unreachable block (ram,0x00692b04) */
/* WARNING: Removing unreachable block (ram,0x00692b14) */
/* WARNING: Removing unreachable block (ram,0x00692b34) */
/* WARNING: Removing unreachable block (ram,0x00692af4) */

undefined8 FUN_00691cdc(long param_1)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  ushort *puVar4;
  undefined7 uVar5;
  undefined4 uVar6;
  ushort uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  code *pcVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  ushort *puVar15;
  long lVar16;
  ulong *puVar17;
  long lVar18;
  long lVar19;
  ulong *puVar20;
  uint uVar21;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  puVar15 = *(ushort **)(*(long *)(param_1 + 8) + 0x18);
  uVar8 = FUN_00a828cc(*(undefined8 *)
                        (*(long *)(*(long *)(*(long *)(param_1 + 8) + 0x20) + 0x38) + 0x28),
                       &PTR_PTR_0139ce40,"",0);
  lVar16 = *(long *)(param_1 + 8);
  lVar9 = 0;
  lVar13 = *(long *)(lVar16 + 0x20);
  lVar18 = *(long *)(lVar13 + 0x38);
  lVar19 = 0xde80;
  if (**(short **)(lVar16 + 0x18) != 0x1e8) {
    lVar19 = 0x9480;
  }
  pcVar11 = *(code **)(**(long **)(lVar18 + 0x10) + 0x28);
  if (pcVar11 != (code *)&LAB_005bb2fc) {
    lVar9 = (*pcVar11)(*(long **)(lVar18 + 0x10));
    lVar13 = *(long *)(lVar16 + 0x20);
    lVar18 = *(long *)(lVar13 + 0x38);
  }
  puVar17 = *(ulong **)(lVar16 + 8);
  puVar20 = (ulong *)(lVar13 + 0x18);
  if ((puVar17 != puVar20) && (puVar17 != (ulong *)0x0)) {
    puVar20 = puVar17;
  }
  puVar17 = (ulong *)FUN_00a510d4(lVar18,*(long *)(lVar9 + 8) + lVar19,lVar16 + 0x48,0);
  FUN_00a240d8(lVar13 + 0x10,puVar17);
  uVar12 = *puVar20;
  puVar17[1] = (ulong)puVar20;
  *puVar17 = *puVar17 & 7 | uVar12 & 0xfffffffffffffff8;
  *(ulong **)((uVar12 & 0xfffffffffffffff8) + 8) = puVar17;
  *puVar20 = (ulong)puVar17 | *puVar20 & 7;
  local_18 = 0;
  local_10._0_4_ = 0;
  local_10._4_4_ = 0;
  local_8 = 0;
  local_20 = (ushort *)CONCAT44(uVar8,0x1000000);
  FUN_00a5f49c(puVar17,lVar18,&local_20);
  uVar21 = *(uint *)(param_1 + 0x10);
  lVar9 = *(long *)(param_1 + 8);
  if ((uVar21 & 0xffffffef) == 0) {
LAB_00691efc:
    lVar13 = 0x1fffffffe0;
  }
  else {
    local_18 = CONCAT44(6,(undefined4)local_18);
    uVar12 = local_18 >> 0x10;
    local_18 = local_18 & 0xffffffffffff0000;
    local_10._0_4_ = 1;
    uVar7 = puVar15[1];
    if (uVar7 == 0) {
LAB_00691eec:
      local_10._0_4_ = 0x10;
      local_20 = puVar15;
LAB_00691ef4:
      if (uVar21 != (uint)local_10) goto LAB_00691efc;
    }
    else {
      uVar10 = uVar21 - 1;
      if (1 < uVar10) {
        uVar10 = uVar21;
LAB_00691e78:
        bVar2 = (byte)puVar15[2];
        if (bVar2 == uVar7) goto LAB_00691eec;
        uVar3 = uVar10 - 3;
        if (uVar3 < 6) {
          iVar14 = 0;
          uVar7 = *puVar15;
          uVar1 = uVar3;
joined_r0x006928f0:
          local_18 = CONCAT62(local_18._2_6_,(ushort)bVar2);
          local_10._0_4_ = uVar10;
          if (uVar7 - 0x141 < 0x672) {
            uVar10 = iVar14 + (uint)bVar2 + uVar1 * 2;
            local_18 = CONCAT62(local_18._2_6_,(short)uVar10);
            local_20 = puVar15;
            if ((int)(puVar15[1] - 1) <= (int)(uVar10 & 0xffff)) {
              if (uVar3 < 0xc) {
                uVar10 = 0xf;
                local_10._0_4_ = 0xf;
              }
              else {
                uVar10 = 0x10;
                local_10._0_4_ = 0x10;
              }
              goto LAB_00691ee4;
            }
          }
          else {
            local_20 = puVar15;
            FUN_006d21d8(&local_20);
          }
        }
        else {
          if (uVar10 - 9 < 6) {
            iVar14 = 1;
            uVar7 = *puVar15;
            uVar1 = uVar10 - 9;
            goto joined_r0x006928f0;
          }
LAB_00691ee4:
          if (uVar10 != 0xf) goto LAB_00691eec;
          local_18 = CONCAT62(local_18._2_6_,puVar15[1] - 1);
          if (*puVar15 - 0x141 < 0x672) {
            local_10._0_4_ = 0xf;
            local_20 = puVar15;
          }
          else {
            local_20 = puVar15;
            FUN_006d1fac(&local_20);
          }
        }
        goto LAB_00691ef4;
      }
      uVar3 = (uint)(byte)puVar15[2];
      if ((uVar10 & 0xff) < (uint)(byte)puVar15[2]) {
        uVar3 = uVar10;
      }
      local_18 = CONCAT62((int6)uVar12,(ushort)(byte)uVar3);
      local_20 = puVar15;
      if ((uint)(byte)puVar15[2] <= (uVar3 & 0xff)) {
        uVar10 = 3;
        local_10._0_4_ = 3;
        uVar7 = puVar15[1];
        goto LAB_00691e78;
      }
    }
    lVar13 = (local_18 & 0xffff) << 5;
  }
  FUN_00a5f49c(puVar17,lVar18,*(long *)(lVar9 + 0x28) + lVar13);
  iVar14 = *(int *)(param_1 + 0x10);
  lVar9 = *(long *)(param_1 + 8);
  if (iVar14 - 3U < 6) {
    uVar21 = iVar14 + 6;
LAB_00691f2c:
    local_18 = CONCAT44(6,(undefined4)local_18);
    local_10._0_4_ = 1;
    uVar12 = local_18 >> 0x10;
    local_18 = local_18 & 0xffffffffffff0000;
    uVar7 = puVar15[1];
    if (uVar7 == 0) {
LAB_00691fe4:
      local_10._0_4_ = 0x10;
      local_20 = puVar15;
LAB_00691fec:
      if ((uint)local_10 != uVar21) goto LAB_00691ff4;
    }
    else {
      uVar10 = uVar21 - 1;
      if (1 < uVar10) {
        uVar10 = uVar21;
LAB_00691f60:
        bVar2 = (byte)puVar15[2];
        if (bVar2 == uVar7) goto LAB_00691fe4;
        uVar3 = uVar10 - 3;
        if (uVar3 < 6) {
          iVar14 = 0;
          uVar7 = *puVar15;
          uVar1 = uVar3;
joined_r0x00692838:
          local_18 = CONCAT62(local_18._2_6_,(ushort)bVar2);
          local_10._0_4_ = uVar10;
          if (uVar7 - 0x141 < 0x672) {
            uVar1 = iVar14 + (uint)bVar2 + uVar1 * 2;
            local_18 = CONCAT62(local_18._2_6_,(short)uVar1);
            local_20 = puVar15;
            if ((int)(puVar15[1] - 1) <= (int)(uVar1 & 0xffff)) {
              if (uVar10 - 1 < 2) {
                uVar10 = 3;
                local_10._0_4_ = 3;
              }
              else if (uVar3 < 0xc) {
                uVar10 = 0xf;
                local_10._0_4_ = 0xf;
              }
              else {
                uVar10 = 0x10;
                local_10._0_4_ = 0x10;
              }
              goto LAB_00691fdc;
            }
          }
          else {
            local_20 = puVar15;
            FUN_006d21d8(&local_20);
          }
        }
        else {
          if (uVar10 - 9 < 6) {
            iVar14 = 1;
            uVar7 = *puVar15;
            uVar1 = uVar10 - 9;
            goto joined_r0x00692838;
          }
LAB_00691fdc:
          if (uVar10 != 0xf) goto LAB_00691fe4;
          local_18 = CONCAT62(local_18._2_6_,puVar15[1] - 1);
          if (*puVar15 - 0x141 < 0x672) {
            local_10._0_4_ = 0xf;
            local_20 = puVar15;
          }
          else {
            local_20 = puVar15;
            FUN_006d1fac(&local_20);
          }
        }
        goto LAB_00691fec;
      }
      uVar3 = (uint)(byte)puVar15[2];
      if ((uVar10 & 0xff) <= (uint)(byte)puVar15[2]) {
        uVar3 = uVar10;
      }
      local_18 = CONCAT62((int6)uVar12,(ushort)(byte)uVar3);
      local_20 = puVar15;
      if ((uint)(byte)puVar15[2] <= (uVar3 & 0xff)) {
        uVar10 = 3;
        local_10._0_4_ = 3;
        uVar7 = puVar15[1];
        goto LAB_00691f60;
      }
    }
    lVar13 = (local_18 & 0xffff) << 5;
  }
  else {
    uVar21 = iVar14 + 0xe;
    if ((uVar21 != 0x10) && (uVar21 != 0)) goto LAB_00691f2c;
LAB_00691ff4:
    lVar13 = 0x1fffffffe0;
  }
  FUN_00a5f49c(puVar17,lVar18,*(long *)(lVar9 + 0x28) + lVar13);
  uVar21 = *(uint *)(param_1 + 0x10);
  lVar9 = *(long *)(param_1 + 8);
  if ((uVar21 & 0xffffffef) == 0) {
LAB_006920d4:
    lVar13 = 0x1fffffffe0;
  }
  else {
    local_18 = CONCAT44(6,(undefined4)local_18);
    local_10._0_4_ = 1;
    uVar12 = local_18 >> 0x10;
    local_18 = local_18 & 0xffffffffffff0000;
    uVar7 = puVar15[1];
    if (uVar7 == 0) {
LAB_006920c4:
      local_10._0_4_ = 0x10;
      local_20 = puVar15;
LAB_006920cc:
      if (uVar21 != (uint)local_10) goto LAB_006920d4;
    }
    else {
      uVar10 = uVar21 - 1;
      if (1 < uVar10) {
        uVar10 = uVar21;
LAB_00692050:
        bVar2 = (byte)puVar15[2];
        if (bVar2 == uVar7) goto LAB_006920c4;
        uVar3 = uVar10 - 3;
        if (uVar3 < 6) {
          iVar14 = 0;
          uVar7 = *puVar15;
          uVar1 = uVar3;
joined_r0x006928b0:
          local_18 = CONCAT62(local_18._2_6_,(ushort)bVar2);
          local_10._0_4_ = uVar10;
          if (uVar7 - 0x141 < 0x672) {
            uVar10 = iVar14 + (uint)bVar2 + uVar1 * 2;
            local_18 = CONCAT62(local_18._2_6_,(short)uVar10);
            local_20 = puVar15;
            if ((int)(puVar15[1] - 1) <= (int)(uVar10 & 0xffff)) {
              if (uVar3 < 0xc) {
                uVar10 = 0xf;
                local_10._0_4_ = 0xf;
              }
              else {
                uVar10 = 0x10;
                local_10._0_4_ = 0x10;
              }
              goto LAB_006920bc;
            }
          }
          else {
            local_20 = puVar15;
            FUN_006d21d8(&local_20);
          }
        }
        else {
          if (uVar10 - 9 < 6) {
            iVar14 = 1;
            uVar7 = *puVar15;
            uVar1 = uVar10 - 9;
            goto joined_r0x006928b0;
          }
LAB_006920bc:
          if (uVar10 != 0xf) goto LAB_006920c4;
          local_18 = CONCAT62(local_18._2_6_,puVar15[1] - 1);
          if (*puVar15 - 0x141 < 0x672) {
            local_10._0_4_ = 0xf;
            local_20 = puVar15;
          }
          else {
            local_20 = puVar15;
            FUN_006d1fac(&local_20);
          }
        }
        goto LAB_006920cc;
      }
      uVar3 = (uint)(byte)puVar15[2];
      if ((uVar10 & 0xff) < (uint)(byte)puVar15[2]) {
        uVar3 = uVar10;
      }
      local_18 = CONCAT62((int6)uVar12,(ushort)(byte)uVar3);
      local_20 = puVar15;
      if ((uint)(byte)puVar15[2] <= (uVar3 & 0xff)) {
        uVar10 = 3;
        local_10._0_4_ = 3;
        uVar7 = puVar15[1];
        goto LAB_00692050;
      }
    }
    lVar13 = (local_18 & 0xffff) << 5;
  }
  FUN_00a5f49c(puVar17,lVar18,*(long *)(lVar9 + 0x28) + lVar13);
  iVar14 = *(int *)(param_1 + 0x10);
  lVar9 = *(long *)(param_1 + 8);
  if (iVar14 - 3U < 6) {
    uVar21 = iVar14 + 6;
LAB_00692104:
    local_18 = CONCAT44(6,(undefined4)local_18);
    local_10._0_4_ = 1;
    uVar12 = local_18 >> 0x10;
    local_18 = local_18 & 0xffffffffffff0000;
    uVar7 = puVar15[1];
    if (uVar7 == 0) {
LAB_006921bc:
      local_10._0_4_ = 0x10;
      local_20 = puVar15;
LAB_006921c4:
      if (uVar21 != (uint)local_10) goto LAB_006921cc;
    }
    else {
      uVar10 = uVar21 - 1;
      if (1 < uVar10) {
        uVar10 = uVar21;
LAB_00692138:
        bVar2 = (byte)puVar15[2];
        if (bVar2 == uVar7) goto LAB_006921bc;
        uVar3 = uVar10 - 3;
        if (uVar3 < 6) {
          iVar14 = 0;
          uVar7 = *puVar15;
          uVar1 = uVar3;
joined_r0x006927f8:
          local_18 = CONCAT62(local_18._2_6_,(ushort)bVar2);
          local_10._0_4_ = uVar10;
          if (uVar7 - 0x141 < 0x672) {
            uVar1 = iVar14 + (uint)bVar2 + uVar1 * 2;
            local_18 = CONCAT62(local_18._2_6_,(short)uVar1);
            local_20 = puVar15;
            if ((int)(puVar15[1] - 1) <= (int)(uVar1 & 0xffff)) {
              if (uVar10 - 1 < 2) {
                uVar10 = 3;
                local_10._0_4_ = 3;
              }
              else if (uVar3 < 0xc) {
                uVar10 = 0xf;
                local_10._0_4_ = 0xf;
              }
              else {
                uVar10 = 0x10;
                local_10._0_4_ = 0x10;
              }
              goto LAB_006921b4;
            }
          }
          else {
            local_20 = puVar15;
            FUN_006d21d8(&local_20);
          }
        }
        else {
          if (uVar10 - 9 < 6) {
            iVar14 = 1;
            uVar7 = *puVar15;
            uVar1 = uVar10 - 9;
            goto joined_r0x006927f8;
          }
LAB_006921b4:
          if (uVar10 != 0xf) goto LAB_006921bc;
          local_18 = CONCAT62(local_18._2_6_,puVar15[1] - 1);
          if (*puVar15 - 0x141 < 0x672) {
            local_10._0_4_ = 0xf;
            local_20 = puVar15;
          }
          else {
            local_20 = puVar15;
            FUN_006d1fac(&local_20);
          }
        }
        goto LAB_006921c4;
      }
      uVar3 = (uint)(byte)puVar15[2];
      if ((uVar10 & 0xff) <= (uint)(byte)puVar15[2]) {
        uVar3 = uVar10;
      }
      local_18 = CONCAT62((int6)uVar12,(ushort)(byte)uVar3);
      local_20 = puVar15;
      if ((uint)(byte)puVar15[2] <= (uVar3 & 0xff)) {
        uVar10 = 3;
        local_10._0_4_ = 3;
        uVar7 = puVar15[1];
        goto LAB_00692138;
      }
    }
    lVar13 = (local_18 & 0xffff) << 5;
  }
  else {
    uVar21 = iVar14 + 0xe;
    if ((uVar21 != 0x10) && (uVar21 != 0)) goto LAB_00692104;
LAB_006921cc:
    lVar13 = 0x1fffffffe0;
  }
  FUN_00a5f49c(puVar17,lVar18,*(long *)(lVar9 + 0x28) + lVar13);
  puVar4 = local_20;
  local_18 = 0;
  local_20 = (ushort *)CONCAT71(local_20._1_7_,1);
  local_10 = 0;
  local_20._4_4_ = SUB84(puVar4,4);
  local_20 = (ushort *)(CONCAT44(local_20._4_4_,(undefined4)local_20) & 0xfffffffffff000ff);
  FUN_00a5f49c(puVar17,lVar18,&local_20);
  uVar12 = puVar17[4];
  lVar9 = 0;
  lVar13 = *(long *)(uVar12 + 0x38);
  pcVar11 = *(code **)(**(long **)(lVar13 + 0x10) + 0x28);
  if (pcVar11 != (code *)&LAB_005bb2fc) {
    lVar9 = (*pcVar11)(*(long **)(lVar13 + 0x10));
    uVar12 = puVar17[4];
    lVar13 = *(long *)(uVar12 + 0x38);
  }
  puVar20 = (ulong *)puVar17[1];
  if (((ulong *)(uVar12 + 0x18) == puVar20) || (puVar20 == (ulong *)0x0)) {
    puVar20 = (ulong *)(uVar12 + 0x18);
  }
  puVar17 = (ulong *)FUN_00a510d4(lVar13,*(long *)(lVar9 + 8) + lVar19,puVar17 + 9,0);
  FUN_00a240d8(uVar12 + 0x10,puVar17);
  uVar12 = *puVar20;
  puVar17[1] = (ulong)puVar20;
  *puVar17 = *puVar17 & 7 | uVar12 & 0xfffffffffffffff8;
  *(ulong **)((uVar12 & 0xfffffffffffffff8) + 8) = puVar17;
  *puVar20 = (ulong)puVar17 | *puVar20 & 7;
  local_18 = 0;
  local_20 = (ushort *)
             CONCAT44(*(undefined4 *)(*(long *)(*(long *)(param_1 + 8) + 0x28) + 4),0x1000000);
  local_10 = 0;
  local_8 = 0;
  FUN_00a5f49c(puVar17,lVar13,&local_20);
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_20 = (ushort *)((ulong)uVar8 << 0x20);
  FUN_00a5f49c(puVar17,lVar13,&local_20);
  uVar5 = local_20._1_7_;
  uVar6 = local_20._4_4_;
  if (*(char *)(param_1 + 0x18) == '\0') {
    local_20 = (ushort *)CONCAT71(uVar5,1);
    local_18 = 0;
    local_10._0_4_ = 0;
    local_10._4_4_ = 0;
    local_20 = (ushort *)(CONCAT44(uVar6,(undefined4)local_20) & 0xfffffffffff000ff);
    FUN_00a5f49c(puVar17,lVar13,&local_20);
  }
  else {
    local_20 = (ushort *)CONCAT71(uVar5,1);
    local_18 = 0;
    local_20 = (ushort *)(CONCAT44(uVar6,(undefined4)local_20) & 0xfffffffffff000ff);
    local_10._0_4_ = 0x7210;
    local_10._4_4_ = 0;
    FUN_00a5f49c(puVar17,lVar13,&local_20);
  }
  uVar8 = *(uint *)(param_1 + 0x14);
  lVar19 = *(long *)(param_1 + 8);
  if ((uVar8 & 0xffffffef) == 0) {
LAB_00692458:
    lVar9 = 0x1fffffffe0;
  }
  else {
    local_18 = CONCAT44(6,(undefined4)local_18);
    local_10._0_4_ = 1;
    uVar12 = local_18 >> 0x10;
    local_18 = local_18 & 0xffffffffffff0000;
    uVar7 = puVar15[1];
    if (uVar7 == 0) {
LAB_00692448:
      local_10._0_4_ = 0x10;
      local_20 = puVar15;
LAB_00692450:
      if (uVar8 != (uint)local_10) goto LAB_00692458;
    }
    else {
      uVar21 = uVar8 - 1;
      if (1 < uVar21) {
        uVar21 = uVar8;
LAB_006923d4:
        bVar2 = (byte)puVar15[2];
        if (bVar2 == uVar7) goto LAB_00692448;
        uVar10 = uVar21 - 3;
        if (uVar10 < 6) {
          iVar14 = 0;
          uVar7 = *puVar15;
          uVar3 = uVar10;
joined_r0x00692878:
          local_18 = CONCAT62(local_18._2_6_,(ushort)bVar2);
          local_10._0_4_ = uVar21;
          if (uVar7 - 0x141 < 0x672) {
            uVar21 = iVar14 + (uint)bVar2 + uVar3 * 2;
            local_18 = CONCAT62(local_18._2_6_,(short)uVar21);
            local_20 = puVar15;
            if ((int)(puVar15[1] - 1) <= (int)(uVar21 & 0xffff)) {
              if (uVar10 < 0xc) {
                uVar21 = 0xf;
                local_10._0_4_ = 0xf;
              }
              else {
                uVar21 = 0x10;
                local_10._0_4_ = 0x10;
              }
              goto LAB_00692440;
            }
          }
          else {
            local_20 = puVar15;
            FUN_006d21d8(&local_20);
          }
        }
        else {
          if (uVar21 - 9 < 6) {
            iVar14 = 1;
            uVar7 = *puVar15;
            uVar3 = uVar21 - 9;
            goto joined_r0x00692878;
          }
LAB_00692440:
          if (uVar21 != 0xf) goto LAB_00692448;
          local_18 = CONCAT62(local_18._2_6_,puVar15[1] - 1);
          if (*puVar15 - 0x141 < 0x672) {
            local_10._0_4_ = 0xf;
            local_20 = puVar15;
          }
          else {
            local_20 = puVar15;
            FUN_006d1fac(&local_20);
          }
        }
        goto LAB_00692450;
      }
      uVar10 = (uint)(byte)puVar15[2];
      if ((uVar21 & 0xff) < (uint)(byte)puVar15[2]) {
        uVar10 = uVar21;
      }
      local_18 = CONCAT62((int6)uVar12,(ushort)(byte)uVar10);
      local_20 = puVar15;
      if ((uint)(byte)puVar15[2] <= (uVar10 & 0xff)) {
        uVar21 = 3;
        local_10._0_4_ = 3;
        uVar7 = puVar15[1];
        goto LAB_006923d4;
      }
    }
    lVar9 = (local_18 & 0xffff) << 5;
  }
  FUN_00a5f49c(puVar17,lVar13,*(long *)(lVar19 + 0x28) + lVar9);
  iVar14 = *(int *)(param_1 + 0x14);
  lVar19 = *(long *)(param_1 + 8);
  if (iVar14 - 3U < 6) {
    uVar8 = iVar14 + 6;
LAB_00692494:
    local_18 = CONCAT44(6,(undefined4)local_18);
    local_10._0_4_ = 1;
    uVar12 = local_18 >> 0x10;
    local_18 = local_18 & 0xffffffffffff0000;
    uVar7 = puVar15[1];
    if (uVar7 == 0) {
LAB_0069253c:
      local_10._0_4_ = 0x10;
      local_20 = puVar15;
LAB_00692544:
      if ((uint)local_10 != uVar8) goto LAB_0069254c;
    }
    else {
      uVar21 = uVar8 - 1;
      if (1 < uVar21) {
        uVar21 = uVar8;
LAB_006924c8:
        bVar2 = (byte)puVar15[2];
        if (bVar2 == uVar7) goto LAB_0069253c;
        uVar10 = uVar21 - 3;
        if (uVar10 < 6) {
          iVar14 = 0;
          uVar7 = *puVar15;
          uVar3 = uVar10;
joined_r0x006927c0:
          local_18 = CONCAT62(local_18._2_6_,(ushort)bVar2);
          local_10._0_4_ = uVar21;
          if (uVar7 - 0x141 < 0x672) {
            uVar21 = iVar14 + (uint)bVar2 + uVar3 * 2;
            local_18 = CONCAT62(local_18._2_6_,(short)uVar21);
            local_20 = puVar15;
            if ((int)(puVar15[1] - 1) <= (int)(uVar21 & 0xffff)) {
              if (uVar10 < 0xc) {
                uVar21 = 0xf;
                local_10._0_4_ = 0xf;
              }
              else {
                uVar21 = 0x10;
                local_10._0_4_ = 0x10;
              }
              goto LAB_00692534;
            }
          }
          else {
            local_20 = puVar15;
            FUN_006d21d8(&local_20);
          }
        }
        else {
          if (uVar21 - 9 < 6) {
            iVar14 = 1;
            uVar7 = *puVar15;
            uVar3 = uVar21 - 9;
            goto joined_r0x006927c0;
          }
LAB_00692534:
          if (uVar21 != 0xf) goto LAB_0069253c;
          local_18 = CONCAT62(local_18._2_6_,puVar15[1] - 1);
          if (*puVar15 - 0x141 < 0x672) {
            local_10._0_4_ = 0xf;
            local_20 = puVar15;
          }
          else {
            local_20 = puVar15;
            FUN_006d1fac(&local_20);
          }
        }
        goto LAB_00692544;
      }
      uVar10 = (uint)(byte)puVar15[2];
      if ((uVar21 & 0xff) <= (uint)(byte)puVar15[2]) {
        uVar10 = uVar21;
      }
      local_18 = CONCAT62((int6)uVar12,(ushort)(byte)uVar10);
      local_20 = puVar15;
      if ((uint)(byte)puVar15[2] <= (uVar10 & 0xff)) {
        uVar21 = 3;
        local_10._0_4_ = 3;
        uVar7 = puVar15[1];
        goto LAB_006924c8;
      }
    }
    lVar9 = (local_18 & 0xffff) << 5;
  }
  else {
    uVar8 = iVar14 + 0xe;
    if ((uVar8 != 0x10) && (uVar8 != 0)) goto LAB_00692494;
LAB_0069254c:
    lVar9 = 0x1fffffffe0;
  }
  lVar16 = 0x1fffffffe0;
  FUN_00a5f49c(puVar17,lVar13,*(long *)(lVar19 + 0x28) + lVar9);
  local_18 = CONCAT44(6,(undefined4)local_18);
  uVar12 = local_18 >> 0x10;
  local_18 = local_18 & 0xffffffffffff0000;
  local_10 = CONCAT44(local_10._4_4_,1);
  lVar19 = *(long *)(param_1 + 8);
  uVar7 = puVar15[1];
  local_20 = puVar15;
  if ((uVar7 != 0) && ((byte)puVar15[2] != uVar7)) {
    local_18 = CONCAT62((int6)uVar12,uVar7 - 1);
    if (0x671 < *puVar15 - 0x141) {
      FUN_006d1fac(&local_20,0xf);
      if ((uint)local_10 != 0xf) goto LAB_006925bc;
    }
    lVar16 = (local_18 & 0xffff) << 5;
  }
LAB_006925bc:
  FUN_00a5f49c(puVar17,lVar13,*(long *)(lVar19 + 0x28) + lVar16);
  FUN_00a5a018(*(undefined8 *)(param_1 + 8));
  return 0x2ffffffff;
}

