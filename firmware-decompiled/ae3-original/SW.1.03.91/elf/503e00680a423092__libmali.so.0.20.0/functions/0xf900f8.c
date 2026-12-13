// 功能：功能未能确认；通过 *param_2 + 0x10 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f900f8
// address: 0xf900f8
// body: available
// range: 0xf900f8-0xf9024f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00f900f8(long param_1,long *param_2,long *param_3,uint *param_4)

{
  uint uVar1;
  ushort uVar2;
  undefined4 uVar3;
  short sVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  ushort *puVar9;
  uint uVar10;
  ushort *puVar11;
  
  puVar11 = *(ushort **)(param_1 + 0x28);
  uVar8 = (ulong)*(ushort *)(*param_3 + (ulong)*param_4 * 0x40 + 6);
  puVar9 = puVar11 + uVar8 * 7;
  uVar2 = puVar11[uVar8 * 7] & 0x3fff;
  if (uVar2 != 0x3fff) {
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    while (uVar2 == 0x3ffe) {
      while (*(code **)(*param_2 + 0x10) == (code *)&LAB_006d8cfc) {
        uVar8 = 0;
        puVar9 = puVar11;
        if ((*puVar11 & 0x3fff) != 0x3ffe) goto LAB_00f901c0;
      }
      uVar6 = (**(code **)(*param_2 + 0x10))(param_2,uVar8,param_4,uVar3);
      uVar8 = uVar6 & 0xffffffff;
      puVar11 = *(ushort **)(param_1 + 0x28);
      puVar9 = puVar11 + (uVar6 & 0xffffffff) * 7;
      uVar2 = puVar11[(uVar6 & 0xffffffff) * 7] & 0x3fff;
    }
LAB_00f901c0:
    if (puVar9[4] != 0) {
      sVar4 = *(short *)(param_2[0xc] + (ulong)puVar9[3] * 4);
      iVar7 = (int)sVar4;
      if (-1 < sVar4) {
        uVar10 = (uint)puVar9[3];
        uVar1 = uVar10 + puVar9[4];
        iVar5 = 0;
        do {
          uVar10 = uVar10 + 1;
          if (iVar5 < iVar7) {
            iVar5 = iVar7;
          }
          if (uVar10 == uVar1) {
            return iVar5;
          }
          sVar4 = *(short *)(param_2[0xc] + (ulong)uVar10 * 4);
          iVar7 = (int)sVar4;
        } while (-1 < sVar4);
      }
      return iVar7;
    }
  }
  return 0;
}

