// 功能：功能未能确认；可见将 0x70 写入 puVar4 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_005f5460
// address: 0x5f5460
// body: available
// range: 0x5f5460-0x5f559b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005f5460(long *param_1)

{
  undefined8 *puVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *local_8;
  
  puVar1 = (undefined8 *)(*param_1 + 0x18);
  puVar7 = *(undefined8 **)(*param_1 + 0x20);
  if (puVar1 != puVar7) {
    uVar3 = 0;
    do {
      puVar4 = operator_new(0xb8);
      FUN_005f415c(puVar4,param_1,uVar3);
      *puVar4 = &PTR_FUN_01363ca0;
      puVar4[8] = 0;
      puVar4[9] = 0;
      puVar4[10] = 0;
      puVar4[0xb] = 0;
      *(undefined1 *)((long)puVar4 + 0x61) = 0;
      puVar4[0xd] = 0;
      *(undefined1 *)(puVar4 + 0xc) = 0x70;
      puVar4[0xe] = 0;
      puVar4[0xf] = 0;
      *(undefined4 *)(puVar4 + 0x10) = 0xffffffff;
      *(undefined4 *)(puVar4 + 0x12) = 0;
      puVar4[0x13] = 0;
      puVar4[0x16] = 0;
      puVar4[0x14] = puVar4 + 0x12;
      puVar4[0x15] = puVar4 + 0x12;
      puVar5 = (undefined8 *)param_1[3];
      local_8 = puVar4;
      if (puVar5 == (undefined8 *)param_1[4]) {
        FUN_005f5384(param_1 + 2,&local_8);
      }
      else {
        lVar6 = 0;
        if (puVar5 != (undefined8 *)0x0) {
          *puVar5 = puVar4;
          lVar6 = param_1[3];
        }
        param_1[3] = lVar6 + 8;
      }
      uVar3 = FUN_005f5148(puVar4,puVar7);
      if ((puVar7 == (undefined8 *)0x0) || (((uint)*puVar7 >> 2 & 1) == 0)) {
        uVar2 = *(ushort *)((long)puVar7 + 0x36);
        while ((uVar2 >> 3 & 1) != 0) {
          puVar7 = (undefined8 *)puVar7[1];
          uVar2 = *(ushort *)((long)puVar7 + 0x36);
        }
      }
      puVar7 = (undefined8 *)puVar7[1];
    } while (puVar1 != puVar7);
  }
  return;
}

