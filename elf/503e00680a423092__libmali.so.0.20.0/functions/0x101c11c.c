// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x5f 处的操作。
// rea decompile_all
// name: FUN_0101c11c
// address: 0x101c11c
// body: available
// range: 0x101c11c-0x101c2bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101c2b8 to 0x101f278 FUN_0101f278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0101c11c(long param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  lVar4 = *(long *)(param_1 + 0x10);
  *(undefined1 *)(param_1 + 0x5f) = 0;
  if (*(char **)(lVar4 + 0x10) == *(char **)(lVar4 + 0x18)) {
    FUN_0101f278(lVar4,"\n",1);
  }
  else {
    **(char **)(lVar4 + 0x18) = '\n';
    *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 1;
  }
  uVar1 = *(uint *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x50) = 0;
  if (uVar1 == 0) {
    return;
  }
  uVar7 = uVar1 - 1;
  uVar2 = *(uint *)(*(long *)(param_1 + 0x20) + (ulong)uVar1 * 4 + -4);
  if (uVar2 < 2) {
LAB_0101c280:
    bVar3 = true;
    iVar5 = 2;
    if (uVar7 == 0) goto LAB_0101c224;
  }
  else {
    if ((1 < uVar1) &&
       (((uVar2 - 2 < 3 || (uVar2 == 6)) &&
        (*(uint *)(*(long *)(param_1 + 0x20) + ((ulong)uVar1 - 2) * 4) < 2)))) {
      uVar7 = uVar1 - 2;
      goto LAB_0101c280;
    }
    bVar3 = false;
    if (uVar7 == 0) {
      return;
    }
  }
  iVar5 = 0;
  iVar6 = 0;
  while( true ) {
    lVar4 = *(long *)(param_1 + 0x10);
    *(int *)(param_1 + 0x50) = iVar5 + 2;
    if ((ulong)(*(long *)(lVar4 + 0x10) - (long)*(undefined2 **)(lVar4 + 0x18)) < 2) {
      FUN_0101f278(lVar4,&DAT_012b13e8,2);
    }
    else {
      **(undefined2 **)(lVar4 + 0x18) = 0x2020;
      *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 2;
    }
    if (uVar7 <= iVar6 + 1U) break;
    iVar6 = iVar6 + 1;
    iVar5 = *(int *)(param_1 + 0x50);
  }
  if (!bVar3) {
    return;
  }
  iVar5 = *(int *)(param_1 + 0x50) + 2;
LAB_0101c224:
  lVar4 = *(long *)(param_1 + 0x10);
  *(int *)(param_1 + 0x50) = iVar5;
  if ((ulong)(*(long *)(lVar4 + 0x10) - (long)*(undefined2 **)(lVar4 + 0x18)) < 2) {
    FUN_0101f278(lVar4,&DAT_0130ed30,2);
    return;
  }
  **(undefined2 **)(lVar4 + 0x18) = 0x202d;
  *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 2;
  return;
}

