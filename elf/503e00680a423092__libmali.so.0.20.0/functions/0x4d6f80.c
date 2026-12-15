// 功能：功能未能确认；根据 uVar2 分派处理分支。
// rea decompile_all
// name: FUN_004d6f80
// address: 0x4d6f80
// body: available
// range: 0x4d6f80-0x4d70e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004d6f80(long param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  
  iVar7 = 0;
  while( true ) {
    uVar1 = *(uint *)(param_1 + 0x48);
    while( true ) {
      if (uVar1 == 0x43) {
        uVar2 = FUN_0050b460(*(undefined4 *)(param_1 + 0x44));
        switch(uVar2) {
        case 0:
          return iVar7 + (uint)**(byte **)(param_1 + 0x98);
        case 1:
          return iVar7 + (uint)**(ushort **)(param_1 + 0x98);
        case 2:
        case 3:
          return iVar7 + **(int **)(param_1 + 0x98);
        default:
          return iVar7;
        }
      }
      if (uVar1 < 0x43) break;
      if (uVar1 == 0x146) {
        lVar5 = *(long *)(param_1 + 0x20);
        iVar3 = *(int *)(lVar5 + 0x40);
        while ((iVar3 != 1 && (lVar5 = *(long *)(lVar5 + 0x18), *(int *)(lVar5 + 0x40) != 1))) {
          lVar5 = *(long *)(lVar5 + 0x18);
          iVar3 = *(int *)(lVar5 + 0x40);
        }
      }
      else {
        if (uVar1 != 0x164) {
          return iVar7;
        }
        lVar5 = *(long *)(param_1 + 0x20);
        iVar3 = *(int *)(lVar5 + 0x40);
        while (iVar3 != 0) {
          lVar5 = *(long *)(lVar5 + 0x18);
          iVar3 = *(int *)(lVar5 + 0x40);
        }
      }
      param_1 = *(long *)(lVar5 + 8);
      uVar1 = *(uint *)(param_1 + 0x48);
    }
    if (uVar1 != 0) {
      return iVar7;
    }
    lVar5 = *(long *)(param_1 + 0x20);
    iVar3 = *(int *)(lVar5 + 0x40);
    if (iVar3 == 0) break;
    lVar6 = lVar5;
    do {
      lVar6 = *(long *)(lVar6 + 0x18);
    } while (*(int *)(lVar6 + 0x40) != 0);
    uVar4 = *(undefined8 *)(lVar6 + 8);
    while (iVar3 != 1) {
LAB_004d7030:
      lVar5 = *(long *)(lVar5 + 0x18);
      iVar3 = *(int *)(lVar5 + 0x40);
    }
    param_1 = *(long *)(lVar5 + 8);
    iVar3 = FUN_004d6f80(uVar4);
    iVar7 = iVar7 + iVar3;
  }
  uVar4 = *(undefined8 *)(lVar5 + 8);
  goto LAB_004d7030;
}

