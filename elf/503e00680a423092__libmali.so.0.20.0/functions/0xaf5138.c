// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_00af5138
// address: 0xaf5138
// body: available
// range: 0xaf5138-0xaf5647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00af5138(long *param_1)

{
  ulong *puVar1;
  ulong *puVar2;
  long *plVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  void *pvVar10;
  uint uVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong uVar16;
  long lVar17;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  bool local_8;
  undefined1 uStack_7;
  undefined6 uStack_6;
  
  plVar3 = param_1 + 0x4e;
  uVar16 = param_1[0x4f];
  uVar12 = *(long *)(*param_1 + 0x68) - *(long *)(*param_1 + 0x60) >> 3;
  uVar11 = (uint)uVar12;
  if (uVar16 << 6 < (uVar12 & 0xffffffff)) {
    uVar12 = (ulong)(uVar11 + 0x3f >> 6);
    if (uVar12 < uVar16 * 2) {
      uVar12 = uVar16 * 2;
    }
    pvVar10 = realloc((void *)param_1[0x4e],uVar12 << 3);
    if (pvVar10 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    param_1[0x4e] = (long)pvVar10;
    param_1[0x4f] = uVar12;
    FUN_005f5c54(plVar3,0);
    lVar8 = param_1[0x4f] - (uVar16 & 0xffffffff);
    if (lVar8 != 0) {
      memset((void *)(param_1[0x4e] + (uVar16 & 0xffffffff) * 8),0,lVar8 * 8);
    }
  }
  uVar7 = *(uint *)(param_1 + 0x50);
  if (uVar7 < uVar11) {
    FUN_005f5c54(plVar3,0);
    uVar7 = *(uint *)(param_1 + 0x50);
  }
  *(uint *)(param_1 + 0x50) = uVar11;
  if (uVar11 < uVar7) {
    FUN_005f5c54(plVar3,0);
  }
  *(undefined4 *)(param_1 + 0x4d) = 0;
  *(undefined4 *)(param_1 + 0x51) = 0;
  uVar11 = *(uint *)((undefined8 *)param_1[5] + 1);
  if (uVar11 == 0) {
    return 1;
  }
  puVar13 = *(ulong **)param_1[5];
  lVar17 = *(long *)(param_1[2] + 0x98);
  puVar1 = puVar13 + (ulong)uVar11 * 3;
  uVar11 = *(uint *)(param_1 + 0x1a);
  puVar14 = (ulong *)param_1[0x19];
  lVar8 = FUN_009ece00(lVar17,*puVar13);
  puVar2 = puVar14 + uVar11;
  do {
    lVar9 = (ulong)*(uint *)(lVar8 + 0x30) * 0x10;
    local_10 = 0;
    uVar12 = *(ulong *)(*(long *)(lVar17 + 0x108) + lVar9);
    uVar16 = *(ulong *)(*(long *)(lVar17 + 0x108) + lVar9 + 8);
    if (puVar14 == puVar2) {
      uVar11 = (uint)(uVar16 >> 1) & 3;
LAB_00af5484:
      *(int *)(param_1 + 0x51) = (int)param_1[0x51] + 1;
      uVar7 = *(uint *)(lVar8 + 0x30) >> 6;
      *(ulong *)(param_1[0x4e] + (ulong)uVar7 * 8) =
           *(ulong *)(param_1[0x4e] + (ulong)uVar7 * 8) | 1L << (*(uint *)(lVar8 + 0x30) & 0x3f);
      uVar12 = puVar13[1];
      if ((*(uint *)((uVar12 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar12 >> 1) & 3) <
          (uVar11 | *(uint *)((uVar16 & 0xfffffffffffffff8) + 0x18))) {
        return 0;
      }
    }
    else {
      local_20 = *puVar14;
      uVar11 = (uint)(uVar16 >> 1) & 3;
      uVar7 = *(uint *)((uVar16 & 0xfffffffffffffff8) + 0x18);
      uVar4 = uVar7 | uVar11;
      if (uVar4 <= (*(uint *)((local_20 & 0xfffffffffffffff8) + 0x18) | (uint)(local_20 >> 1) & 3))
      goto LAB_00af5484;
      do {
        puVar15 = puVar14;
        puVar14 = puVar15 + 1;
        if (puVar14 == puVar2) break;
      } while ((*(uint *)((*puVar14 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar14 >> 1) & 3) <
               uVar4);
      local_18 = *puVar15;
      local_8 = (*(uint *)((*puVar13 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar13 >> 1) & 3) <=
                (*(uint *)((uVar12 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar12 >> 1) & 3);
      if (!local_8) {
        local_10 = local_20;
      }
      uStack_7 = 1;
      uVar7 = uVar7 | uVar11;
      while( true ) {
        uVar12 = puVar13[1];
        uVar4 = *(uint *)((uVar12 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar12 >> 1) & 3;
        if (uVar7 <= uVar4) break;
        puVar13 = puVar13 + 3;
        if ((puVar13 == puVar1) ||
           (uVar5 = *(uint *)((*puVar13 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar13 >> 1) & 3,
           uVar7 <= uVar5)) {
          uStack_7 = 0;
          local_18 = uVar12;
          break;
        }
        if (uVar4 < uVar5) {
          uVar7 = *(uint *)(param_1 + 0x24);
          *(int *)(param_1 + 0x4d) = (int)param_1[0x4d] + 1;
          if (*(uint *)((long)param_1 + 0x124) <= uVar7) {
            FUN_00ffe354(param_1 + 0x23,param_1 + 0x25,0,0x28);
            uVar7 = *(uint *)(param_1 + 0x24);
          }
          plVar3 = (long *)(param_1[0x23] + (ulong)uVar7 * 0x28);
          uVar6 = (ushort)local_8;
          local_8 = false;
          plVar3[2] = local_18;
          plVar3[3] = local_10;
          plVar3[4] = CONCAT62(uStack_6,uVar6);
          *plVar3 = lVar8;
          plVar3[1] = local_20;
          uVar7 = (int)param_1[0x24] + 1;
          *(uint *)(param_1 + 0x24) = uVar7;
          *(ulong *)(param_1[0x23] + (ulong)uVar7 * 0x28 + -0x18) = uVar12;
          local_20 = *puVar13;
          uVar7 = *(uint *)((uVar16 & 0xfffffffffffffff8) + 0x18) | uVar11;
          local_10 = local_20;
        }
        if ((local_10 & 0xfffffffffffffff8) == 0) {
          local_10 = *puVar13;
        }
      }
      uVar7 = *(uint *)(param_1 + 0x24);
      if (*(uint *)((long)param_1 + 0x124) <= uVar7) {
        FUN_00ffe354(param_1 + 0x23,param_1 + 0x25,0,0x28);
        uVar7 = *(uint *)(param_1 + 0x24);
      }
      plVar3 = (long *)(param_1[0x23] + (ulong)uVar7 * 0x28);
      plVar3[4] = CONCAT62(uStack_6,CONCAT11(uStack_7,local_8));
      *plVar3 = lVar8;
      plVar3[1] = local_20;
      plVar3[2] = local_18;
      plVar3[3] = local_10;
      *(int *)(param_1 + 0x24) = (int)param_1[0x24] + 1;
      if (puVar13 == puVar1) {
        return 1;
      }
      uVar12 = puVar13[1];
    }
    if ((uVar16 == uVar12) && (puVar13 = puVar13 + 3, puVar13 == puVar1)) {
      return 1;
    }
    if ((*(uint *)((*puVar13 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar13 >> 1) & 3) <
        (uVar11 | *(uint *)((uVar16 & 0xfffffffffffffff8) + 0x18))) {
      lVar8 = *(long *)(lVar8 + 8);
      lVar17 = *(long *)(param_1[2] + 0x98);
    }
    else {
      lVar17 = *(long *)(param_1[2] + 0x98);
      lVar8 = FUN_009ece00(lVar17);
    }
  } while( true );
}

