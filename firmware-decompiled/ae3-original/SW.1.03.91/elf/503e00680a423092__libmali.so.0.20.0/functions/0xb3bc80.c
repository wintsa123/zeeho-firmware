// 功能：功能未能确认；检查 uVar4 与掩码 0xff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00b3bc80
// address: 0xb3bc80
// body: available
// range: 0xb3bc80-0xb3c1df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b3bc80(long param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong *puVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  ulong *puVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  undefined1 auVar18 [12];
  uint local_44;
  uint local_40;
  uint local_3c;
  uint *local_38 [3];
  undefined1 *local_20;
  uint local_18;
  uint local_14;
  undefined1 auStack_10 [16];
  
  local_14 = 4;
  local_20 = auStack_10;
  local_18 = 0;
  local_44 = 0;
  bVar2 = false;
  uVar14 = param_2;
  do {
    lVar15 = *(long *)(param_1 + 0x90);
    lVar17 = *(long *)(param_1 + 0xb8);
    uVar4 = FUN_00a81010(lVar15,(ulong)uVar14);
    uVar13 = uVar4 & 0xff;
    if ((uVar4 & 0xff) == 0) {
LAB_00b3bd40:
      if (local_18 != 0) {
        uVar16 = (ulong)local_18 - 1;
        uVar14 = *(uint *)(local_20 + (ulong)local_18 * 4 + -4);
        if (uVar16 == 0) {
          local_18 = 0;
        }
        else {
          local_3c = uVar14;
          do {
            local_18 = (int)uVar16 - 1;
            uVar14 = *(uint *)(local_20 + (uVar16 & 0xffffffff) * 4 + -4);
            local_40 = uVar14;
            FUN_00b3b970(local_38,param_1 + 0x1b0,&local_40,&local_3c);
            uVar16 = (ulong)local_18;
            local_3c = uVar14;
          } while (local_18 != 0);
        }
        local_40 = param_2;
        local_3c = uVar14;
        FUN_00b3b970(local_38,param_1 + 0x1b0,&local_40,&local_3c);
      }
      if (local_20 != auStack_10) {
        free(local_20);
      }
      return;
    }
    if ((int)uVar14 < 0) {
      lVar15 = *(long *)(*(long *)(lVar15 + 0x18) + ((ulong)uVar14 & 0x7fffffff) * 0x10 + 8);
    }
    else {
      lVar15 = *(long *)(*(long *)(lVar15 + 0xf8) + (ulong)uVar14 * 8);
    }
    if ((lVar15 == 0) || ((*(byte *)(lVar15 + 3) & 0x81) == 0)) {
LAB_00b3bd30:
      uVar16 = *(ulong *)(lVar15 + 8);
      lVar15 = *(long *)(uVar16 + 0x20);
    }
    else {
      lVar15 = *(long *)(lVar15 + 0x18);
      if (lVar15 == 0) {
LAB_00b3bf2c:
        lVar15 = 0;
        goto LAB_00b3bd30;
      }
      if ((*(byte *)(lVar15 + 3) & 0x81) == 0) goto LAB_00b3bd30;
      do {
        lVar15 = *(long *)(lVar15 + 0x18);
        if (lVar15 == 0) goto LAB_00b3bf2c;
      } while ((*(byte *)(lVar15 + 3) & 0x81) != 0);
      uVar16 = *(ulong *)(lVar15 + 8);
      lVar15 = *(long *)(uVar16 + 0x20);
    }
    if (lVar17 != lVar15) goto LAB_00b3bd40;
    local_44 = 0;
    if ((**(ushort **)(uVar16 + 0x18) == 0xf) || ((**(ushort **)(uVar16 + 0x18) & 0xfffd) == 8)) {
      local_44 = *(uint *)(*(long *)(uVar16 + 0x28) + 4);
      bVar1 = 0 < (int)local_44;
LAB_00b3bf48:
      puVar5 = *(ulong **)(param_1 + 0xd8);
      if (puVar5 == *(ulong **)(param_1 + 0xe0)) {
        uVar4 = *(uint *)(param_1 + 0xec);
        puVar7 = puVar5 + uVar4;
        if (puVar5 == puVar7) {
LAB_00b3c148:
          if (*(uint *)(param_1 + 0xe8) <= uVar4) goto LAB_00b3bf5c;
          *(uint *)(param_1 + 0xec) = uVar4 + 1;
          *puVar7 = uVar16;
          lVar15 = *(long *)(param_1 + 0xd8);
          puVar11 = (ulong *)(lVar15 + (ulong)(*(int *)(param_1 + 0xec) - 1) * 8);
          goto LAB_00b3bf70;
        }
        puVar11 = (ulong *)0x0;
        uVar6 = *puVar5;
        while (uVar16 != uVar6) {
          if (uVar6 == 0xfffffffffffffffe) {
            puVar11 = puVar5;
          }
          puVar5 = puVar5 + 1;
          if (puVar7 == puVar5) {
            if (puVar11 == (ulong *)0x0) goto LAB_00b3c148;
            *puVar11 = uVar16;
            *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + -1;
            lVar15 = *(long *)(param_1 + 0xd8);
            goto LAB_00b3bf70;
          }
          uVar6 = *puVar5;
        }
        uVar13 = 0;
      }
      else {
LAB_00b3bf5c:
        auVar18 = FUN_00ffdf30(param_1 + 0xd8,uVar16);
        puVar11 = auVar18._0_8_;
        uVar13 = auVar18._8_4_ & 0xff;
        lVar15 = *(long *)(param_1 + 0xd8);
LAB_00b3bf70:
        puVar5 = puVar11;
        if (*(long *)(param_1 + 0xe0) == lVar15) {
          puVar7 = (ulong *)(lVar15 + (ulong)*(uint *)(param_1 + 0xec) * 8);
        }
        else {
          puVar7 = (ulong *)(*(long *)(param_1 + 0xe0) + (ulong)*(uint *)(param_1 + 0xe8) * 8);
        }
      }
      if (puVar7 != puVar5) {
        uVar6 = *puVar5;
        while ((uVar6 + 2 < 2 && (puVar5 = puVar5 + 1, puVar5 != puVar7))) {
          uVar6 = *puVar5;
        }
      }
      if (uVar13 == 0) goto LAB_00b3bd40;
      bVar2 = true;
    }
    else {
      cVar3 = FUN_00b39b50(uVar16,uVar14,&local_44);
      if (cVar3 == '\0') goto LAB_00b3bd40;
      bVar1 = 0 < (int)local_44;
      if (bVar2) goto LAB_00b3bf48;
    }
    uVar4 = *(uint *)(param_1 + 0xd0);
    lVar15 = *(long *)(param_1 + 0xc0);
    if (uVar4 != 0) {
      uVar6 = (ulong)(((uint)(uVar16 >> 4) & 0xfffffff ^ (uint)uVar16 >> 9) & uVar4 - 1);
      lVar17 = uVar6 * 0x10;
      if (uVar16 == *(ulong *)(lVar15 + lVar17)) {
LAB_00b3beac:
        if (lVar15 + lVar17 != lVar15 + (ulong)uVar4 * 0x10) goto LAB_00b3bd40;
      }
      else if (*(ulong *)(lVar15 + lVar17) != 0xfffffffffffffff8) {
        iVar8 = 1;
        do {
          uVar13 = (int)uVar6 + iVar8;
          iVar8 = iVar8 + 1;
          uVar6 = (ulong)(uVar13 & uVar4 - 1);
          lVar17 = uVar6 * 0x10;
          if (uVar16 == *(ulong *)(lVar15 + lVar17)) goto LAB_00b3beac;
        } while (*(ulong *)(lVar15 + lVar17) != 0xfffffffffffffff8);
      }
    }
    if (bVar1) {
      FUN_005f7ce4(&local_20,&local_44);
      goto LAB_00b3bd40;
    }
    uVar4 = *(uint *)(param_1 + 0x1a8);
    local_40 = local_44;
    lVar15 = *(long *)(param_1 + 0x198);
    local_3c = uVar14;
    if (uVar4 == 0) {
LAB_00b3c0e8:
      uVar4 = uVar4 * 2;
LAB_00b3c0ec:
      FUN_00670be8(param_1 + 0x198,uVar4);
      FUN_00670a48(param_1 + 0x198,&local_40,local_38);
      iVar8 = *(int *)(param_1 + 0x1a0) + 1;
      puVar9 = local_38[0];
LAB_00b3c0bc:
      *(int *)(param_1 + 0x1a0) = iVar8;
      if (*puVar9 != 0xffffffff) {
        *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a4) + -1;
      }
      *puVar9 = local_40;
      puVar9[1] = local_3c;
    }
    else {
      uVar16 = (ulong)(uVar4 - 1 & local_44 * 0x25);
      puVar9 = (uint *)(lVar15 + uVar16 * 8);
      uVar14 = *(uint *)(lVar15 + uVar16 * 8);
      if (local_44 != uVar14) {
        if (uVar14 != 0xffffffff) {
          iVar8 = 1;
          puVar12 = (uint *)0x0;
          puVar10 = puVar9;
          do {
            uVar16 = (ulong)((int)uVar16 + iVar8 & uVar4 - 1);
            if ((puVar12 == (uint *)0x0) && (uVar14 == 0xfffffffe)) {
              puVar12 = puVar10;
            }
            iVar8 = iVar8 + 1;
            puVar10 = (uint *)(lVar15 + uVar16 * 8);
            uVar14 = *(uint *)(lVar15 + uVar16 * 8);
            if (local_44 == uVar14) goto LAB_00b3befc;
          } while (uVar14 != 0xffffffff);
          puVar9 = puVar12;
          if (puVar12 == (uint *)0x0) {
            puVar9 = puVar10;
          }
        }
        iVar8 = *(int *)(param_1 + 0x1a0) + 1;
        if (uVar4 * 3 <= (uint)(iVar8 * 4)) goto LAB_00b3c0e8;
        if ((uVar4 - *(int *)(param_1 + 0x1a4)) - iVar8 <= uVar4 >> 3) goto LAB_00b3c0ec;
        goto LAB_00b3c0bc;
      }
    }
LAB_00b3befc:
    if (local_14 <= local_18) {
      FUN_00ffe354(&local_20,auStack_10,0,4);
    }
    *(uint *)(local_20 + (ulong)local_18 * 4) = local_44;
    local_18 = local_18 + 1;
    uVar14 = local_44;
  } while( true );
}

