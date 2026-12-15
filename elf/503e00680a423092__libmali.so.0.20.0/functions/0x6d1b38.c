// 功能：功能未能确认；函数体调用了 FUN_006d1930。
// rea decompile_all
// name: FUN_006d1b38
// address: 0x6d1b38
// body: available
// range: 0x6d1b38-0x6d1bef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006d1b38(long *param_1)

{
  ushort uVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined2 uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  
  if ((int)param_1[1] != 0) {
    lVar10 = *param_1;
    uVar9 = 0xffffffff;
    lVar3 = 0;
    do {
      lVar7 = *(long *)(lVar10 + lVar3 * 8);
      uVar5 = 0x7b3;
      if (lVar7 != 0) {
        if ((lVar3 != 0) && (lVar8 = *(long *)(lVar10 + uVar9 * 8), lVar8 != 0)) {
          uVar5 = **(undefined2 **)(lVar8 + 0x18);
        }
        uVar6 = (uint)**(ushort **)(lVar7 + 0x18);
        uVar2 = uVar6 - 0x141;
        if ((uVar6 != 0x7b3) && (uVar2 < 0x672)) {
          uVar1 = *(ushort *)(&DAT_012215f0 + (ulong)uVar2 * 0x50);
          if (uVar1 != 0xffff) {
            uVar9 = -((ulong)(long)(short)uVar1 >> 0xf & 1) & 0xfffffffffffc0000 | (ulong)uVar1 << 2
            ;
            uVar4 = FUN_006d1930(*(undefined8 *)
                                  (lVar10 + ((ulong)((byte)(&DAT_01253bb0)[uVar9] >> 5) & 3) * 8),
                                 uVar5,&DAT_01253bb0 + uVar9);
            return uVar4;
          }
        }
      }
      lVar3 = lVar3 + 1;
      uVar9 = (ulong)((int)uVar9 + 1);
    } while ((int)param_1[1] != (int)lVar3);
  }
  return 0x70;
}

