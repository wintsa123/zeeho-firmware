// 功能：功能未能确认；根据 iVar5 分派处理分支。
// rea decompile_all
// name: FUN_003ff040
// address: 0x3ff040
// body: available
// range: 0x3ff040-0x3ff207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003ff040(long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  undefined **ppuVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  ulong unaff_x27;
  
  lVar7 = *(long *)(param_1 + 0x90);
  cVar1 = FUN_00513c40(param_2,param_3,PTR_s_all_01312870_8_01351618,DAT_01351620);
  if (cVar1 == '\0') {
    iVar5 = 1;
    uVar6 = 0;
    ppuVar4 = &PTR_s_debug_preprocessing_directives_01350920;
    do {
      unaff_x27 = unaff_x27 & 0xffffffff00000000 | (ulong)*(uint *)(ppuVar4 + 1);
      cVar1 = FUN_00513c40(param_2,param_3,*ppuVar4,unaff_x27);
      if (((cVar1 != '\0') && ((*(uint *)(ppuVar4 + -2) & *(uint *)(lVar7 + 0x10)) != 0)) &&
         ((*(int *)(ppuVar4 + -1) == 0x3c ||
          (cVar1 = FUN_003b64a0(**(undefined4 **)(*(long *)(lVar7 + 0xd0) + 8)), cVar1 != '\0')))) {
        iVar2 = FUN_003fcda0(param_1,iVar5,param_4);
        if (iVar2 == 0) goto LAB_003ff1e4;
        uVar6 = 1;
      }
      iVar5 = iVar5 + 1;
      ppuVar4 = ppuVar4 + 4;
    } while (iVar5 != 0x2e);
  }
  else {
    iVar5 = 1;
    puVar3 = &DAT_01350910;
    uVar6 = 0;
    do {
      while (((*puVar3 & *(uint *)(lVar7 + 0x10)) == 0 ||
             ((puVar3[2] != 0x3c &&
              (cVar1 = FUN_003b64a0(**(undefined4 **)(*(long *)(lVar7 + 0xd0) + 8)), cVar1 == '\0'))
             ))) {
switchD_003ff104_caseD_3:
        iVar5 = iVar5 + 1;
        puVar3 = puVar3 + 8;
        if (iVar5 == 0x2e) {
          return uVar6;
        }
      }
      switch(iVar5) {
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xf:
      case 0x10:
        goto switchD_003ff104_caseD_3;
      }
      iVar2 = FUN_003fcda0(param_1,iVar5,param_4);
      if (iVar2 == 0) {
LAB_003ff1e4:
        FUN_00512fa0(*(undefined8 *)(param_1 + 0x88));
        return 0;
      }
      iVar5 = iVar5 + 1;
      uVar6 = 1;
      puVar3 = puVar3 + 8;
    } while (iVar5 != 0x2e);
  }
  return uVar6;
}

