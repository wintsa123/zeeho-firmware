// 功能：功能未能确认；函数体调用了 FUN_00ea1bbc、FUN_00ed43fc。
// rea decompile_all
// name: FUN_00c4d8e0
// address: 0xc4d8e0
// body: available
// range: 0xc4d8e0-0xc4da5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00c4d8e0(long param_1,long *param_2,long *param_3)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  bVar2 = *(byte *)(param_2 + 2);
  bVar3 = *(byte *)(param_3 + 2);
  lVar9 = *(long *)param_2[-3];
  lVar11 = *param_2;
  lVar10 = *param_3;
  cVar4 = *(char *)(lVar9 + 8);
  if (cVar4 == '\x10') {
    cVar4 = *(char *)(**(long **)(lVar9 + 0x10) + 8);
  }
  lVar8 = 0;
  if (cVar4 == '\x0f') {
    lVar8 = FUN_00ea1bbc(*(undefined8 *)(param_1 + 0x40),lVar9);
  }
  cVar4 = *(char *)(lVar11 + 8);
  if (cVar4 == '\x10') {
    cVar4 = *(char *)(**(long **)(lVar11 + 0x10) + 8);
  }
  uVar7 = 0;
  if (cVar4 == '\x0f') {
    uVar7 = FUN_00ea1bbc(*(undefined8 *)(param_1 + 0x40),lVar11);
  }
  cVar4 = *(char *)(lVar10 + 8);
  if (cVar4 == '\x10') {
    cVar4 = *(char *)(**(long **)(lVar10 + 0x10) + 8);
  }
  lVar6 = 0;
  if (cVar4 == '\x0f') {
    lVar6 = FUN_00ea1bbc(*(undefined8 *)(param_1 + 0x40),lVar10);
  }
  uVar5 = FUN_00ed43fc(bVar2 - 0x18,bVar3 - 0x18,lVar9,lVar11,lVar10,lVar8,uVar7,lVar6);
  if ((lVar6 == lVar9) || ((int)uVar5 != 0x2f)) {
    if ((int)uVar5 == 0x2e) {
      uVar1 = 0x2e;
      if (lVar8 != lVar10) {
        uVar1 = 0;
      }
      return (ulong)uVar1;
    }
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}

