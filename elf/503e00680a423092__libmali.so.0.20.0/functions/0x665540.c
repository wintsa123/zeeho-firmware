// 功能：功能未能确认；可见将 0xffff 写入 param_1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00665540
// address: 0x665540
// body: available
// range: 0x665540-0x665653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00665540(long param_1,long *param_2)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  char cVar4;
  long lVar5;
  uint uVar6;
  
  bVar1 = *(byte *)(param_1 + 0x12);
  uVar2 = **(ushort **)(param_1 + 0x18);
  *(byte *)(param_1 + 0x12) = bVar1 | 8;
  uVar6 = (uint)(*(ulong *)(*(ushort **)(param_1 + 0x18) + 8) >> 1) & 7;
  *(byte *)(param_1 + 0x12) = bVar1 & 0xf8 | 8 | (byte)uVar6;
  if (uVar2 - 0x141 < 0x672) {
    lVar5 = FUN_006ce218((uint)uVar2);
    if (((*(short *)(lVar5 + 0x12) != -1) && ((*(byte *)(lVar5 + 0x14) & 7) == 0)) && (uVar6 == 1))
    {
      *(short *)(param_1 + 0x10) = *(short *)(lVar5 + 0x12);
      cVar4 = FUN_006ce230(uVar2,param_2);
      if (cVar4 == '\0') {
        sVar3 = *(short *)(param_1 + 0x10);
        if (*(code **)(*param_2 + 0x28) == (code *)&LAB_005c41c4) {
          lVar5 = param_2[0x34];
        }
        else {
          lVar5 = (**(code **)(*param_2 + 0x28))(param_2);
        }
        *(ulong *)(param_1 + 0x18) = *(long *)(lVar5 + 8) + ((long)sVar3 & 0xffffffffU) * 0x40;
        *(undefined2 *)(param_1 + 0x10) = 0xffff;
        *(byte *)(param_1 + 0x12) = *(byte *)(param_1 + 0x12) & 0xf8 | 2;
      }
      else {
        cVar4 = FUN_006ce230((long)*(short *)(lVar5 + 0x12),param_2);
        if (cVar4 == '\0') {
          *(undefined2 *)(param_1 + 0x10) = 0xffff;
        }
      }
    }
  }
  return param_1;
}

