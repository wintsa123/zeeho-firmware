// 功能：功能未能确认；通过 *param_2 + 0x10 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00a64eb8
// address: 0xa64eb8
// body: available
// range: 0xa64eb8-0xa6505b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00a64eb8(long param_1,long *param_2,undefined8 param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  code *pcVar6;
  undefined1 uVar7;
  
  if ((**(short **)(param_1 + 0x18) != 1) ||
     (((uint)*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x30) >> 4 & 1) == 0)) {
    if (((*(ushort *)(param_1 + 0x36) & 0xc) == 0) || ((*(ushort *)(param_1 + 0x36) & 4) != 0)) {
      if ((*(ulong *)(*(short **)(param_1 + 0x18) + 4) >> 0x12 & 1) == 0) {
        return 0;
      }
    }
    else {
      cVar2 = FUN_00a59d64(param_1,0x40000,1);
      if (cVar2 == '\0') {
        return 0;
      }
    }
  }
  cVar2 = FUN_00a5bbc8(param_1);
  if ((cVar2 != '\0') || (*(uint *)(param_1 + 0x30) == 0)) {
    return 0;
  }
  pcVar5 = *(char **)(param_1 + 0x28);
  pcVar1 = pcVar5 + (ulong)*(uint *)(param_1 + 0x30) * 0x20;
  if (pcVar5 == pcVar1) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    do {
      while (*pcVar5 != '\0') {
        if (*pcVar5 != '\x01') {
          return 0;
        }
        pcVar5 = pcVar5 + 0x20;
        if (pcVar1 == pcVar5) {
          return uVar7;
        }
      }
      iVar3 = *(int *)(pcVar5 + 4);
      if ((iVar3 < 0) && (iVar3 = (**(code **)(*param_2 + 0x10))(param_2,iVar3,param_3), iVar3 < 0))
      {
        return 0;
      }
      pcVar6 = *(code **)(*param_2 + 0x58);
      uVar4 = FUN_00a5a00c(param_1);
      if (pcVar6 == (code *)&LAB_005bb24c) {
        return 0;
      }
      cVar2 = (*pcVar6)(param_2,iVar3,uVar4);
      uVar7 = 1;
      if (cVar2 == '\0') {
        return 0;
      }
      pcVar5 = pcVar5 + 0x20;
    } while (pcVar1 != pcVar5);
  }
  return uVar7;
}

