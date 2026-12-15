// 功能：功能未能确认；通过 *param_1 + 0x438 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f8f2e0
// address: 0xf8f2e0
// body: available
// range: 0xf8f2e0-0xf8f4bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f8f2e0(long *param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined4 local_a8 [2];
  undefined8 local_a0;
  undefined1 *local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined1 auStack_88 [128];
  undefined4 local_8;
  
  FUN_00f96a74();
  if (*(uint *)(param_1 + 0xe) == 0) {
    bRam000000000000002c = bRam000000000000002c & 0xfd;
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0xf8f31c);
    (*pcVar1)();
  }
  uVar3 = 0;
  lVar5 = *(long *)(param_1[0xd] + (ulong)*(uint *)(param_1 + 0xe) * 0x20 + -0x20);
  *(byte *)(lVar5 + 0x2c) = *(byte *)(lVar5 + 0x2c) | 2;
  if (*(uint *)(param_1 + 0xe) != 0) {
    uVar3 = *(undefined8 *)(param_1[0xd] + (ulong)*(uint *)(param_1 + 0xe) * 0x20 + -0x20);
  }
  FUN_00f7b164(param_1,uVar3);
  lVar4 = param_1[0x20];
  cVar2 = (**(code **)(**(long **)(lVar4 + 8) + 0x50))(*(long **)(lVar4 + 8),param_2,param_3);
  if (cVar2 == '\0') {
    (**(code **)(*param_1 + 0x438))(param_1,param_2,param_3);
    return;
  }
  if (((*(byte *)(lVar4 + 0x1dc) & 1) == 0) &&
     ((*(int *)(lVar4 + 0x1d8) == 0 || (*(int *)(lVar5 + 0x24) == 0)))) {
    (**(code **)(*param_1 + 0x448))(param_1,param_2,param_3);
  }
  else {
    local_8 = 0;
    local_98 = auStack_88;
    local_a0 = 0;
    local_8c = 8;
    local_90 = 0;
    local_a8[0] = 0;
    (**(code **)(**(long **)(param_1[0x20] + 8) + 0x68))
              (*(long **)(param_1[0x20] + 8),param_2,param_3,local_a8);
    while (cVar2 = (**(code **)(**(long **)(param_1[0x20] + 8) + 0x50))
                             (*(long **)(param_1[0x20] + 8),local_a8,param_3), cVar2 != '\0') {
      (**(code **)(**(long **)(param_1[0x20] + 8) + 0x68))
                (*(long **)(param_1[0x20] + 8),local_a8,param_3,local_a8);
    }
    (**(code **)(*param_1 + 0x438))(param_1,local_a8,param_3);
    if (local_98 != auStack_88) {
      free(local_98);
      return;
    }
  }
  return;
}

