// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_005e3004
// address: 0x5e3004
// body: available
// range: 0x5e3004-0x5e3287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005e3004(long param_1)

{
  int iVar1;
  code *pcVar2;
  long lVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  undefined8 *puVar12;
  undefined8 *puVar11;
  undefined8 *puVar13;
  ulong *local_10;
  undefined8 local_8;
  
  *(undefined8 *)(param_1 + 0x3d0) = *(undefined8 *)(param_1 + 0x3d8);
  if (*(long *)(param_1 + 0x810) != 0) {
    FUN_005df224(*(undefined8 *)(param_1 + 0x3c8));
  }
  iVar1 = (int)(*(long *)(param_1 + 0x970) - (long)*(long **)(param_1 + 0x968) >> 3);
  if (iVar1 != 0) {
    lVar10 = 0;
    iVar9 = 0;
    lVar3 = **(long **)(param_1 + 0x968);
    if (lVar3 == 0) goto LAB_005e3130;
    do {
      puVar6 = *(ulong **)(lVar3 + 8);
      puVar7 = *(ulong **)(param_1 + 0x3d8);
      if (puVar6 != puVar7) {
        if (puVar6 == (ulong *)0x0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0x5e3158);
          (*pcVar2)();
        }
        puVar4 = puVar6;
        if ((((uint)*puVar6 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar6 + 0x36) >> 3 & 1) != 0)) {
          do {
            puVar4 = (ulong *)puVar4[1];
          } while ((*(ushort *)((long)puVar4 + 0x36) >> 3 & 1) != 0);
        }
        puVar4 = (ulong *)puVar4[1];
        if ((((puVar6 != puVar4) && (puVar7 != puVar4)) && (puVar6 != puVar4)) && (puVar7 != puVar4)
           ) {
          uVar5 = *puVar4;
          *(ulong **)((*puVar6 & 0xfffffffffffffff8) + 8) = puVar4;
          *puVar4 = *puVar4 & 7 | *puVar6 & 0xfffffffffffffff8;
          uVar8 = *puVar7;
          *(ulong **)((uVar5 & 0xfffffffffffffff8) + 8) = puVar7;
          *puVar6 = *puVar6 & 7 | uVar8 & 0xfffffffffffffff8;
          *(ulong **)((uVar8 & 0xfffffffffffffff8) + 8) = puVar6;
          *puVar7 = *puVar7 & 7 | uVar5 & 0xfffffffffffffff8;
        }
      }
      while( true ) {
        if (iVar9 == 0) {
          local_8 = *(undefined8 *)(param_1 + 0x3d8);
          FUN_005dbdd8(&local_8);
          *(undefined8 *)(param_1 + 0x3d0) = local_8;
        }
        iVar9 = iVar9 + 1;
        lVar10 = lVar10 + 8;
        if (iVar1 == iVar9) goto LAB_005e3158;
        lVar3 = *(long *)(*(long *)(param_1 + 0x968) + lVar10);
        if (lVar3 != 0) break;
LAB_005e3130:
        (**(code **)(**(long **)(param_1 + 0x10) + 600))
                  (*(long **)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x3c8),
                   *(undefined8 *)(param_1 + 0x3d8));
      }
    } while( true );
  }
LAB_005e3158:
  puVar13 = *(undefined8 **)(param_1 + 0x7f8);
  puVar11 = *(undefined8 **)(param_1 + 0x800);
  if (*(undefined8 **)(param_1 + 0x800) != puVar13) {
    do {
      puVar12 = puVar11 + -2;
      puVar6 = (ulong *)*puVar12;
      local_10 = (ulong *)puVar11[-1];
      FUN_005e2acc(&local_10);
      if (local_10 != puVar6) {
        if (puVar6 == (ulong *)0x0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0x5e325c);
          (*pcVar2)();
        }
        puVar7 = puVar6;
        if ((((uint)*puVar6 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar6 + 0x36) >> 3 & 1) != 0)) {
          do {
            puVar7 = (ulong *)puVar7[1];
          } while ((*(ushort *)((long)puVar7 + 0x36) >> 3 & 1) != 0);
        }
        puVar7 = (ulong *)puVar7[1];
        if (((puVar6 != puVar7) && (local_10 != puVar7)) &&
           ((puVar6 != puVar7 && (local_10 != puVar7)))) {
          uVar5 = *puVar7;
          *(ulong **)((*puVar6 & 0xfffffffffffffff8) + 8) = puVar7;
          *puVar7 = *puVar7 & 7 | *puVar6 & 0xfffffffffffffff8;
          uVar8 = *local_10;
          *(ulong **)((uVar5 & 0xfffffffffffffff8) + 8) = local_10;
          *puVar6 = *puVar6 & 7 | uVar8 & 0xfffffffffffffff8;
          *(ulong **)((uVar8 & 0xfffffffffffffff8) + 8) = puVar6;
          *local_10 = *local_10 & 7 | uVar5 & 0xfffffffffffffff8;
        }
      }
      puVar11 = puVar12;
    } while (puVar13 != puVar12);
    puVar13 = *(undefined8 **)(param_1 + 0x7f8);
  }
  *(undefined8 **)(param_1 + 0x800) = puVar13;
  *(undefined8 *)(param_1 + 0x810) = 0;
  return;
}

