// 功能：功能未能确认；可见将 1 写入 lVar6 偏移 0x31 处的操作。
// rea decompile_all
// name: FUN_007deb60
// address: 0x7deb60
// body: available
// range: 0x7deb60-0x7df01f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007deb60(long param_1,ulong param_2)

{
  long *plVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  ulong *puVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  ulong *puVar12;
  long *plVar13;
  undefined8 uVar14;
  ulong *puVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  ulong local_30;
  ulong *local_28;
  undefined8 *local_20;
  uint local_18;
  uint local_14;
  undefined8 local_10 [2];
  
  if ((*(byte *)(param_2 + 0x1a) & 1) == 0) {
    return;
  }
  local_20 = local_10;
  local_18 = 0;
  uVar3 = *(uint *)(*(long *)(param_1 + 0x270) + 0x2c8);
  local_14 = 2;
  lVar6 = *(long *)(*(long *)(param_1 + 0x270) + 0x2b8);
  if (uVar3 != 0) {
    uVar4 = ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar3 - 1;
    lVar10 = (ulong)uVar4 * 0x28;
    if (param_2 == *(ulong *)(lVar6 + lVar10)) {
LAB_007debf4:
      lVar10 = lVar6 + lVar10;
      if (lVar10 == lVar6 + (ulong)uVar3 * 0x28) {
        return;
      }
      plVar13 = *(long **)(lVar10 + 8);
      plVar1 = plVar13 + *(uint *)(lVar10 + 0x10);
      if (plVar13 == plVar1) {
        return;
      }
      do {
        while ((lVar6 = *plVar13, *(char *)(lVar6 + 0x31) != '\0' ||
               (*(short *)(param_2 + 0x18) != 0x35))) {
LAB_007dec30:
          plVar13 = plVar13 + 1;
          if (plVar1 == plVar13) goto LAB_007ded64;
        }
        puVar5 = *(undefined8 **)(param_2 + 0x20);
        uVar3 = *(uint *)(puVar5 + 1);
        uVar14 = *puVar5;
        uVar7 = puVar5[5];
        uVar17 = puVar5[6];
        lVar10 = FUN_007d25b8(param_1,uVar14,puVar5[1] & 0xffffffff00000000 | (ulong)uVar3);
        if ((lVar10 != 0) || (lVar10 = FUN_007d25b8(param_1,uVar7,uVar17), lVar10 == 0))
        goto LAB_007dec30;
        lVar10 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x28) + 0x50);
        if (*(uint *)(lVar10 + 0x20) < 0x41) {
          uVar7 = *(undefined8 *)(lVar10 + 0x18);
        }
        else {
          uVar7 = **(undefined8 **)(lVar10 + 0x18);
        }
        uVar7 = FUN_00eafe50(*(undefined8 *)(lVar6 + 0x18),0,uVar7,0,1);
        uVar17 = *(undefined8 *)(lVar6 + 0x10);
        local_28 = *(ulong **)(lVar6 + 0x20);
        uVar2 = *(undefined1 *)(lVar6 + 0x30);
        if (local_28 != (ulong *)0x0) {
          FUN_00ef4498(&local_28,local_28,2);
        }
        local_30 = FUN_007d410c(param_1,uVar17,uVar7,uVar14,(ulong)uVar3,uVar2,&local_28,
                                *(undefined4 *)(lVar6 + 0x28));
        if (local_28 != (ulong *)0x0) {
          FUN_00ef1b74(&local_28);
        }
        if (local_14 <= local_18) {
          FUN_00ffe354(&local_20,local_10,0,8);
        }
        plVar13 = plVar13 + 1;
        local_20[local_18] = local_30;
        *(undefined1 *)(lVar6 + 0x31) = 1;
        *(undefined1 *)(lVar6 + 0x32) = 1;
        local_18 = local_18 + 1;
      } while (plVar1 != plVar13);
LAB_007ded64:
      lVar6 = (ulong)local_18 << 3;
      goto LAB_007dedb4;
    }
    if (*(ulong *)(lVar6 + lVar10) != 0xfffffffffffffff8) {
      iVar9 = 1;
      do {
        uVar4 = uVar4 + iVar9;
        iVar9 = iVar9 + 1;
        uVar4 = uVar4 & uVar3 - 1;
        lVar10 = (ulong)uVar4 * 0x28;
        if (param_2 == *(ulong *)(lVar6 + lVar10)) goto LAB_007debf4;
      } while (*(ulong *)(lVar6 + lVar10) != 0xfffffffffffffff8);
    }
  }
  lVar6 = 0;
LAB_007dedb4:
  puVar5 = (undefined8 *)((long)local_20 + lVar6);
  if (puVar5 != local_20) {
    puVar16 = local_20;
    do {
      puVar8 = (ulong *)*puVar16;
      local_30 = *puVar8;
      if (local_30 != 0) {
        *(byte *)(local_30 + 0x1a) = *(byte *)(local_30 + 0x1a) | 1;
      }
      lVar6 = *(long *)(param_1 + 0x270);
      uVar3 = *(uint *)(lVar6 + 0x70);
      if (*(uint *)(lVar6 + 0x74) <= uVar3) {
        FUN_00ffe354(lVar6 + 0x68,lVar6 + 0x78,0,8);
        uVar3 = *(uint *)(lVar6 + 0x70);
      }
      *(ulong **)(*(long *)(lVar6 + 0x68) + (ulong)uVar3 * 8) = puVar8;
      *(int *)(lVar6 + 0x70) = *(int *)(lVar6 + 0x70) + 1;
      if (local_30 != 0) {
        uVar3 = *(uint *)(lVar6 + 0x2c8);
        lVar10 = *(long *)(lVar6 + 0x2b8);
        if (uVar3 == 0) {
LAB_007dee98:
          uVar3 = uVar3 * 2;
LAB_007dee9c:
          FUN_007de1b4(lVar6 + 0x2b8,uVar3);
          FUN_007d5c00(lVar6 + 0x2b8,&local_30,&local_28);
          iVar9 = *(int *)(lVar6 + 0x2c0) + 1;
          puVar12 = local_28;
LAB_007deecc:
          *(int *)(lVar6 + 0x2c0) = iVar9;
          if (*puVar12 != 0xfffffffffffffff8) {
            *(int *)(lVar6 + 0x2c4) = *(int *)(lVar6 + 0x2c4) + -1;
          }
          *puVar12 = local_30;
          puVar12[1] = (ulong)(puVar12 + 3);
          uVar3 = 0;
          *(undefined4 *)(puVar12 + 2) = 0;
          *(undefined4 *)((long)puVar12 + 0x14) = 2;
          puVar15 = puVar12;
        }
        else {
          uVar4 = ((uint)(local_30 >> 4) & 0xfffffff ^ (uint)local_30 >> 9) & uVar3 - 1;
          puVar12 = (ulong *)(lVar10 + (ulong)uVar4 * 0x28);
          uVar11 = *(ulong *)(lVar10 + (ulong)uVar4 * 0x28);
          puVar15 = puVar12;
          if (local_30 != uVar11) {
            if (uVar11 != 0xfffffffffffffff8) {
              iVar9 = 1;
              puVar12 = (ulong *)0x0;
              do {
                uVar4 = uVar4 + iVar9 & uVar3 - 1;
                if ((puVar12 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                  puVar12 = puVar15;
                }
                iVar9 = iVar9 + 1;
                puVar15 = (ulong *)(lVar10 + (ulong)uVar4 * 0x28);
                uVar11 = *(ulong *)(lVar10 + (ulong)uVar4 * 0x28);
                if (local_30 == uVar11) goto LAB_007dee00;
              } while (uVar11 != 0xfffffffffffffff8);
              if (puVar12 == (ulong *)0x0) {
                puVar12 = puVar15;
              }
            }
            iVar9 = *(int *)(lVar6 + 0x2c0) + 1;
            if (uVar3 * 3 <= (uint)(iVar9 * 4)) goto LAB_007dee98;
            if ((uVar3 - *(int *)(lVar6 + 0x2c4)) - iVar9 <= uVar3 >> 3) goto LAB_007dee9c;
            goto LAB_007deecc;
          }
LAB_007dee00:
          uVar3 = (uint)puVar15[2];
          if (*(uint *)((long)puVar15 + 0x14) <= uVar3) {
            FUN_00ffe354(puVar15 + 1,puVar15 + 3,0);
            uVar3 = (uint)puVar15[2];
          }
        }
        *(ulong **)(puVar15[1] + (ulong)uVar3 * 8) = puVar8;
        *(int *)(puVar15 + 2) = (int)puVar15[2] + 1;
      }
      puVar16 = puVar16 + 1;
    } while (puVar5 != puVar16);
  }
  if (local_20 == local_10) {
    return;
  }
  free(local_20);
  return;
}

