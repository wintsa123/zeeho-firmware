// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_007e2ee4。
// rea decompile_all
// name: FUN_00633d68
// address: 0x633d68
// body: available
// range: 0x633d68-0x633f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00633d68(undefined8 param_1,long param_2,long param_3,undefined8 param_4,
            undefined1 (*param_5) [12])

{
  undefined8 uVar1;
  char cVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [12];
  undefined2 uVar9;
  long local_10;
  undefined4 local_8;
  
  puVar3 = *(undefined8 **)(param_3 + 0x20);
  lVar4 = *(long *)(puVar3[5] + 0x50);
  if (*(uint *)(lVar4 + 0x20) < 0x41) {
    lVar4 = *(long *)(lVar4 + 0x18);
  }
  else {
    lVar4 = **(long **)(lVar4 + 0x18);
  }
  uVar5 = 0;
  if (lVar4 == 0) {
    lVar4 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x28) + 0x50);
    if (*(uint *)(lVar4 + 0x20) < 0x41) {
      iVar6 = (int)*(undefined8 *)(lVar4 + 0x18);
    }
    else {
      iVar6 = (int)**(undefined8 **)(lVar4 + 0x18);
    }
    local_10 = *(long *)(param_2 + 0x40);
    if (local_10 != 0) {
      FUN_00ef4498(&local_10,local_10,2);
      puVar3 = *(undefined8 **)(param_3 + 0x20);
    }
    local_8 = *(undefined4 *)(param_2 + 0x3c);
    uVar5 = *puVar3;
    uVar1 = puVar3[1];
    if (iVar6 == 1) {
      auVar7 = FUN_007e2ee4(param_1,1,&local_10,5,0,0,0);
      uVar9 = 0;
      auVar8 = FUN_007e3d8c(param_1,0x115,&local_10,5,0,uVar5,uVar1);
      *param_5 = auVar8;
    }
    else {
      auVar7 = FUN_007e2ee4(param_1,2,&local_10,5,0,0,0);
      uVar9 = 0;
      auVar8 = FUN_007e3d8c(param_1,0x115,&local_10,5,0,uVar5,uVar1);
      *param_5 = auVar8;
    }
    cVar2 = **(char **)(param_2 + 0x28);
    if (cVar2 != '\x05') {
      auVar8 = FUN_007df47c(param_1,0x118,&local_10,cVar2,
                            *(undefined8 *)(*(char **)(param_2 + 0x28) + 8),*(undefined8 *)*param_5,
                            *(undefined8 *)(*param_5 + 8),0,auVar7,uVar9);
      *param_5 = auVar8;
    }
    if (local_10 != 0) {
      FUN_00ef1b74(&local_10);
    }
    uVar5 = 1;
  }
  return uVar5;
}

