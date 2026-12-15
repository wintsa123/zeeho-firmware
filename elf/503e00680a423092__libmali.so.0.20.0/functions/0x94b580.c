// 功能：功能未能确认；函数体调用了 FUN_009cf894。
// rea decompile_all
// name: FUN_0094b580
// address: 0x94b580
// body: available
// range: 0x94b580-0x94b6a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0094b580(long param_1,long *param_2)

{
  ulong *puVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  long lVar8;
  
  if ((param_2 == (long *)0x0) || (lVar8 = *param_2, lVar8 == 0)) {
    return 0;
  }
  if ((*(ushort *)(lVar8 + 0x38) == 0) ||
     (lVar5 = (ulong)(*(ushort *)(lVar8 + 0x38) - 1) * 0x28,
     *(char *)(*(long *)(*(long *)(*(long *)(lVar8 + 0x20) + lVar5) + 0x28) +
              (ulong)*(uint *)(*(long *)(lVar8 + 0x20) + lVar5 + 8) * 0x10) != 'x')) {
    if (*(short *)(lVar8 + 0x18) < 0) {
      uVar2 = ~(int)*(short *)(lVar8 + 0x18);
      if (((uVar2 < 7) || ((10 < uVar2 && (uVar2 != 0xe)))) &&
         (cVar3 = FUN_009cf894(*(undefined8 *)(param_1 + 0xa0),
                               *(long *)(*(long *)(param_1 + 0x90) + 8) +
                               (-(ulong)(uVar2 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar2 << 6)),
         cVar3 == '\0')) {
        return 0;
      }
    }
    iVar4 = (int)(*(long *)(param_1 + 0xb0) - *(long *)(param_1 + 0xa8) >> 3);
    if (iVar4 != 0) {
      lVar8 = 0;
      do {
        lVar5 = *(long *)(*(long *)(param_1 + 0xa8) + lVar8);
        puVar7 = *(ulong **)(lVar5 + 0x70);
        puVar1 = puVar7 + (ulong)*(uint *)(lVar5 + 0x78) * 2;
        while (puVar7 != puVar1) {
          uVar6 = *puVar7;
          puVar7 = puVar7 + 2;
          if (((uVar6 >> 1 & 3) == 0) && (param_2 == (long *)(uVar6 & 0xfffffffffffffff8))) {
            return 0;
          }
        }
        lVar8 = lVar8 + 8;
      } while (lVar8 != ((ulong)(iVar4 - 1) + 1) * 8);
    }
  }
  return 1;
}

