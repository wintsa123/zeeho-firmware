// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x58 处的操作。
// rea decompile_all
// name: FUN_006ff504
// address: 0x6ff504
// body: available
// range: 0x6ff504-0x6ff983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006ff504(long *param_1,long param_2,uint param_3)

{
  uint uVar1;
  ushort uVar2;
  long lVar3;
  uint uVar4;
  ushort *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  ushort *puVar10;
  long lVar11;
  uint *puVar12;
  uint *puVar13;
  long lVar14;
  
  uVar1 = *(uint *)(param_2 + 0x58);
  puVar13 = *(uint **)(param_2 + 0x50);
  puVar12 = puVar13 + uVar1;
  if (puVar13 != puVar12) {
    uVar4 = *puVar13;
    if (param_3 != uVar4) {
      lVar9 = *(long *)(*param_1 + 0x38);
      lVar14 = (ulong)*(uint *)(*(long *)(*param_1 + 8) + (ulong)param_3 * 0x18 + 8) * 2;
      puVar5 = (ushort *)(lVar9 + lVar14 + 2);
      uVar7 = (uint)*(ushort *)(lVar9 + lVar14);
      if (uVar7 == 0) {
        puVar5 = (ushort *)0x0;
      }
      puVar6 = puVar13;
      do {
        puVar10 = puVar5;
        uVar8 = uVar7 + param_3 & 0xffff;
        while (puVar10 != (ushort *)0x0) {
          if (uVar4 == uVar8) {
            return;
          }
          uVar2 = *puVar10;
          uVar8 = uVar2 + uVar8 & 0xffff;
          puVar10 = puVar10 + 1;
          if (uVar2 == 0) {
            puVar10 = (ushort *)0x0;
          }
        }
        puVar6 = puVar6 + 1;
        if (puVar12 == puVar6) goto LAB_006ff5c8;
        uVar4 = *puVar6;
      } while (param_3 != uVar4);
    }
    return;
  }
LAB_006ff5c8:
  lVar14 = (long)((ulong)uVar1 * 4) >> 4;
  puVar6 = puVar13;
  if (lVar14 != 0) {
    lVar9 = *(long *)(*param_1 + 0x38);
    lVar11 = *(long *)(*param_1 + 8);
    do {
      lVar3 = (ulong)*(uint *)(lVar11 + (ulong)*puVar6 * 0x18 + 8) * 2;
      puVar5 = (ushort *)(lVar9 + lVar3 + 2);
      uVar4 = (uint)*(ushort *)(lVar9 + lVar3);
      if (uVar4 == 0) {
        puVar5 = (ushort *)0x0;
      }
      uVar4 = uVar4 + *puVar6 & 0xffff;
      while( true ) {
        if (puVar5 == (ushort *)0x0) goto joined_r0x006ff6d0;
        if (param_3 == uVar4) break;
        uVar2 = *puVar5;
        uVar4 = uVar2 + uVar4 & 0xffff;
        puVar5 = puVar5 + 1;
        if (uVar2 == 0) {
          puVar5 = (ushort *)0x0;
        }
      }
      lVar3 = (ulong)*(uint *)(lVar11 + (ulong)puVar6[1] * 0x18 + 8) * 2;
      puVar5 = (ushort *)(lVar9 + lVar3 + 2);
      uVar4 = (uint)*(ushort *)(lVar9 + lVar3);
      if (uVar4 == 0) {
        puVar5 = (ushort *)0x0;
      }
      uVar4 = uVar4 + puVar6[1] & 0xffff;
      while( true ) {
        if (puVar5 == (ushort *)0x0) {
          puVar6 = puVar6 + 1;
          goto joined_r0x006ff6d0;
        }
        if (param_3 == uVar4) break;
        uVar2 = *puVar5;
        uVar4 = uVar2 + uVar4 & 0xffff;
        puVar5 = puVar5 + 1;
        if (uVar2 == 0) {
          puVar5 = (ushort *)0x0;
        }
      }
      lVar3 = (ulong)*(uint *)(lVar11 + (ulong)puVar6[2] * 0x18 + 8) * 2;
      puVar5 = (ushort *)(lVar9 + lVar3 + 2);
      uVar4 = (uint)*(ushort *)(lVar9 + lVar3);
      if (uVar4 == 0) {
        puVar5 = (ushort *)0x0;
      }
      uVar4 = uVar4 + puVar6[2] & 0xffff;
      while( true ) {
        if (puVar5 == (ushort *)0x0) {
          puVar6 = puVar6 + 2;
          goto joined_r0x006ff6d0;
        }
        if (param_3 == uVar4) break;
        uVar2 = *puVar5;
        uVar4 = uVar2 + uVar4 & 0xffff;
        puVar5 = puVar5 + 1;
        if (uVar2 == 0) {
          puVar5 = (ushort *)0x0;
        }
      }
      lVar3 = (ulong)*(uint *)(lVar11 + (ulong)puVar6[3] * 0x18 + 8) * 2;
      puVar5 = (ushort *)(lVar9 + lVar3 + 2);
      uVar4 = (uint)*(ushort *)(lVar9 + lVar3);
      if (uVar4 == 0) {
        puVar5 = (ushort *)0x0;
      }
      uVar4 = uVar4 + puVar6[3] & 0xffff;
      while( true ) {
        if (puVar5 == (ushort *)0x0) {
          puVar6 = puVar6 + 3;
          goto joined_r0x006ff6d0;
        }
        if (param_3 == uVar4) break;
        uVar2 = *puVar5;
        uVar4 = uVar2 + uVar4 & 0xffff;
        puVar5 = puVar5 + 1;
        if (uVar2 == 0) {
          puVar5 = (ushort *)0x0;
        }
      }
      lVar14 = lVar14 + -1;
      puVar6 = puVar6 + 4;
    } while (lVar14 != 0);
  }
  lVar14 = (long)puVar12 - (long)puVar6 >> 2;
  if (lVar14 == 2) {
    lVar14 = *(long *)(*param_1 + 0x38);
    lVar9 = *(long *)(*param_1 + 8);
LAB_006ff8e8:
    lVar11 = (ulong)*(uint *)(lVar9 + (ulong)*puVar6 * 0x18 + 8) * 2;
    puVar5 = (ushort *)(lVar14 + lVar11 + 2);
    uVar4 = (uint)*(ushort *)(lVar14 + lVar11);
    if (uVar4 == 0) {
      puVar5 = (ushort *)0x0;
    }
    uVar4 = uVar4 + *puVar6 & 0xffff;
    while (puVar5 != (ushort *)0x0) {
      if (param_3 == uVar4) {
        puVar6 = puVar6 + 1;
        goto LAB_006ff808;
      }
      uVar2 = *puVar5;
      uVar4 = uVar2 + uVar4 & 0xffff;
      puVar5 = puVar5 + 1;
      if (uVar2 == 0) {
        puVar5 = (ushort *)0x0;
      }
    }
  }
  else if (lVar14 == 3) {
    lVar9 = *(long *)(*param_1 + 8);
    lVar14 = *(long *)(*param_1 + 0x38);
    lVar11 = (ulong)*(uint *)(lVar9 + (ulong)*puVar6 * 0x18 + 8) * 2;
    puVar5 = (ushort *)(lVar14 + lVar11 + 2);
    uVar4 = (uint)*(ushort *)(lVar14 + lVar11);
    if (uVar4 == 0) {
      puVar5 = (ushort *)0x0;
    }
    uVar4 = uVar4 + *puVar6 & 0xffff;
    while (puVar5 != (ushort *)0x0) {
      if (param_3 == uVar4) {
        puVar6 = puVar6 + 1;
        goto LAB_006ff8e8;
      }
      uVar2 = *puVar5;
      uVar4 = uVar2 + uVar4 & 0xffff;
      puVar5 = puVar5 + 1;
      if (uVar2 == 0) {
        puVar5 = (ushort *)0x0;
      }
    }
  }
  else {
    if (lVar14 != 1) goto LAB_006ff6d4;
    lVar14 = *(long *)(*param_1 + 0x38);
    lVar9 = *(long *)(*param_1 + 8);
LAB_006ff808:
    lVar9 = (ulong)*(uint *)(lVar9 + (ulong)*puVar6 * 0x18 + 8) * 2;
    puVar5 = (ushort *)(lVar14 + lVar9 + 2);
    uVar4 = (uint)*(ushort *)(lVar14 + lVar9);
    if (uVar4 == 0) {
      puVar5 = (ushort *)0x0;
    }
    uVar4 = uVar4 + *puVar6 & 0xffff;
    while (puVar5 != (ushort *)0x0) {
      if (param_3 == uVar4) goto LAB_006ff6d4;
      uVar2 = *puVar5;
      uVar4 = uVar2 + uVar4 & 0xffff;
      puVar5 = puVar5 + 1;
      if (uVar2 == 0) {
        puVar5 = (ushort *)0x0;
      }
    }
  }
joined_r0x006ff6d0:
  if (puVar12 != puVar6) {
    if (*(uint *)(param_2 + 0x5c) <= uVar1) {
      FUN_00ffe354(param_2 + 0x50,param_2 + 0x60,0,4);
      puVar12 = (uint *)(*(long *)(param_2 + 0x50) + (ulong)*(uint *)(param_2 + 0x58) * 4);
    }
    *puVar12 = param_3;
    *(int *)(param_2 + 0x58) = *(int *)(param_2 + 0x58) + 1;
    return;
  }
LAB_006ff6d4:
  *(undefined4 *)(param_2 + 0x58) = 0;
  if (*(int *)(param_2 + 0x5c) == 0) {
    FUN_00ffe354(param_2 + 0x50,param_2 + 0x60,1,4);
    puVar13 = *(uint **)(param_2 + 0x50);
  }
  *(undefined4 *)(param_2 + 0x58) = 1;
  *puVar13 = param_3;
  return;
}

