// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00fcb6ac
// address: 0xfcb6ac
// body: available
// range: 0xfcb6ac-0xfcba0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fcb6ac(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  long lVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  uint *puVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  byte *pbVar15;
  uint *puVar16;
  long lVar17;
  
  iVar4 = FUN_00fcb2d0();
  if (iVar4 == 0) {
    return 0;
  }
  if (*(long *)(param_2 + 0x90) != 0) {
    pbVar5 = (byte *)FUN_0102a4f4(param_3,0x10);
    *(byte **)(param_1 + 0x90) = pbVar5;
    if (pbVar5 == (byte *)0x0) {
      return 0;
    }
    pbVar15 = *(byte **)(param_2 + 0x90);
    *pbVar5 = *pbVar15;
    lVar6 = FUN_0102a4f4(param_3,(ulong)*pbVar15 * 0x70);
    *(long *)(pbVar5 + 8) = lVar6;
    if (lVar6 == 0) {
      return 0;
    }
    if (*pbVar15 != 0) {
      uVar13 = 0;
      while( true ) {
        lVar17 = *(long *)(pbVar15 + 8);
        lVar12 = (ulong)uVar13 * 0x70;
        lVar1 = lVar6 + lVar12;
        lVar2 = lVar17 + lVar12;
        *(undefined4 *)(lVar6 + lVar12) = *(undefined4 *)(lVar17 + lVar12);
        uVar3 = *(int *)(lVar17 + lVar12) + 4U & 0xfffffffc;
        lVar6 = FUN_0102a4f4(param_3,uVar3);
        *(long *)(lVar1 + 8) = lVar6;
        if (lVar6 == 0) {
          return 0;
        }
        memset((void *)(lVar6 + (ulong)*(uint *)(lVar17 + lVar12)),0,
               (ulong)(uVar3 - *(uint *)(lVar17 + lVar12)));
        if (*(uint *)(lVar17 + lVar12) != 0) {
          memcpy(*(void **)(lVar1 + 8),*(void **)(lVar2 + 8),(ulong)*(uint *)(lVar17 + lVar12));
        }
        uVar13 = uVar13 + 1;
        iVar4 = FUN_00fca8f8(lVar1 + 0x10,lVar2 + 0x10,param_3);
        if (iVar4 == 0) {
          return 0;
        }
        *(undefined2 *)(lVar1 + 0x68) = *(undefined2 *)(lVar2 + 0x68);
        *(undefined2 *)(lVar1 + 0x6a) = *(undefined2 *)(lVar2 + 0x6a);
        if (*pbVar15 <= uVar13) break;
        lVar6 = *(long *)(pbVar5 + 8);
      }
    }
  }
  if (*(long *)(param_2 + 0x98) != 0) {
    puVar7 = (undefined1 *)FUN_0102a4f4(param_3,1);
    *(undefined1 **)(param_1 + 0x98) = puVar7;
    if (puVar7 == (undefined1 *)0x0) {
      return 0;
    }
    *puVar7 = **(undefined1 **)(param_2 + 0x98);
  }
  if (*(long *)(param_2 + 0xa0) != 0) {
    puVar8 = (undefined4 *)FUN_0102a4f4(param_3,4);
    *(undefined4 **)(param_1 + 0xa0) = puVar8;
    if (puVar8 == (undefined4 *)0x0) {
      return 0;
    }
    *puVar8 = **(undefined4 **)(param_2 + 0xa0);
  }
  if (*(long *)(param_2 + 0xa8) != 0) {
    puVar9 = (uint *)FUN_0102a4f4(param_3,0x10);
    *(uint **)(param_1 + 0xa8) = puVar9;
    if (puVar9 == (uint *)0x0) {
      return 0;
    }
    puVar16 = *(uint **)(param_2 + 0xa8);
    *puVar9 = *puVar16;
    lVar6 = FUN_0102a4f4(param_3,(ulong)*puVar16 * 0x28);
    *(long *)(puVar9 + 2) = lVar6;
    if (lVar6 == 0) {
      return 0;
    }
    if (*puVar16 != 0) {
      uVar14 = 0;
      while( true ) {
        lVar12 = uVar14 * 0x28;
        lVar17 = *(long *)(puVar16 + 2);
        lVar1 = lVar6 + lVar12;
        lVar2 = lVar17 + lVar12;
        *(undefined4 *)(lVar6 + lVar12) = *(undefined4 *)(lVar17 + lVar12);
        uVar13 = *(int *)(lVar17 + lVar12) + 4U & 0xfffffffc;
        lVar6 = FUN_0102a4f4(param_3,uVar13);
        *(long *)(lVar1 + 8) = lVar6;
        if (lVar6 == 0) {
          return 0;
        }
        memset((void *)(lVar6 + (ulong)*(uint *)(lVar17 + lVar12)),0,
               (ulong)(uVar13 - *(uint *)(lVar17 + lVar12)));
        if (*(uint *)(lVar17 + lVar12) != 0) {
          memcpy(*(void **)(lVar1 + 8),*(void **)(lVar2 + 8),(ulong)*(uint *)(lVar17 + lVar12));
        }
        *(undefined4 *)(lVar1 + 0x10) = *(undefined4 *)(lVar2 + 0x10);
        uVar13 = *(int *)(lVar2 + 0x10) + 4U & 0xfffffffc;
        lVar6 = FUN_0102a4f4(param_3,uVar13);
        *(long *)(lVar1 + 0x18) = lVar6;
        if (lVar6 == 0) {
          return 0;
        }
        memset((void *)(lVar6 + (ulong)*(uint *)(lVar2 + 0x10)),0,
               (ulong)(uVar13 - *(uint *)(lVar2 + 0x10)));
        if (*(uint *)(lVar2 + 0x10) != 0) {
          memcpy(*(void **)(lVar1 + 0x18),*(void **)(lVar2 + 0x18),(ulong)*(uint *)(lVar2 + 0x10));
        }
        uVar13 = (int)uVar14 + 1;
        uVar14 = (ulong)uVar13;
        *(undefined4 *)(lVar1 + 0x20) = *(undefined4 *)(lVar2 + 0x20);
        *(undefined1 *)(lVar1 + 0x24) = *(undefined1 *)(lVar2 + 0x24);
        *(undefined1 *)(lVar1 + 0x25) = *(undefined1 *)(lVar2 + 0x25);
        *(undefined1 *)(lVar1 + 0x26) = *(undefined1 *)(lVar2 + 0x26);
        if (*puVar16 <= uVar13) break;
        lVar6 = *(long *)(puVar9 + 2);
      }
    }
  }
  if (*(long *)(param_2 + 0xb0) == 0) {
    return 1;
  }
  puVar10 = (undefined2 *)FUN_0102a4f4(param_3,4);
  *(undefined2 **)(param_1 + 0xb0) = puVar10;
  if (puVar10 == (undefined2 *)0x0) {
    return 0;
  }
  puVar11 = *(undefined2 **)(param_2 + 0xb0);
  *puVar10 = *puVar11;
  puVar10[1] = puVar11[1];
  return 1;
}

