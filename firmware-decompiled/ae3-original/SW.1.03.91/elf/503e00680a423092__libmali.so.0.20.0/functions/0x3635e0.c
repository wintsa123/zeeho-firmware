// 功能：功能未能确认。
// rea decompile_all
// name: FUN_003635e0
// address: 0x3635e0
// body: available
// range: 0x3635e0-0x3636c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003635e0(undefined8 *param_1,undefined8 *param_2)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  undefined8 uVar7;
  byte bVar8;
  ushort uVar9;
  
  uVar7 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar7;
  bVar8 = *(byte *)((long)param_1 + 0x11);
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
  uVar9 = *(ushort *)((long)param_1 + 0x12);
  bVar4 = *(byte *)((long)param_2 + 0x11) & 3;
  *(byte *)((long)param_1 + 0x11) = bVar8 & 0xfc | bVar4;
  bVar1 = (*(byte *)((long)param_2 + 0x11) >> 3 & 1) << 3;
  *(byte *)((long)param_1 + 0x11) = bVar8 & 0xf4 | bVar4 | bVar1;
  uVar6 = *(ushort *)((long)param_2 + 0x12) & 1;
  *(ushort *)((long)param_1 + 0x12) = uVar9 & 0xfffe | uVar6;
  uVar2 = (*(ushort *)((long)param_2 + 0x12) >> 0xc & 1) << 0xc;
  *(ushort *)((long)param_1 + 0x12) = uVar9 & 0xeffe | uVar6 | uVar2;
  uVar3 = (*(ushort *)((long)param_2 + 0x12) >> 0xe & 1) << 0xe;
  *(ushort *)((long)param_1 + 0x12) = uVar9 & 0xaffe | uVar6 | uVar2 | uVar3;
  *(ushort *)((long)param_1 + 0x12) =
       uVar9 & 0x2ffe | uVar6 | uVar2 | uVar3 | *(ushort *)((long)param_2 + 0x12) & 0x8000;
  bVar5 = *(byte *)((long)param_2 + 0x11) & 0x30;
  *(byte *)((long)param_1 + 0x11) = bVar8 & 0xc4 | bVar4 | bVar1 | bVar5;
  *(byte *)((long)param_1 + 0x11) =
       bVar8 & 4 | bVar4 | bVar1 | bVar5 | *(byte *)((long)param_2 + 0x11) & 0xc0;
  uVar7 = param_2[7];
  param_1[6] = param_2[6];
  param_1[7] = uVar7;
  *(undefined2 *)((long)param_1 + 0x3c) = *(undefined2 *)((long)param_2 + 0x3c);
  *(undefined2 *)((long)param_1 + 0x3e) = *(undefined2 *)((long)param_2 + 0x3e);
  return;
}

