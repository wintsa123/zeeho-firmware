// 功能：功能未能确认；函数体调用了 FUN_009516e4、FUN_00a5a3e0。
// rea decompile_all
// name: FUN_0099e1e0
// address: 0x99e1e0
// body: available
// range: 0x99e1e0-0x99e2fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0099e1e0(long *param_1)

{
  ulong *puVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  char *local_18;
  ulong local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  plVar5 = (long *)*param_1;
  lVar4 = *plVar5 + (ulong)*(uint *)(plVar5 + 1) * 0x18;
  if (*(ulong *)(lVar4 + -8) == (ulong)*(uint *)(plVar5 + 0xf)) {
    *(uint *)(plVar5 + 1) = *(uint *)(plVar5 + 1) - 1;
    return;
  }
  local_18 = "debug_loc";
  local_7 = 1;
  local_8 = 3;
  uVar3 = FUN_009516e4(param_1[1],&local_18);
  *(undefined8 *)(lVar4 + -0x10) = uVar3;
  lVar6 = param_1[2];
  lVar4 = param_1[3];
  *(long *)(lVar6 + 0x28) = lVar4;
  local_10 = FUN_00a5a3e0(lVar4);
  if ((local_10 != 0) && ((int)(*(long *)(local_10 + 0x20) - *(long *)(local_10 + 0x18) >> 3) != 0))
  {
    local_18 = (char *)((ulong)local_18 & 0xffffffff00000000);
    uVar2 = *(uint *)(lVar6 + 0x38);
    if (*(uint *)(lVar6 + 0x3c) <= uVar2) {
      FUN_00ffe354(lVar6 + 0x30,lVar6 + 0x40,0,0x10);
      uVar2 = *(uint *)(lVar6 + 0x38);
    }
    puVar1 = (ulong *)(*(long *)(lVar6 + 0x30) + (ulong)uVar2 * 0x10);
    *puVar1 = (ulong)local_18;
    puVar1[1] = local_10;
    *(int *)(lVar6 + 0x38) = *(int *)(lVar6 + 0x38) + 1;
  }
  *(int *)(param_1[2] + 0x24) = (int)param_1[4];
  return;
}

