// 功能：功能未能确认；检查 local_58 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00efb174
// address: 0xefb174
// body: available
// range: 0xefb174-0xefb61b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00efb1b8) */

undefined8 FUN_00efb174(long param_1,long *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 **ppuVar3;
  uint *puVar4;
  char cVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  long *plVar13;
  undefined8 *puVar14;
  long *plVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 *local_c0;
  long **local_b8;
  uint *local_b0;
  long **local_a8;
  uint *local_a0;
  long *local_98;
  long *local_90;
  uint local_88;
  uint local_84;
  int local_80;
  long local_78 [4];
  uint local_58;
  undefined4 local_54;
  undefined8 *local_50 [4];
  undefined8 *local_30;
  uint local_28;
  undefined4 local_24;
  undefined8 local_20 [4];
  
  if ((param_1 == 0) || (param_2 == (long *)0x0)) {
    return 0;
  }
  uVar2 = *(uint *)(param_1 + 8);
  local_58 = (uint)((byte)local_58 | 1);
  local_54 = 0;
  local_58 = local_58 & 1;
  for (ppuVar3 = local_50; &local_30 != ppuVar3; ppuVar3 = ppuVar3 + 1) {
    if (ppuVar3 != (undefined8 **)0x0) {
      *ppuVar3 = (undefined8 *)0xfffffffffffffffc;
    }
  }
  local_30 = local_20;
  local_28 = 0;
  local_24 = 4;
  FUN_00efaea0(&local_58,param_1 + (ulong)uVar2 * -8,param_1);
  local_98 = local_78;
  local_88 = 4;
  local_84 = 0;
  local_80 = 0;
  local_90 = local_98;
  puVar16 = local_30;
  for (plVar15 = param_2 + -(ulong)*(uint *)(param_2 + 1); local_30 = puVar16, param_2 != plVar15;
      plVar15 = plVar15 + 1) {
    lVar9 = *plVar15;
    if (local_98 == local_90) {
      plVar13 = local_98 + local_84;
      if (plVar13 == local_98) {
LAB_00efb24c:
        if (local_88 <= local_84) goto LAB_00efb258;
        *plVar13 = lVar9;
        plVar12 = local_98 + local_84;
        local_84 = local_84 + 1;
        goto LAB_00efb264;
      }
      plVar12 = (long *)0x0;
      lVar10 = *local_98;
      plVar6 = local_98;
      while (lVar9 != lVar10) {
        if (lVar10 == -2) {
          plVar12 = plVar6;
        }
        plVar6 = plVar6 + 1;
        if (plVar13 == plVar6) {
          if (plVar12 == (long *)0x0) goto LAB_00efb24c;
          *plVar12 = lVar9;
          local_80 = local_80 + -1;
          goto LAB_00efb264;
        }
        lVar10 = *plVar6;
      }
    }
    else {
LAB_00efb258:
      plVar12 = (long *)FUN_00ffdf30(&local_98);
LAB_00efb264:
      plVar6 = plVar12;
      if (local_90 == local_98) {
        plVar13 = local_98 + local_84;
      }
      else {
        plVar13 = local_90 + local_88;
      }
    }
    if (plVar13 != plVar6) {
      lVar9 = *plVar6;
      while ((lVar9 + 2U < 2 && (plVar6 = plVar6 + 1, plVar6 != plVar13))) {
        lVar9 = *plVar6;
      }
    }
    puVar16 = local_30;
  }
  lVar9 = (long)((ulong)local_28 * 8) >> 5;
  puVar1 = puVar16 + local_28;
  local_b8 = &local_98;
  local_b0 = &local_58;
  local_a8 = &local_98;
  local_a0 = &local_58;
  if (lVar9 != 0) {
    do {
      local_e0 = *puVar16;
      cVar5 = FUN_00ef3724(local_a8,&local_e0);
      if (cVar5 == '\0') {
LAB_00efb3e4:
        puVar4 = local_a0;
        cVar5 = FUN_00e5603c(local_a0,puVar16,&local_c0);
        if (cVar5 != '\0') {
          *local_c0 = 0xfffffffffffffff8;
          puVar4[1] = puVar4[1] + 1;
          *puVar4 = *puVar4 & 1 | ((*puVar4 >> 1) - 1) * 2;
        }
        goto LAB_00efb428;
      }
      local_d8 = puVar16[1];
      cVar5 = FUN_00ef3724(local_a8,&local_d8);
      if (cVar5 == '\0') {
        puVar16 = puVar16 + 1;
        goto LAB_00efb3e4;
      }
      local_d0 = puVar16[2];
      cVar5 = FUN_00ef3724(local_a8,&local_d0);
      if (cVar5 == '\0') {
        puVar16 = puVar16 + 2;
        goto LAB_00efb3e4;
      }
      local_c8 = puVar16[3];
      cVar5 = FUN_00ef3724(local_a8,&local_c8);
      lVar9 = lVar9 + -1;
      if (cVar5 == '\0') {
        puVar16 = puVar16 + 3;
        goto LAB_00efb3e4;
      }
      puVar16 = puVar16 + 4;
    } while (lVar9 != 0);
  }
  lVar9 = (long)puVar1 - (long)puVar16 >> 3;
  if (lVar9 == 2) {
LAB_00efb5dc:
    cVar5 = FUN_00ef3814(&local_a8,puVar16);
    if (cVar5 == '\0') {
      puVar16 = puVar16 + 1;
LAB_00efb5f4:
      cVar5 = FUN_00ef3814(&local_a8,puVar16);
      if (cVar5 == '\0') {
        puVar16 = puVar1;
        goto LAB_00efb468;
      }
    }
  }
  else {
    if (lVar9 != 3) {
      if (lVar9 != 1) {
        puVar16 = puVar1;
        goto LAB_00efb468;
      }
      goto LAB_00efb5f4;
    }
    cVar5 = FUN_00ef3814(&local_a8,puVar16);
    if (cVar5 == '\0') {
      puVar16 = puVar16 + 1;
      goto LAB_00efb5dc;
    }
  }
LAB_00efb428:
  if (puVar1 != puVar16) {
    puVar14 = puVar16 + 1;
    if (puVar1 != puVar14) {
      do {
        cVar5 = FUN_00ef3814(&local_b8,puVar14);
        puVar17 = puVar16;
        if (cVar5 == '\0') {
          puVar17 = puVar16 + 1;
          *puVar16 = *puVar14;
        }
        puVar14 = puVar14 + 1;
        puVar16 = puVar17;
      } while (puVar1 != puVar14);
    }
  }
LAB_00efb468:
  uVar11 = (ulong)local_28;
  if (puVar16 != local_30 + uVar11) {
    uVar11 = (long)puVar16 - (long)local_30 >> 3;
    local_28 = (uint)uVar11;
    uVar11 = uVar11 & 0xffffffff;
  }
  uVar7 = *(ulong *)(param_1 + 0x10);
  if (((uint)uVar7 >> 2 & 1) == 0) {
    uVar7 = uVar7 & 0xfffffffffffffff8;
  }
  else {
    uVar7 = *(ulong *)(uVar7 & 0xfffffffffffffff8);
  }
  uVar8 = FUN_00ef6290(uVar7,local_30,uVar11);
  if (local_98 != local_90) {
    free(local_90);
  }
  if (local_30 != local_20) {
    free(local_30);
  }
  if ((local_58 & 1) == 0) {
    operator_delete(local_50[0]);
  }
  return uVar8;
}

