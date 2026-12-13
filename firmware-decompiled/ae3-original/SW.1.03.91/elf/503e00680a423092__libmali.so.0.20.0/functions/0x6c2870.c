// 功能：功能未能确认；检查条件 param_2[4] == 0。
// rea decompile_all
// name: FUN_006c2870
// address: 0x6c2870
// body: available
// range: 0x6c2870-0x6c29c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_006c2870(int *param_1,int *param_2,undefined1 *param_3)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  
  *param_3 = 0;
  iVar1 = *param_1;
  uVar8 = *(ulong *)(param_1 + 2);
  uVar4 = *(ulong *)(param_2 + 6);
  if (param_2[4] == 0) {
    uVar4 = uVar4 & 0xfffffffffffffff0;
  }
  iVar6 = *param_2;
  uVar7 = *(ulong *)(param_2 + 2);
  if (iVar1 == param_2[4]) {
    if (iVar1 == 0) {
      cVar2 = uVar8 == uVar4;
    }
    else {
      cVar2 = FUN_006cdb58(uVar8);
    }
    if ((cVar2 != '\0') && (iVar1 == iVar6)) {
      if (iVar1 == 0) {
        if (uVar8 == uVar7) {
          return '\x01';
        }
      }
      else {
        cVar2 = FUN_006cdb58(uVar8,uVar7);
        if (cVar2 != '\0') {
          return cVar2;
        }
      }
    }
    iVar6 = *param_2;
    uVar7 = *(ulong *)(param_2 + 2);
  }
  uVar5 = *(ulong *)(param_2 + 6);
  uVar3 = *(undefined8 *)(param_2 + 4);
  uVar4 = uVar7 & 0xfffffffffffffff0;
  if (iVar6 != 0) {
    uVar4 = uVar7;
  }
  if (iVar1 == iVar6) {
    if (iVar1 == 0) {
      cVar2 = uVar8 == uVar4;
    }
    else {
      cVar2 = FUN_006cdb58(uVar8);
    }
    if ((cVar2 != '\0') && (iVar1 == (int)uVar3)) {
      if (iVar1 == 0) {
        cVar2 = uVar8 == uVar5;
      }
      else {
        cVar2 = FUN_006cdb58(uVar8,uVar5);
      }
      if (cVar2 != '\0') {
        *param_3 = 1;
        return cVar2;
      }
    }
  }
  return '\0';
}

