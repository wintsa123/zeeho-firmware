// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00b37020
// address: 0xb37020
// body: available
// range: 0xb37020-0xb3715f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00b37020(long param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  
  if (param_2 == (long *)0x0) {
LAB_00b37118:
    param_2 = (long *)0x0;
  }
  else if (*(char *)(*param_2 + 0x1b) == '\0') {
    puVar8 = (uint *)param_2[1];
    uVar10 = *puVar8;
    uVar3 = *(long *)(param_1 + 0xf8) - *(long *)(param_1 + 0xf0) >> 3;
    uVar2 = (uint)uVar3;
    if (uVar10 == 0) {
      if (uVar2 < 0x21) {
        uVar6 = 0;
        uVar7 = 0x20;
      }
      else {
        uVar7 = 0x20;
        do {
          uVar6 = uVar7;
          puVar8 = puVar8 + 1;
          uVar10 = *puVar8;
          uVar7 = uVar6 + 0x20;
          if (uVar10 != 0) goto LAB_00b3708c;
        } while (uVar7 < uVar2);
      }
      uVar10 = 0;
      uVar5 = uVar3;
    }
    else {
      uVar6 = 0;
LAB_00b3708c:
      uVar7 = (uVar10 & 0xaaaaaaaa) >> 1 | (uVar10 & 0x55555555) << 1;
      uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
      uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4;
      uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
      uVar7 = (uint)LZCOUNT(uVar7 >> 0x10 | uVar7 << 0x10);
      uVar1 = uVar7 + uVar6;
      uVar10 = (uVar10 >> (ulong)(uVar7 & 0x1f)) >> 1;
      uVar5 = (ulong)uVar1;
      uVar7 = uVar6;
      uVar6 = uVar1 + 1;
    }
LAB_00b370a4:
    if (uVar2 != (uint)uVar5) {
      do {
        plVar4 = *(long **)(*(long *)(param_1 + 0xf0) + (uVar5 & 0xffffffff) * 8);
        if (*(char *)(*plVar4 + 0x1b) != '\0') {
          return plVar4;
        }
        if (uVar10 == 0) {
          uVar7 = uVar7 + 0x20;
          if (uVar2 <= uVar7) goto LAB_00b37120;
          while( true ) {
            puVar8 = puVar8 + 1;
            uVar1 = uVar7 + 0x20;
            if (*puVar8 != 0) break;
            uVar6 = uVar7;
            if (uVar2 <= uVar1) goto LAB_00b37128;
            uVar7 = uVar1;
          }
          uVar6 = uVar7;
          uVar10 = *puVar8;
        }
        uVar1 = (uVar10 & 0xaaaaaaaa) >> 1 | (uVar10 & 0x55555555) << 1;
        uVar1 = (uVar1 & 0xcccccccc) >> 2 | (uVar1 & 0x33333333) << 2;
        uVar1 = (uVar1 & 0xf0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f) << 4;
        uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
        uVar9 = (uint)LZCOUNT(uVar1 >> 0x10 | uVar1 << 0x10);
        uVar1 = uVar9 + uVar6;
        uVar5 = (ulong)uVar1;
        uVar6 = uVar1 + 1;
        uVar10 = (uVar10 >> (ulong)(uVar9 & 0x1f)) >> 1;
        if (uVar2 == uVar1) break;
      } while( true );
    }
    goto LAB_00b37118;
  }
  return param_2;
LAB_00b37120:
  uVar1 = uVar7;
LAB_00b37128:
  uVar7 = uVar1;
  uVar5 = uVar3 & 0xffffffff;
  goto LAB_00b370a4;
}

