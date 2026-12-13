// 功能：功能未能确认；通过 *param_1 + 0x48 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0097d5f8
// address: 0x97d5f8
// body: available
// range: 0x97d5f8-0x97d74f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0097d5f8(long *param_1,byte *param_2)

{
  uint uVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  byte *pbVar6;
  long lVar7;
  uint uVar8;
  
  cVar2 = (**(code **)(*param_1 + 0x48))();
  uVar8 = (uint)param_2;
  if ((((cVar2 == '\0') || (cVar2 = FUN_00967670(param_1[0x1a]), cVar2 != '\0')) &&
      ((*param_2 - 0xb < 4 || ((*param_2 == 0x11 && ((*(uint *)(param_2 + 0x2c) >> 3 & 1) == 0))))))
     && (*(char *)(param_1[0x1a] + 0xed7) == '\0')) {
    iVar5 = *(int *)(param_1[0x1b] + 0x1d8);
    lVar4 = *(long *)(param_1[0x1b] + 0x1c8);
    if (iVar5 != 0) {
      uVar1 = iVar5 - 1;
      uVar3 = (ulong)((uVar8 >> 4 ^ uVar8 >> 9) & uVar1);
      lVar7 = lVar4 + uVar3 * 0x10;
      pbVar6 = *(byte **)(lVar4 + uVar3 * 0x10);
      if (param_2 == pbVar6) goto LAB_0097d664;
      if (pbVar6 != &DAT_fffffffffffffff8) {
        iVar5 = 1;
        do {
          uVar8 = (int)uVar3 + iVar5;
          iVar5 = iVar5 + 1;
          uVar3 = (ulong)(uVar8 & uVar1);
          lVar7 = lVar4 + uVar3 * 0x10;
          pbVar6 = *(byte **)(lVar4 + uVar3 * 0x10);
          if (param_2 == pbVar6) goto LAB_0097d664;
        } while (pbVar6 != &DAT_fffffffffffffff8);
      }
    }
  }
  else {
    lVar4 = param_1[0x1d];
    if ((int)param_1[0x1f] != 0) {
      uVar1 = (int)param_1[0x1f] - 1;
      uVar3 = (ulong)(((uint)((ulong)param_2 >> 4) & 0xfffffff ^ uVar8 >> 9) & uVar1);
      lVar7 = lVar4 + uVar3 * 0x10;
      pbVar6 = *(byte **)(lVar4 + uVar3 * 0x10);
      if (param_2 == pbVar6) {
LAB_0097d664:
        return *(undefined8 *)(lVar7 + 8);
      }
      if (pbVar6 != &DAT_fffffffffffffff8) {
        iVar5 = 1;
        do {
          uVar8 = (int)uVar3 + iVar5;
          iVar5 = iVar5 + 1;
          uVar3 = (ulong)(uVar8 & uVar1);
          lVar7 = lVar4 + uVar3 * 0x10;
          pbVar6 = *(byte **)(lVar4 + uVar3 * 0x10);
          if (param_2 == pbVar6) goto LAB_0097d664;
        } while (pbVar6 != &DAT_fffffffffffffff8);
      }
    }
  }
  return 0;
}

