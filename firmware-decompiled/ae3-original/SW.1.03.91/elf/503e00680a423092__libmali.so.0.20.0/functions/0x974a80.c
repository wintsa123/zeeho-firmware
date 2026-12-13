// 功能：功能未能确认；根据 *(undefined2 *)puVar3[3] 分派处理分支。
// rea decompile_all
// name: FUN_00974a80
// address: 0x974a80
// body: available
// range: 0x974a80-0x974c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00974a80(long param_1,undefined8 *param_2)

{
  char cVar1;
  long lVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  long local_8;
  
  *(undefined8 **)(param_1 + 0xc80) = param_2;
  lVar2 = FUN_00efcf20(*param_2);
  if (*(int *)(*(long *)(lVar2 + (ulong)*(uint *)(lVar2 + 8) * -8 + 0x28) + 0x24) == 0) {
    return;
  }
  lVar2 = FUN_00972f24(param_1);
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0x88);
  if (*(code **)(*plVar4 + 0x58) != (code *)&LAB_005b8188) {
    cVar1 = (**(code **)(*plVar4 + 0x58))();
    if (cVar1 != '\0') {
      *(undefined4 *)(*(long *)(*(long *)(*(long *)(param_1 + 8) + 0x88) + 8) + 0x4c4) = 0;
      goto LAB_00974aec;
    }
    plVar4 = *(long **)(*(long *)(param_1 + 8) + 0x88);
  }
  *(undefined4 *)(plVar4[1] + 0x4c4) = *(undefined4 *)(lVar2 + 0x148);
LAB_00974aec:
  puVar5 = (undefined8 *)param_2[0x29];
  do {
    if (puVar5 == param_2 + 0x28) {
      local_8 = 0;
LAB_00974b60:
      plVar4 = (long *)(param_1 + 0x30);
      if (plVar4 == &local_8) {
        if (local_8 != 0) {
          FUN_00ef1b74(&local_8);
        }
      }
      else {
        if (*(long *)(param_1 + 0x30) != 0) {
          FUN_00ef1b74(plVar4);
        }
        *(long *)(param_1 + 0x30) = local_8;
        if (local_8 != 0) {
          FUN_00ef4ba0(&local_8,local_8,plVar4);
        }
      }
      if (*(long *)(param_1 + 0x30) != 0) {
        lVar2 = FUN_00eb16b4(plVar4);
        while ((*(uint *)(lVar2 + 8) == 2 && (*(long *)(lVar2 + -8) != 0))) {
          lVar2 = *(long *)(lVar2 + -8);
        }
        lVar2 = FUN_00ea534c(*(undefined8 *)(lVar2 + (ulong)*(uint *)(lVar2 + 8) * -8));
        FUN_00967ed0(param_1,*(undefined4 *)(lVar2 + 0x1c),0,lVar2,1);
      }
      return;
    }
    for (puVar3 = (undefined8 *)puVar5[4]; puVar3 != puVar5 + 3; puVar3 = (undefined8 *)puVar3[1]) {
      switch(*(undefined2 *)puVar3[3]) {
      case 2:
      case 3:
      case 4:
      case 6:
      case 9:
      case 0xc:
      case 0xd:
      case 0x11:
      case 0x12:
        break;
      default:
        if (((*(ushort *)((long)puVar3 + 0x36) & 1) == 0) && (local_8 = puVar3[9], local_8 != 0)) {
          FUN_00ef4498(&local_8,local_8,2);
          goto LAB_00974b60;
        }
      }
      if (((uint)*puVar3 >> 2 & 1) == 0) {
        while ((*(ushort *)((long)puVar3 + 0x36) >> 3 & 1) != 0) {
          puVar3 = (undefined8 *)puVar3[1];
        }
      }
    }
    puVar5 = (undefined8 *)puVar5[1];
  } while( true );
}

