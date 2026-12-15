// 功能：功能未能确认；可见将 5 写入 puVar4 偏移 3 处的操作。
// rea decompile_all
// name: FUN_00d72c14
// address: 0xd72c14
// body: available
// range: 0xd72c14-0xd72df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd72ca4 to 0xeea4bc FUN_00eea4bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xd72dd4 to 0xeea4bc FUN_00eea4bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d72c14(undefined8 param_1,long *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  uint uVar5;
  
  lVar3 = param_2[1];
  if (*param_2 == lVar3) {
LAB_00d72c5c:
    iVar2 = (**(code **)(**(long **)(lVar3 + -8) + 0x28))(*(long **)(lVar3 + -8));
  }
  else {
    do {
      iVar2 = (**(code **)(**(long **)(lVar3 + -8) + 0x28))(*(long **)(lVar3 + -8));
      if (iVar2 < 3) {
        lVar3 = param_2[1];
        goto LAB_00d72c5c;
      }
      FUN_00ee558c(param_2);
      lVar3 = param_2[1];
    } while (*param_2 != lVar3);
    iVar2 = (**(code **)(**(long **)(lVar3 + -8) + 0x28))(*(long **)(lVar3 + -8));
  }
  if (iVar2 == 2) {
    lVar3 = *(long *)(param_2[1] + -8);
    if (lVar3 == 0) {
      lVar3 = 0x28;
    }
    FUN_00eea4bc(lVar3,param_1,1);
    return;
  }
  lVar3 = *(long *)(param_2[1] + -8);
  puVar4 = operator_new(0x1b0);
  puVar1 = puVar4 + 5;
  puVar4[2] = &DAT_013f4eb0;
  puVar4[1] = 0;
  *(undefined4 *)(puVar4 + 3) = 5;
  puVar4[4] = 0;
  puVar4[6] = 0;
  puVar4[7] = puVar4 + 9;
  *(undefined4 *)(puVar4 + 8) = 0;
  *(undefined4 *)((long)puVar4 + 0x44) = 0x10;
  *(undefined4 *)(puVar4 + 0x22) = 0;
  puVar4[0x20] = 0;
  *(undefined4 *)(puVar4 + 0x21) = 0;
  *(undefined4 *)((long)puVar4 + 0x10c) = 0;
  puVar4[0x23] = puVar4 + 0x25;
  *(undefined4 *)(puVar4 + 0x24) = 0;
  *(undefined4 *)((long)puVar4 + 0x124) = 0x10;
  *(undefined4 *)(puVar4 + 0x35) = 0;
  puVar4[0x19] = 0;
  puVar4[0x1a] = 0;
  puVar4[0x1b] = 0;
  puVar4[0x1c] = 0;
  puVar4[0x1d] = 0;
  puVar4[0x1e] = 0;
  puVar4[0x1f] = 0;
  *puVar4 = &PTR_FUN_013abf90;
  puVar4[5] = &PTR_LAB_013ac040;
  lVar3 = *(long *)(lVar3 + 8);
  uVar5 = *(uint *)(lVar3 + 0x78);
  if (*(uint *)(lVar3 + 0x7c) <= uVar5) {
    FUN_00ffe354(lVar3 + 0x70,lVar3 + 0x80,0,8);
    uVar5 = *(uint *)(lVar3 + 0x78);
  }
  *(undefined8 **)(*(long *)(lVar3 + 0x70) + (ulong)uVar5 * 8) = puVar1;
  *(int *)(lVar3 + 0x78) = *(int *)(lVar3 + 0x78) + 1;
  FUN_00eeae04(lVar3,puVar4);
  FUN_00ee6f60(param_2,puVar1);
  FUN_00eea4bc(puVar1,param_1,1);
  return;
}

