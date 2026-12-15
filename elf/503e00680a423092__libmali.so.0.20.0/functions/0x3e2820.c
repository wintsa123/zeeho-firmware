// 功能：功能未能确认；函数体调用了 FUN_003e2820。
// rea decompile_all
// name: FUN_003e2820
// address: 0x3e2820
// body: available
// range: 0x3e2820-0x3e2cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_003e2820(ushort *param_1)

{
  long lVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  ushort *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long local_70;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  
  do {
    uVar2 = *param_1 & 0x1ff;
    if ((ushort)(uVar2 - 0x25) < 2) {
      return param_1;
    }
    if (uVar2 == 0x22) {
      if (*(int *)(param_1 + 0x18) != 0x31) goto LAB_003e2944;
    }
    else if ((uVar2 != 0x21) || (*(int *)(param_1 + 0x18) != 3)) {
LAB_003e2944:
      uVar3 = *(uint *)(param_1 + 10);
      if (uVar3 == 0) {
        return (ushort *)0x0;
      }
      lVar12 = *(long *)(param_1 + 0xc);
      local_70 = 0;
      break;
    }
    param_1 = (ushort *)**(undefined8 **)(param_1 + 0xc);
  } while( true );
LAB_003e295c:
  puVar13 = *(ushort **)(lVar12 + local_70 * 8);
  do {
    uVar2 = *puVar13 & 0x1ff;
    if ((ushort)(uVar2 - 0x25) < 2) {
      return puVar13;
    }
    if (uVar2 == 0x22) {
      if (*(int *)(puVar13 + 0x18) != 0x31) break;
    }
    else if ((uVar2 != 0x21) || (*(int *)(puVar13 + 0x18) != 3)) break;
    puVar13 = (ushort *)**(undefined8 **)(puVar13 + 0xc);
  } while( true );
  uVar4 = *(uint *)(puVar13 + 10);
  if (uVar4 != 0) {
    lVar14 = *(long *)(puVar13 + 0xc);
    local_68 = 0;
LAB_003e29cc:
    puVar13 = *(ushort **)(lVar14 + local_68 * 8);
    do {
      uVar2 = *puVar13 & 0x1ff;
      if ((ushort)(uVar2 - 0x25) < 2) {
        return puVar13;
      }
      if (uVar2 == 0x22) {
        if (*(int *)(puVar13 + 0x18) != 0x31) goto LAB_003e2a24;
      }
      else if ((uVar2 != 0x21) || (*(int *)(puVar13 + 0x18) != 3)) goto LAB_003e2a24;
      puVar13 = (ushort *)**(undefined8 **)(puVar13 + 0xc);
    } while( true );
  }
LAB_003e2900:
  local_70 = local_70 + 1;
  if (uVar3 <= (uint)local_70) {
    return (ushort *)0x0;
  }
  goto LAB_003e295c;
LAB_003e2a24:
  uVar5 = *(uint *)(puVar13 + 10);
  if (uVar5 != 0) {
    lVar15 = *(long *)(puVar13 + 0xc);
    local_60 = 0;
LAB_003e2a3c:
    puVar13 = *(ushort **)(lVar15 + local_60 * 8);
    do {
      uVar2 = *puVar13 & 0x1ff;
      if ((ushort)(uVar2 - 0x25) < 2) {
        return puVar13;
      }
      if (uVar2 == 0x22) {
        if (*(int *)(puVar13 + 0x18) != 0x31) goto LAB_003e2a98;
      }
      else if ((uVar2 != 0x21) || (*(int *)(puVar13 + 0x18) != 3)) goto LAB_003e2a98;
      puVar13 = (ushort *)**(undefined8 **)(puVar13 + 0xc);
    } while( true );
  }
LAB_003e28e8:
  local_68 = local_68 + 1;
  if (uVar4 <= (uint)local_68) goto LAB_003e2900;
  goto LAB_003e29cc;
LAB_003e2a98:
  uVar6 = *(uint *)(puVar13 + 10);
  if (uVar6 != 0) {
    lVar16 = *(long *)(puVar13 + 0xc);
    local_58 = 0;
LAB_003e2ab0:
    puVar13 = *(ushort **)(lVar16 + local_58 * 8);
    do {
      uVar2 = *puVar13 & 0x1ff;
      if ((ushort)(uVar2 - 0x25) < 2) {
        return puVar13;
      }
      if (uVar2 == 0x22) {
        if (*(int *)(puVar13 + 0x18) != 0x31) goto LAB_003e2b08;
      }
      else if ((uVar2 != 0x21) || (*(int *)(puVar13 + 0x18) != 3)) goto LAB_003e2b08;
      puVar13 = (ushort *)**(undefined8 **)(puVar13 + 0xc);
    } while( true );
  }
LAB_003e28d0:
  local_60 = local_60 + 1;
  if (uVar5 <= (uint)local_60) goto LAB_003e28e8;
  goto LAB_003e2a3c;
LAB_003e2b08:
  uVar7 = *(uint *)(puVar13 + 10);
  if (uVar7 != 0) {
    lVar17 = *(long *)(puVar13 + 0xc);
    local_50 = 0;
LAB_003e2b20:
    puVar13 = *(ushort **)(lVar17 + local_50 * 8);
    do {
      uVar2 = *puVar13 & 0x1ff;
      if ((ushort)(uVar2 - 0x25) < 2) {
        return puVar13;
      }
      if (uVar2 == 0x22) {
        if (*(int *)(puVar13 + 0x18) != 0x31) goto LAB_003e2b78;
      }
      else if ((uVar2 != 0x21) || (*(int *)(puVar13 + 0x18) != 3)) goto LAB_003e2b78;
      puVar13 = (ushort *)**(undefined8 **)(puVar13 + 0xc);
    } while( true );
  }
LAB_003e28b8:
  local_58 = local_58 + 1;
  if (uVar6 <= (uint)local_58) goto LAB_003e28d0;
  goto LAB_003e2ab0;
LAB_003e2b78:
  uVar8 = *(uint *)(puVar13 + 10);
  if (uVar8 != 0) {
    lVar18 = *(long *)(puVar13 + 0xc);
    lVar25 = 0;
LAB_003e2b90:
    puVar13 = *(ushort **)(lVar18 + lVar25 * 8);
    do {
      uVar2 = *puVar13 & 0x1ff;
      if ((ushort)(uVar2 - 0x25) < 2) {
        return puVar13;
      }
      if (uVar2 == 0x22) {
        if (*(int *)(puVar13 + 0x18) != 0x31) goto LAB_003e2be4;
      }
      else if ((uVar2 != 0x21) || (*(int *)(puVar13 + 0x18) != 3)) goto LAB_003e2be4;
      puVar13 = (ushort *)**(undefined8 **)(puVar13 + 0xc);
    } while( true );
  }
LAB_003e28a0:
  local_50 = local_50 + 1;
  if (uVar7 <= (uint)local_50) goto LAB_003e28b8;
  goto LAB_003e2b20;
LAB_003e2be4:
  uVar9 = *(uint *)(puVar13 + 10);
  if (uVar9 != 0) {
    lVar23 = *(long *)(puVar13 + 0xc);
    lVar22 = 0;
LAB_003e2bf4:
    puVar13 = *(ushort **)(lVar23 + lVar22 * 8);
    do {
      uVar2 = *puVar13 & 0x1ff;
      if ((ushort)(uVar2 - 0x25) < 2) {
        return puVar13;
      }
      if (uVar2 == 0x22) {
        if (*(int *)(puVar13 + 0x18) != 0x31) goto LAB_003e2c44;
      }
      else if ((uVar2 != 0x21) || (*(int *)(puVar13 + 0x18) != 3)) goto LAB_003e2c44;
      puVar13 = (ushort *)**(undefined8 **)(puVar13 + 0xc);
    } while( true );
  }
LAB_003e2890:
  lVar25 = lVar25 + 1;
  if (uVar8 <= (uint)lVar25) goto LAB_003e28a0;
  goto LAB_003e2b90;
LAB_003e2c44:
  uVar10 = *(uint *)(puVar13 + 10);
  if (uVar10 != 0) {
    lVar21 = *(long *)(puVar13 + 0xc);
    lVar20 = 0;
LAB_003e2c54:
    puVar13 = *(ushort **)(lVar21 + lVar20 * 8);
    do {
      uVar2 = *puVar13 & 0x1ff;
      if ((ushort)(uVar2 - 0x25) < 2) {
        return puVar13;
      }
      if (uVar2 == 0x22) {
        if (*(int *)(puVar13 + 0x18) != 0x31) goto LAB_003e2ca4;
      }
      else if ((uVar2 != 0x21) || (*(int *)(puVar13 + 0x18) != 3)) goto LAB_003e2ca4;
      puVar13 = (ushort *)**(undefined8 **)(puVar13 + 0xc);
    } while( true );
  }
LAB_003e2884:
  lVar22 = lVar22 + 1;
  if (uVar9 <= (uint)lVar22) goto LAB_003e2890;
  goto LAB_003e2bf4;
LAB_003e2ca4:
  uVar11 = *(uint *)(puVar13 + 10);
  if (uVar11 != 0) {
    lVar19 = *(long *)(puVar13 + 0xc);
    lVar24 = 0;
    do {
      lVar1 = lVar24 * 8;
      lVar24 = lVar24 + 1;
      puVar13 = (ushort *)FUN_003e2820(*(undefined8 *)(lVar19 + lVar1));
      if (puVar13 != (ushort *)0x0) {
        return puVar13;
      }
    } while ((uint)lVar24 < uVar11);
  }
  lVar20 = lVar20 + 1;
  if (uVar10 <= (uint)lVar20) goto LAB_003e2884;
  goto LAB_003e2c54;
}

