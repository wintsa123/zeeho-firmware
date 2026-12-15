// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_008cab8c
// address: 0x8cab8c
// body: available
// range: 0x8cab8c-0x8cad1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008cab8c(long *param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  uint *puVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar8;
  long lVar7;
  uint *puVar9;
  
  uVar1 = (param_2 & 0x7fffffff) + 1;
  uVar4 = *(uint *)(param_1 + 1);
  if (uVar1 <= uVar4) {
    return;
  }
  uVar5 = (ulong)uVar1;
  uVar6 = (ulong)uVar4;
  if (uVar5 < uVar6) {
    lVar2 = *param_1 + (ulong)uVar1 * 0x28;
    lVar7 = *param_1 + (ulong)uVar4 * 0x28;
    while (lVar8 = lVar7, lVar2 != lVar7) {
      while( true ) {
        lVar7 = lVar8 + -0x28;
        if ((0x40 < *(uint *)(lVar8 + -8)) && (*(void **)(lVar8 + -0x10) != (void *)0x0)) {
          operator_delete__(*(void **)(lVar8 + -0x10));
        }
        if ((*(uint *)(lVar8 + -0x18) < 0x41) || (*(void **)(lVar8 + -0x20) == (void *)0x0)) break;
        operator_delete__(*(void **)(lVar8 + -0x20));
        lVar8 = lVar7;
        if (lVar2 == lVar7) goto LAB_008cac3c;
      }
    }
  }
  else {
    if (uVar5 == uVar6) {
      return;
    }
    if (*(uint *)((long)param_1 + 0xc) < uVar5) {
      FUN_00835dc0();
      uVar6 = (ulong)*(uint *)(param_1 + 1);
    }
    puVar9 = (uint *)(*param_1 + uVar6 * 0x28);
    puVar3 = (uint *)(*param_1 + (ulong)uVar1 * 0x28);
    if (puVar9 != puVar3) {
      do {
        if (puVar9 != (uint *)0x0) {
          *puVar9 = *puVar9 & 0x80000000 | *(uint *)(param_1 + 2) & 0x7fffffff;
          *(byte *)((long)puVar9 + 3) =
               *(byte *)((long)puVar9 + 3) & 0x7f | *(byte *)((long)param_1 + 0x13) & 0x80;
          uVar4 = *(uint *)(param_1 + 4);
          puVar9[4] = uVar4;
          if (uVar4 < 0x41) {
            *(long *)(puVar9 + 2) = param_1[3];
          }
          else {
            FUN_00fd8bd8(puVar9 + 2,param_1 + 3);
          }
          uVar4 = *(uint *)(param_1 + 6);
          puVar9[8] = uVar4;
          if (uVar4 < 0x41) {
            *(long *)(puVar9 + 6) = param_1[5];
          }
          else {
            FUN_00fd8bd8(puVar9 + 6,param_1 + 5);
          }
        }
        puVar9 = puVar9 + 10;
      } while (puVar3 != puVar9);
      *(uint *)(param_1 + 1) = uVar1;
      return;
    }
  }
LAB_008cac3c:
  *(uint *)(param_1 + 1) = uVar1;
  return;
}

