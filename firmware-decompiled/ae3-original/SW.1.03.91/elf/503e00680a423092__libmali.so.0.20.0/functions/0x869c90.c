// 功能：功能未能确认；函数体调用了 FUN_007d25b8、FUN_007c8558。
// rea decompile_all
// name: FUN_00869c90
// address: 0x869c90
// body: available
// range: 0x869c90-0x869e2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00869c90(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  byte bVar3;
  char cVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  long local_10;
  undefined4 local_8;
  
  uVar1 = **(undefined8 **)(param_2 + 0x20);
  uVar2 = (*(undefined8 **)(param_2 + 0x20))[1];
  bVar3 = **(byte **)(param_2 + 0x28);
  uVar7 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  lVar5 = FUN_007d25b8(*param_1,uVar1,uVar2);
  if (lVar5 == 0) {
    if (*(char *)(param_1 + 3) != '\0') {
      if (((bVar3 != 1) &&
          ((bVar3 == 0 || (*(long *)(param_1[1] + ((long)(int)(uint)bVar3 + 0xe) * 8) == 0)))) ||
         (*(char *)(param_1[1] + (ulong)(uint)bVar3 * 0x113 + 0xab2) != '\0')) goto LAB_00869dac;
    }
    cVar4 = FUN_007c8558(*param_1,uVar1,uVar2);
    if (cVar4 == '\0') {
LAB_00869dac:
      return ZEXT816(0);
    }
    local_10 = *(long *)(param_2 + 0x40);
    uVar6 = *param_1;
    FUN_00620e6c(&local_10);
    local_8 = *(undefined4 *)(param_2 + 0x3c);
    auVar8 = FUN_007df47c(uVar6,0x92,&local_10,bVar3,uVar7,uVar1,uVar2,0);
    if (local_10 != 0) {
      FUN_00ef1b74(&local_10);
    }
  }
  else {
    local_10 = *(long *)(param_2 + 0x40);
    uVar6 = *param_1;
    if (local_10 != 0) {
      FUN_00ef4498(&local_10,local_10,2);
    }
    local_8 = *(undefined4 *)(param_2 + 0x3c);
    auVar8 = FUN_007df47c(uVar6,0x8e,&local_10,bVar3,uVar7,uVar1,uVar2,0);
    if (local_10 != 0) {
      FUN_00ef1b74(&local_10);
    }
  }
  return auVar8;
}

