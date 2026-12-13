// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x14 处的操作。
// rea decompile_all
// name: FUN_0038dbe0
// address: 0x38dbe0
// body: available
// range: 0x38dbe0-0x38dcff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038dbe0(long param_1,byte param_2,byte param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_10 [4];
  
  if ((((*(byte *)(param_1 + 0xc) != param_2) || (*(byte *)(param_1 + 0xd) != param_3)) ||
      (*(byte *)(param_1 + 0x14) != param_2)) || (*(byte *)(param_1 + 0x15) != param_3)) {
    local_10[0] = 0;
    uVar5 = *(undefined4 *)(&DAT_011a1720 + (ulong)(param_2 >> 2) * 4);
    local_10[2] = uVar5;
    local_10[3] = uVar5;
    local_10[1] = 0;
    uVar6 = *(undefined4 *)(&DAT_011a1720 + (ulong)(param_3 >> 2) * 4);
    iVar1 = local_10[(ulong)param_2 & 3];
    local_10[2] = uVar6;
    local_10[3] = uVar6;
    *(byte *)(param_1 + 0x14) = param_2;
    iVar2 = local_10[(ulong)param_3 & 3];
    local_10[2] = uVar5;
    local_10[3] = uVar5;
    iVar3 = local_10[(ulong)param_2 & 3];
    local_10[2] = uVar6;
    local_10[3] = uVar6;
    iVar4 = local_10[(ulong)param_3 & 3];
    *(byte *)(param_1 + 0x15) = param_3;
    *(byte *)(param_1 + 0xc) = param_2;
    *(byte *)(param_1 + 0xd) = param_3;
    *(uint *)(param_1 + 0x34) =
         (((*(uint *)(param_1 + 0x34) & 0xfffe1fff | iVar1 << 0xe) & 0xffe1ffff |
           (param_2 & 1) << 0xd | iVar2 << 0x12) & 0xf0ffffff | (param_3 & 1) << 0x11 |
         iVar3 << 0x19) & 0xfffffff | (param_2 & 1) << 0x18 | iVar4 << 0x1d | (param_3 & 1) << 0x1c;
    if (*(char *)(param_1 + 0x14a) != '\0') {
      *(undefined1 *)(param_1 + 0x148) = 1;
    }
  }
  return;
}

