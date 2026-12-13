// 功能：功能未能确认；检查 uVar2 与掩码 0xc 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00af4ae8
// address: 0xaf4ae8
// body: available
// range: 0xaf4ae8-0xaf5097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00af4ae8(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  ushort uVar2;
  uint uVar3;
  long *plVar4;
  long *plVar5;
  char cVar6;
  uint uVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong uVar11;
  long *plVar12;
  undefined8 uVar13;
  long lVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  long *local_28;
  long *local_20;
  long *local_18;
  uint local_10;
  uint local_c;
  long local_8;
  
  lVar14 = (ulong)*(uint *)(param_3 + 0x30) * 0x10;
  plVar15 = *(long **)(param_3 + 0x60);
  plVar12 = *(long **)(param_3 + 0x58);
  lVar16 = param_1[1];
  lVar1 = lVar16 + lVar14;
  uVar8 = *(ulong *)(*(long *)(*(long *)(*param_1 + 0x98) + 0x108) + lVar14 + 8);
  local_10 = 0;
  local_c = 1;
  local_18 = &local_8;
  while (plVar12 != plVar15) {
    while( true ) {
      local_28 = (long *)*plVar12;
      plVar12 = plVar12 + 1;
      if (*(char *)((long)local_28 + 0xb4) == '\0') break;
      if (local_c <= local_10) {
        FUN_00ffe354(&local_18,&local_8,0,8);
      }
      local_18[local_10] = (long)local_28;
      local_10 = local_10 + 1;
      if (plVar15 == plVar12) goto LAB_00af4bb0;
    }
  }
LAB_00af4bb0:
  if ((*(ulong *)(lVar16 + lVar14) & 0xfffffffffffffff8) == 0) {
    puVar9 = (ulong *)(param_3 + 0x18);
    puVar10 = (ulong *)FUN_00a243c4(param_3);
    if (puVar9 == puVar10) {
      *(ulong *)(lVar16 + lVar14) = uVar8;
    }
    else {
      uVar13 = FUN_009ec9b0(*(undefined8 *)(*param_1 + 0x98),puVar10);
      *(undefined8 *)(lVar16 + lVar14) = uVar13;
    }
    if (local_10 != 0) {
      *(undefined8 *)(lVar1 + 8) = *(undefined8 *)(lVar16 + lVar14);
      puVar10 = *(ulong **)(param_3 + 0x20);
      do {
        if (puVar10 == puVar9) goto LAB_00af4bbc;
        puVar9 = (ulong *)(*puVar9 & 0xfffffffffffffff8);
        if ((puVar9 == (ulong *)0x0) || (((uint)*puVar9 >> 2 & 1) == 0)) {
          uVar2 = *(ushort *)((long)puVar9 + 0x36);
          while ((uVar2 >> 2 & 1) != 0) {
            puVar9 = (ulong *)(*puVar9 & 0xfffffffffffffff8);
            uVar2 = *(ushort *)((long)puVar9 + 0x36);
          }
          if ((uVar2 & 0xc) != 0) goto LAB_00af4fb4;
LAB_00af5088:
          uVar7 = (uint)(*(ulong *)(puVar9[3] + 8) >> 5) & 1;
        }
        else {
          if (((*(ushort *)((long)puVar9 + 0x36) & 0xc) == 0) ||
             ((*(ushort *)((long)puVar9 + 0x36) & 4) != 0)) goto LAB_00af5088;
LAB_00af4fb4:
          uVar7 = FUN_00a59d64(puVar9,0x20,1);
          uVar7 = uVar7 & 0xff;
        }
      } while (uVar7 == 0);
      uVar11 = FUN_009ec9b0(*(undefined8 *)(*param_1 + 0x98),puVar9);
      *(ulong *)(lVar1 + 8) = uVar11;
      goto LAB_00af4bc0;
    }
  }
  else {
LAB_00af4bbc:
    uVar11 = *(ulong *)(lVar1 + 8);
LAB_00af4bc0:
    if ((uVar11 & 0xfffffffffffffff8) != 0) {
      plVar15 = local_18 + local_10;
      local_28 = param_1;
      plVar4 = param_2;
      plVar12 = local_18;
      for (lVar17 = (long)((ulong)local_10 * 8) >> 5; local_20 = plVar4, lVar17 != 0;
          lVar17 = lVar17 + -1) {
        uVar11 = *(ulong *)(*(long *)(*(long *)(*local_28 + 0x98) + 0x108) +
                           (ulong)*(uint *)(*plVar12 + 0x30) * 0x10);
        puVar9 = (ulong *)FUN_009f8ac0(plVar4,uVar11);
        plVar5 = local_20;
        if ((puVar9 != (ulong *)(*plVar4 + (ulong)*(uint *)(plVar4 + 1) * 0x18)) &&
           ((*(uint *)((*puVar9 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar9 >> 1) & 3) <=
            (*(uint *)((uVar11 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar11 >> 1) & 3)))
        goto joined_r0x00af4e28;
        uVar11 = *(ulong *)(*(long *)(*(long *)(*local_28 + 0x98) + 0x108) +
                           (ulong)*(uint *)(plVar12[1] + 0x30) * 0x10);
        puVar9 = (ulong *)FUN_009f8ac0(local_20,uVar11);
        plVar4 = local_20;
        if ((puVar9 != (ulong *)(*plVar5 + (ulong)*(uint *)(plVar5 + 1) * 0x18)) &&
           ((*(uint *)((*puVar9 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar9 >> 1) & 3) <=
            (*(uint *)((uVar11 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar11 >> 1) & 3))) {
          plVar12 = plVar12 + 1;
          goto joined_r0x00af4e28;
        }
        uVar11 = *(ulong *)(*(long *)(*(long *)(*local_28 + 0x98) + 0x108) +
                           (ulong)*(uint *)(plVar12[2] + 0x30) * 0x10);
        puVar9 = (ulong *)FUN_009f8ac0(local_20,uVar11);
        plVar5 = local_20;
        if ((puVar9 != (ulong *)(*plVar4 + (ulong)*(uint *)(plVar4 + 1) * 0x18)) &&
           ((*(uint *)((*puVar9 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar9 >> 1) & 3) <=
            (*(uint *)((uVar11 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar11 >> 1) & 3))) {
          plVar12 = plVar12 + 2;
          goto joined_r0x00af4e28;
        }
        uVar11 = *(ulong *)(*(long *)(*(long *)(*local_28 + 0x98) + 0x108) +
                           (ulong)*(uint *)(plVar12[3] + 0x30) * 0x10);
        puVar9 = (ulong *)FUN_009f8ac0(local_20,uVar11);
        if ((puVar9 != (ulong *)(*plVar5 + (ulong)*(uint *)(plVar5 + 1) * 0x18)) &&
           ((*(uint *)((*puVar9 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar9 >> 1) & 3) <=
            (*(uint *)((uVar11 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar11 >> 1) & 3))) {
          plVar12 = plVar12 + 3;
          goto joined_r0x00af4e28;
        }
        plVar12 = plVar12 + 4;
        plVar4 = local_20;
      }
      lVar17 = (long)plVar15 - (long)plVar12 >> 3;
      if (lVar17 == 2) {
LAB_00af5048:
        cVar6 = FUN_00af4948(&local_28,*plVar12);
        if (cVar6 == '\0') {
          plVar12 = plVar12 + 1;
LAB_00af5014:
          cVar6 = FUN_00af4948(&local_28,*plVar12);
          if (cVar6 == '\0') goto LAB_00af4de4;
        }
      }
      else {
        if (lVar17 != 3) {
          if (lVar17 != 1) goto LAB_00af4de4;
          goto LAB_00af5014;
        }
        cVar6 = FUN_00af4948(&local_28,*plVar12);
        if (cVar6 == '\0') {
          plVar12 = plVar12 + 1;
          goto LAB_00af5048;
        }
      }
joined_r0x00af4e28:
      if (plVar15 != plVar12) {
        uVar11 = uVar8 >> 1 & 3;
        uVar7 = (uint)uVar11;
        if (uVar11 == 0) {
          uVar11 = *(ulong *)(uVar8 & 0xfffffffffffffff8) | 6;
        }
        else {
          uVar3 = uVar7 - 1;
          uVar11 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar3 << 1 |
                   uVar8 & 0xfffffffffffffff8;
        }
        puVar9 = (ulong *)FUN_009f8ac0(param_2,uVar11);
        if (((puVar9 != (ulong *)(*param_2 + (ulong)*(uint *)(param_2 + 1) * 0x18)) &&
            ((*(uint *)((*puVar9 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar9 >> 1) & 3) <=
             (*(uint *)((uVar11 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar11 >> 1) & 3))) &&
           (puVar9[2] != 0)) {
          uVar11 = *(ulong *)(puVar9[2] + 8);
          uVar3 = *(uint *)((uVar11 & 0xfffffffffffffff8) + 0x18);
          if ((uVar3 < *(uint *)((*(ulong *)(lVar1 + 8) & 0xfffffffffffffff8) + 0x18)) ||
             ((*(uint *)((uVar8 & 0xfffffffffffffff8) + 0x18) | uVar7) <=
              (uVar3 | (uint)(uVar11 >> 1) & 3))) {
            uVar13 = *(undefined8 *)(lVar1 + 8);
            goto LAB_00af4de8;
          }
        }
      }
    }
  }
LAB_00af4de4:
  uVar13 = *(undefined8 *)(lVar16 + lVar14);
LAB_00af4de8:
  if (local_18 != &local_8) {
    free(local_18);
  }
  return uVar13;
}

