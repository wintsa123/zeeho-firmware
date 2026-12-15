// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_0074e8f8
// address: 0x74e8f8
// body: available
// range: 0x74e8f8-0x74ea17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0074e8f8(long *param_1,long *param_2,ulong param_3)

{
  long lVar1;
  ushort *puVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  long *plVar6;
  size_t __n;
  long *plVar7;
  uint unaff_w22;
  uint unaff_w23;
  long lVar8;
  uint unaff_w27;
  uint unaff_w28;
  
  if ((param_1 != param_2) && (plVar7 = param_1 + 1, param_2 != plVar7)) {
    lVar5 = (param_3 & 0xffffffff) * 4;
    do {
      lVar8 = *plVar7;
      puVar2 = (ushort *)(lVar8 + 8 + lVar5);
      bVar4 = (byte)puVar2[1];
      if (bVar4 != 0) {
        unaff_w28 = (uint)*(ushort *)(lVar8 + 8 + lVar5);
      }
      bVar3 = *(byte *)(*param_1 + 8 + lVar5 + 2);
      if (bVar3 != 0) {
        unaff_w27 = (uint)*(ushort *)(*param_1 + 8 + lVar5);
      }
      if ((bVar4 < bVar3) || (((bVar4 <= bVar3 && (bVar4 != 0)) && (unaff_w28 < unaff_w27)))) {
        __n = (long)plVar7 - (long)param_1;
        if ((long)__n >> 3 != 0) {
          memmove((void *)((long)plVar7 + (8 - __n)),param_1,__n);
        }
        *param_1 = lVar8;
      }
      else {
        plVar6 = plVar7;
        while( true ) {
          if (bVar4 != 0) {
            unaff_w23 = (uint)*puVar2;
          }
          lVar1 = plVar6[-1] + 8;
          bVar3 = *(byte *)(lVar1 + lVar5 + 2);
          if (bVar3 != 0) {
            unaff_w22 = (uint)*(ushort *)(lVar1 + lVar5);
          }
          if ((bVar3 <= bVar4) && (((bVar3 < bVar4 || (bVar4 == 0)) || (unaff_w22 <= unaff_w23))))
          break;
          *plVar6 = plVar6[-1];
          bVar4 = (byte)puVar2[1];
          plVar6 = plVar6 + -1;
        }
        *plVar6 = lVar8;
      }
      plVar7 = plVar7 + 1;
    } while (param_2 != plVar7);
  }
  return;
}

