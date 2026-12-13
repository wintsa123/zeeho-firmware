// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00b4980c
// address: 0xb4980c
// body: available
// range: 0xb4980c-0xb498c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00b4980c(long param_1,uint param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = *(long *)(param_1 + 0x80);
  lVar5 = *(long *)(param_1 + 0xa8);
  lVar4 = *(long *)(lVar4 + 0x108) +
          (ulong)((uint)*(ushort *)
                         (*(long *)(*(ulong *)(*(long *)(*(long *)(*(long *)(param_1 + 0x88) + 0x28)
                                                        + 0x18) +
                                              (ulong)(param_2 & 0x7fffffff) * 0x10) &
                                   0xfffffffffffffff8) + 0x18) +
                 *(int *)(lVar4 + 0x110) *
                 (int)(*(long *)(lVar4 + 0xf8) - *(long *)(lVar4 + 0xf0) >> 3)) * 0x18;
  uVar3 = FUN_00a4e7f4(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x38),*(uint *)(lVar4 + 4) >> 3,
                       *(uint *)(lVar4 + 8) >> 3);
  do {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x13bb7f8,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      DAT_013bb7f8 = DAT_013bb7f8 + 1;
    }
  } while (cVar1 != '\0');
  if (DAT_013bb7fc == '\0') {
    FUN_01002ae4();
  }
  *(undefined4 *)(lVar5 + (ulong)(param_2 & 0x7fffffff) * 4) = uVar3;
  return uVar3;
}

