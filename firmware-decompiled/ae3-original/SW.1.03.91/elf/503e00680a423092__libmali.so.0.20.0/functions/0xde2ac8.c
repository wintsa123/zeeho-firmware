// 功能：功能未能确认；函数体调用了 FUN_00e8e9b0、FUN_00fd9f6c。
// rea decompile_all
// name: FUN_00de2ac8
// address: 0xde2ac8
// body: available
// range: 0xde2ac8-0xde2c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00de2ac8(long param_1,undefined8 *param_2)

{
  uint uVar1;
  ulong uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  
  lVar6 = *(long *)(param_1 + 0x18);
  if ((((*(char *)(lVar6 + 0x10) == '\x05') && (*(short *)(lVar6 + 0x12) == 0x2e)) &&
      (lVar6 = *(long *)(lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18),
      *(char *)(lVar6 + 0x10) == '\x05')) &&
     ((*(short *)(lVar6 + 0x12) == 0x21 &&
      (cVar4 = FUN_00e8e9b0(*(undefined8 *)
                             (lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18)),
      cVar4 != '\0')))) {
    uVar2 = (ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff;
    puVar7 = (undefined8 *)(lVar6 + uVar2 * -0x18);
    lVar8 = *(long *)(*(long *)*puVar7 + 0x18);
    if (((*(char *)(lVar8 + 8) == '\r') &&
        (((*(uint *)(lVar8 + 8) >> 9 & 1) == 0 && ((int)uVar2 == 3)))) &&
       ((cVar4 = FUN_00e8e9b0(puVar7[3]), cVar4 != '\0' &&
        (lVar6 = *(long *)(lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18 + 0x30),
        *(char *)(lVar6 + 0x10) == '\r')))) {
      uVar1 = *(uint *)(lVar6 + 0x20);
      if (uVar1 < 0x41) {
        bVar3 = *(long *)(lVar6 + 0x18) == 1;
      }
      else {
        iVar5 = FUN_00fd9f6c(lVar6 + 0x18);
        bVar3 = iVar5 == uVar1 - 1;
      }
      if (((bVar3) && (*(int *)(lVar8 + 0xc) == 2)) &&
         (cVar4 = FUN_00f04408(**(undefined8 **)(lVar8 + 0x10),1), cVar4 != '\0')) {
        *param_2 = *(undefined8 *)(*(long *)(lVar8 + 0x10) + 8);
        return cVar4;
      }
    }
  }
  return '\0';
}

