// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_005bc568
// address: 0x5bc568
// body: available
// range: 0x5bc568-0x5bc74f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005bc568(long param_1,long param_2,ulong param_3,uint param_4,long param_5)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  long lVar6;
  uint *puVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  
  lVar9 = (long)(param_3 - 1) / 2;
  if (lVar9 <= param_2) {
    lVar6 = param_2;
    if ((param_3 & 1) == 0) {
LAB_005bc62c:
      if (lVar6 == (long)(param_3 - 2) / 2) {
        *(undefined4 *)(param_1 + lVar6 * 4) = *(undefined4 *)(param_1 + (lVar6 + 1) * 8 + -4);
        lVar6 = (lVar6 + 1) * 2 + -1;
      }
      if (param_2 < lVar6) {
        lVar9 = (lVar6 + -1) - (lVar6 + -1 >> 0x3f);
        if (param_5 == 0) goto LAB_005bc620;
LAB_005bc66c:
        lVar9 = lVar9 >> 1;
        while( true ) {
          uVar2 = *(uint *)(param_1 + lVar9 * 4);
          puVar7 = (uint *)(param_1 + lVar9 * 4);
          uVar4 = *(uint *)(*(long *)(param_5 + 8) + (ulong)param_4 * 0x18 + 0x10);
          uVar10 = *(uint *)(*(long *)(param_5 + 8) + (ulong)uVar2 * 0x18 + 0x10);
          if (*(ushort *)
               (*(long *)(param_5 + 0x30) +
               ((ulong)((uint)*(ushort *)(*(long *)(param_5 + 0x38) + (ulong)(uVar4 >> 4) * 2) +
                       param_4 * (uVar4 & 0xf)) & 0xffff) * 4) <=
              *(ushort *)
               (*(long *)(param_5 + 0x30) +
               ((ulong)((uint)*(ushort *)(*(long *)(param_5 + 0x38) + (ulong)(uVar10 >> 4) * 2) +
                       uVar2 * (uVar10 & 0xf)) & 0xffff) * 4)) break;
          *(uint *)(param_1 + lVar6 * 4) = uVar2;
          if (lVar9 <= param_2) goto LAB_005bc648;
          lVar6 = lVar9;
          lVar9 = (lVar9 + -1) / 2;
        }
      }
LAB_005bc644:
      puVar7 = (uint *)(param_1 + lVar6 * 4);
    }
    else {
      puVar7 = (uint *)(param_1 + param_2 * 4);
    }
LAB_005bc648:
    *puVar7 = param_4;
    return;
  }
  lVar8 = param_2;
  while( true ) {
    lVar1 = lVar8 + 1;
    lVar6 = lVar1 * 2;
    uVar10 = *(uint *)(param_1 + lVar1 * 8);
    uVar4 = *(uint *)(param_1 + lVar1 * 8 + -4);
    if (param_5 == 0) break;
    uVar2 = *(uint *)(*(long *)(param_5 + 8) + (ulong)uVar10 * 0x18 + 0x10);
    uVar3 = *(uint *)(*(long *)(param_5 + 8) + (ulong)uVar4 * 0x18 + 0x10);
    if (*(ushort *)
         (*(long *)(param_5 + 0x30) +
         ((ulong)((uint)*(ushort *)(*(long *)(param_5 + 0x38) + (ulong)(uVar2 >> 4) * 2) +
                 uVar10 * (uVar2 & 0xf)) & 0xffff) * 4) <
        *(ushort *)
         (*(long *)(param_5 + 0x30) +
         ((ulong)((uint)*(ushort *)(*(long *)(param_5 + 0x38) + (ulong)(uVar3 >> 4) * 2) +
                 uVar4 * (uVar3 & 0xf)) & 0xffff) * 4)) {
      lVar6 = lVar6 + -1;
      uVar10 = *(uint *)(param_1 + lVar6 * 4);
    }
    *(uint *)(param_1 + lVar8 * 4) = uVar10;
    if (lVar9 <= lVar6) {
      if ((param_3 & 1) == 0) goto LAB_005bc62c;
      if (lVar6 <= param_2) goto LAB_005bc644;
      lVar9 = (lVar6 + -1) - (lVar6 + -1 >> 0x3f);
      goto LAB_005bc66c;
    }
    lVar8 = lVar6;
  }
LAB_005bc620:
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1000,0x5bc628);
  (*pcVar5)();
}

