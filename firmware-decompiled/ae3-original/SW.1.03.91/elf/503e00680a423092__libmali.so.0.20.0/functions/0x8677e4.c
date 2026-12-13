// 功能：功能未能确认；函数体调用了 FUN_007c8ad4、FUN_00ef4498。
// rea decompile_all
// name: FUN_008677e4
// address: 0x8677e4
// body: available
// range: 0x8677e4-0x86791b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008677e4(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  byte bVar5;
  char cVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  long local_10;
  undefined4 local_8;
  
  puVar7 = *(undefined8 **)(param_2 + 0x20);
  uVar1 = *puVar7;
  uVar3 = puVar7[1];
  uVar2 = puVar7[5];
  uVar4 = puVar7[6];
  cVar6 = FUN_007c8ad4(puVar7[10],puVar7[0xb]);
  if (cVar6 == '\0') {
LAB_008678f4:
    auVar9 = ZEXT816(0);
  }
  else {
    if (*(char *)(param_1 + 3) != '\0') {
      bVar5 = **(byte **)(param_2 + 0x28);
      if (((bVar5 != 1) &&
          ((bVar5 == 0 || (*(long *)(param_1[1] + ((long)(int)(uint)bVar5 + 0xe) * 8) == 0)))) ||
         ((*(byte *)(param_1[1] + (ulong)(uint)bVar5 * 0x113 + 0xa6a) & 0xfb) != 0))
      goto LAB_008678f4;
    }
    local_10 = *(long *)(param_2 + 0x40);
    uVar8 = *param_1;
    if (local_10 != 0) {
      FUN_00ef4498(&local_10,local_10,2);
    }
    local_8 = *(undefined4 *)(param_2 + 0x3c);
    auVar9 = FUN_007e8370(uVar8,0x4a,&local_10,*(undefined8 *)(param_2 + 0x28),
                          *(undefined2 *)(param_2 + 0x3a),uVar1,uVar3,local_8,uVar2,uVar4);
    if (local_10 != 0) {
      FUN_00ef1b74(&local_10);
      return auVar9;
    }
  }
  return auVar9;
}

