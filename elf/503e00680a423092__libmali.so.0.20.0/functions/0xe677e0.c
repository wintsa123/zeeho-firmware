// 功能：功能未能确认；可见对 isalnum、memcpy 的调用。
// rea decompile_all
// name: FUN_00e677e0
// address: 0xe677e0
// body: available
// range: 0xe677e0-0xe67953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe67930 to 0x101f140 FUN_0101f140 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe67950 to 0x101f278 FUN_0101f278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e677e0(long param_1,byte *param_2,size_t param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  
  if (*param_2 - 0x30 < 10) {
LAB_00e67888:
    puVar3 = *(undefined1 **)(param_1 + 0x18);
    if (puVar3 < *(undefined1 **)(param_1 + 0x10)) {
      *(undefined1 **)(param_1 + 0x18) = puVar3 + 1;
      *puVar3 = 0x22;
      FUN_0100524c(param_2,param_3,param_1);
      puVar3 = *(undefined1 **)(param_1 + 0x18);
      if (*(undefined1 **)(param_1 + 0x10) <= puVar3) {
LAB_00e67918:
        FUN_0101f140(param_1,0x22);
        return;
      }
    }
    else {
      FUN_0101f140(param_1,0x22);
      FUN_0100524c(param_2,param_3,param_1);
      puVar3 = *(undefined1 **)(param_1 + 0x18);
      if (*(undefined1 **)(param_1 + 0x10) <= puVar3) goto LAB_00e67918;
    }
    *(undefined1 **)(param_1 + 0x18) = puVar3 + 1;
    *puVar3 = 0x22;
  }
  else {
    if ((int)param_3 != 0) {
      pbVar4 = param_2;
      do {
        bVar1 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        iVar2 = isalnum((uint)bVar1);
        if (((iVar2 == 0) && (bVar1 != 0x5f)) && (1 < (byte)(bVar1 - 0x2d))) goto LAB_00e67888;
      } while (pbVar4 != param_2 + (ulong)((int)param_3 - 1) + 1);
    }
    if ((ulong)(*(long *)(param_1 + 0x10) - (long)*(void **)(param_1 + 0x18)) < param_3) {
      FUN_0101f278(param_1,param_2,param_3);
      return;
    }
    if (param_3 != 0) {
      memcpy(*(void **)(param_1 + 0x18),param_2,param_3);
      *(size_t *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + param_3;
    }
  }
  return;
}

