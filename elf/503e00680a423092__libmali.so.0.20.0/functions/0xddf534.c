// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00ddf534
// address: 0xddf534
// body: available
// range: 0xddf534-0xddf8af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ddf534(long param_1,long param_2)

{
  byte bVar1;
  ulong *puVar2;
  ulong uVar3;
  size_t __size;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong *puVar8;
  long lVar9;
  ulong *puVar10;
  ulong uVar11;
  uint uVar12;
  undefined8 *puVar13;
  undefined4 uVar14;
  undefined8 *puVar15;
  undefined1 auVar16 [12];
  void *local_10;
  uint local_8;
  
  uVar11 = *(ulong *)(param_2 + 8);
  do {
    if (uVar11 == 0) {
      return;
    }
    puVar2 = *(ulong **)(param_1 + 0xe8);
    if (puVar2 == *(ulong **)(param_1 + 0xf0)) {
      uVar5 = *(uint *)(param_1 + 0xfc);
      puVar10 = puVar2 + uVar5;
      if (puVar2 == puVar10) {
LAB_00ddf840:
        if (*(uint *)(param_1 + 0xf8) <= uVar5) goto LAB_00ddf574;
        *(uint *)(param_1 + 0xfc) = uVar5 + 1;
        *puVar10 = uVar11;
        uVar5 = 1;
        lVar9 = *(long *)(param_1 + 0xe8);
        puVar8 = (ulong *)(lVar9 + (ulong)(*(int *)(param_1 + 0xfc) - 1) * 8);
        goto LAB_00ddf588;
      }
      puVar8 = (ulong *)0x0;
      uVar7 = *puVar2;
      while (uVar11 != uVar7) {
        if (uVar7 == 0xfffffffffffffffe) {
          puVar8 = puVar2;
        }
        puVar2 = puVar2 + 1;
        if (puVar10 == puVar2) {
          if (puVar8 == (ulong *)0x0) goto LAB_00ddf840;
          *puVar8 = uVar11;
          uVar5 = 1;
          *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + -1;
          lVar9 = *(long *)(param_1 + 0xe8);
          goto LAB_00ddf588;
        }
        uVar7 = *puVar2;
      }
      uVar5 = 0;
    }
    else {
LAB_00ddf574:
      auVar16 = FUN_00ffdf30((long *)(param_1 + 0xe8),uVar11);
      puVar8 = auVar16._0_8_;
      uVar5 = auVar16._8_4_ & 0xff;
      lVar9 = *(long *)(param_1 + 0xe8);
LAB_00ddf588:
      puVar2 = puVar8;
      if (*(long *)(param_1 + 0xf0) == lVar9) {
        puVar10 = (ulong *)(lVar9 + (ulong)*(uint *)(param_1 + 0xfc) * 8);
      }
      else {
        puVar10 = (ulong *)(*(long *)(param_1 + 0xf0) + (ulong)*(uint *)(param_1 + 0xf8) * 8);
      }
    }
    if (puVar10 != puVar2) {
      uVar7 = *puVar2;
      while ((uVar7 + 2 < 2 && (puVar2 = puVar2 + 1, puVar2 != puVar10))) {
        uVar7 = *puVar2;
      }
    }
    if (uVar5 != 0) {
      bVar1 = *(byte *)(param_1 + 0x150);
      local_8 = *(uint *)(param_1 + 0x160);
      if (local_8 < 0x41) {
        local_10 = *(void **)(param_1 + 0x158);
        uVar12 = *(uint *)(param_1 + 0x20);
        uVar5 = *(uint *)(param_1 + 0x24);
        if (uVar5 <= uVar12) goto LAB_00ddf700;
LAB_00ddf5f4:
        puVar13 = *(undefined8 **)(param_1 + 0x18);
        uVar7 = (ulong)uVar12;
        puVar4 = puVar13 + uVar7 * 3;
      }
      else {
        FUN_00fd8bd8(&local_10);
        uVar12 = *(uint *)(param_1 + 0x20);
        uVar5 = *(uint *)(param_1 + 0x24);
        if (uVar12 < uVar5) goto LAB_00ddf5f4;
LAB_00ddf700:
        uVar7 = (ulong)uVar5 + 2;
        uVar3 = uVar7 | uVar7 >> 1;
        uVar3 = uVar3 | uVar3 >> 2;
        uVar3 = uVar3 | uVar3 >> 4;
        uVar3 = uVar3 | uVar3 >> 8;
        uVar7 = (uVar3 | uVar3 >> 0x10 | uVar7 >> 0x20) + 1;
        if (uVar7 < 0x100000000) {
          uVar14 = (undefined4)uVar7;
          __size = uVar7 * 0x18;
        }
        else {
          uVar14 = 0xffffffff;
          __size = 0x17ffffffe8;
        }
        puVar13 = malloc(__size);
        if (puVar13 == (undefined8 *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar12 = *(uint *)(param_1 + 0x20);
        }
        puVar4 = *(undefined8 **)(param_1 + 0x18);
        puVar15 = puVar4 + (ulong)uVar12 * 3;
        if (puVar4 != puVar15) {
          puVar6 = puVar13;
          do {
            if (puVar6 != (undefined8 *)0x0) {
              *puVar6 = *puVar4;
              *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(puVar4 + 2);
              puVar6[1] = puVar4[1];
              *(undefined4 *)(puVar4 + 2) = 0;
            }
            puVar4 = puVar4 + 3;
            puVar6 = puVar6 + 3;
          } while (puVar15 != puVar4);
          puVar4 = *(undefined8 **)(param_1 + 0x18);
          puVar15 = puVar4 + (ulong)*(uint *)(param_1 + 0x20) * 3;
          if (puVar4 != puVar4 + (ulong)*(uint *)(param_1 + 0x20) * 3) {
            do {
              puVar6 = puVar15 + -3;
              if ((0x40 < *(uint *)(puVar15 + -1)) && ((void *)puVar15[-2] != (void *)0x0)) {
                operator_delete__((void *)puVar15[-2]);
              }
              puVar15 = puVar6;
            } while (puVar6 != puVar4);
            puVar4 = *(undefined8 **)(param_1 + 0x18);
          }
        }
        if (puVar4 != (undefined8 *)(param_1 + 0x28)) {
          free(puVar4);
        }
        *(undefined8 **)(param_1 + 0x18) = puVar13;
        *(undefined4 *)(param_1 + 0x24) = uVar14;
        uVar12 = *(uint *)(param_1 + 0x20);
        uVar7 = (ulong)uVar12;
        puVar4 = puVar13 + uVar7 * 3;
      }
      if (puVar4 == (undefined8 *)0x0) {
        *(uint *)(param_1 + 0x20) = uVar12 + 1;
        if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
          operator_delete__(local_10);
        }
      }
      else {
        puVar13[uVar7 * 3] = uVar11 & 0xfffffffffffffffb | (ulong)bVar1 << 2;
        *(uint *)(puVar4 + 2) = local_8;
        puVar4[1] = local_10;
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
      }
    }
    uVar11 = *(ulong *)(uVar11 + 8);
  } while( true );
}

