// 功能：功能未能确认；可见将 0 写入 param_7 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00ad5fcc
// address: 0xad5fcc
// body: available
// range: 0xad5fcc-0xad60bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad5fcc(long param_1,uint param_2,long param_3,long param_4,uint param_5,long param_6,
                 long param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  short sVar9;
  short sVar10;
  
  *(undefined2 *)(param_7 + 4) = 0;
  *(undefined2 *)(param_7 + 6) = 0;
  *(undefined2 *)(param_7 + 8) = 0;
  *(undefined2 *)(param_7 + 10) = 0;
  if (param_2 != 0) {
    sVar10 = 1;
    lVar8 = 0;
    uVar7 = 0;
    do {
      uVar2 = *(uint *)(param_1 + lVar8 * 4);
      uVar3 = *(uint *)(param_3 + lVar8 * 4);
      if (uVar2 != uVar3) {
        sVar9 = *(short *)(param_7 + 4);
        if ((sVar9 == 0) && (param_5 != (uint)uVar7)) {
          lVar6 = uVar7 * 4;
          uVar4 = *(ushort *)(param_4 + lVar6);
          while (uVar4 - 1 < (uint)lVar8) {
            uVar1 = (int)uVar7 + 1;
            uVar7 = (ulong)uVar1;
            lVar6 = uVar7 * 4;
            if (param_5 == uVar1) goto LAB_00ad5ff4;
            uVar4 = *(ushort *)(param_4 + lVar6);
          }
          if (((uint)lVar8 == uVar4 - 1) &&
             (iVar5 = uVar3 - (int)*(short *)(param_4 + lVar6 + 2), 0 < iVar5)) {
            *(short *)(param_7 + 6) = (short)iVar5;
            *(short *)(param_7 + 4) = sVar10;
            sVar9 = sVar10;
          }
        }
LAB_00ad5ff4:
        if ((*(short *)(param_7 + 8) == 0) && (*(uint *)(param_6 + lVar8 * 4) < uVar3)) {
          *(short *)(param_7 + 8) = sVar10;
          *(short *)(param_7 + 10) = (short)uVar3 - (short)uVar2;
          if (param_5 == (uint)uVar7) {
            return;
          }
          if (sVar9 != 0) {
            return;
          }
        }
      }
      lVar8 = lVar8 + 1;
      sVar10 = sVar10 + 1;
    } while ((uint)lVar8 < param_2);
  }
  return;
}

