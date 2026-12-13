// 功能：功能未能确认；可见将 param_2 写入 lVar2 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00ed2398
// address: 0xed2398
// body: available
// range: 0xed2398-0xed24a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ed2398(long param_1,long *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
    uVar3 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
    lVar5 = param_1 + uVar3 * -0x18;
  }
  else {
    lVar5 = *(long *)(param_1 + -8);
    uVar3 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
  }
  lVar5 = lVar5 + uVar3 * 0x18;
  for (; (long *)(lVar5 + -0x18) != param_2; param_2 = param_2 + 3) {
    lVar2 = param_2[3];
    if (*param_2 != 0) {
      uVar3 = param_2[2];
      *(long *)(uVar3 & 0xfffffffffffffffc) = param_2[1];
      lVar4 = param_2[1];
      if (lVar4 != 0) {
        *(ulong *)(lVar4 + 0x10) = uVar3 & 0xfffffffffffffffc | *(ulong *)(lVar4 + 0x10) & 3;
      }
    }
    *param_2 = lVar2;
    if (lVar2 != 0) {
      lVar4 = *(long *)(lVar2 + 8);
      param_2[1] = lVar4;
      if (lVar4 != 0) {
        *(ulong *)(lVar4 + 0x10) = *(ulong *)(lVar4 + 0x10) & 3 | (ulong)(param_2 + 1);
      }
      param_2[2] = lVar2 + 8U | param_2[2] & 3U;
      *(long **)(lVar2 + 8) = param_2;
    }
  }
  if (*(long *)(lVar5 + -0x18) != 0) {
    puVar1 = (undefined8 *)(*(ulong *)(lVar5 + -8) & 0xfffffffffffffffc);
    *puVar1 = *(undefined8 *)(lVar5 + -0x10);
    lVar2 = *(long *)(lVar5 + -0x10);
    if (lVar2 != 0) {
      *(ulong *)(lVar2 + 0x10) = *(ulong *)(lVar2 + 0x10) & 3 | (ulong)puVar1;
    }
  }
  *(undefined8 *)(lVar5 + -0x18) = 0;
  *(uint *)(param_1 + 0x14) =
       *(uint *)(param_1 + 0x14) & 0xf0000000 |
       (*(uint *)(param_1 + 0x14) & 0xfffffff) - 1 & 0xfffffff;
  return;
}

