// 功能：功能未能确认；可见将 3 写入 puVar5 偏移 4 处的操作。
// rea decompile_all
// name: FUN_007d4e64
// address: 0x7d4e64
// body: available
// range: 0x7d4e64-0x7d5007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_007d4e64(long param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5,ulong param_6,
            ulong param_7)

{
  long lVar1;
  ulong uVar2;
  undefined1 auVar3 [12];
  undefined4 uVar4;
  undefined8 *puVar5;
  ulong *puVar6;
  undefined1 auVar7 [16];
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  local_90 = auStack_80;
  local_84 = 0x20;
  local_88 = 0;
  FUN_00fec5ac(&local_90,3);
  uVar2 = param_2 & 0xff;
  if ((char)param_2 == '\0') {
    uVar2 = param_3;
  }
  FUN_00fec61c(&local_90,uVar2);
  uVar2 = param_4 & 0xff;
  if ((char)param_4 == '\0') {
    uVar2 = param_5;
  }
  FUN_00fec61c(&local_90,uVar2);
  uVar2 = param_6 & 0xff;
  if ((char)param_6 == '\0') {
    uVar2 = param_7;
  }
  FUN_00fec61c(&local_90,uVar2);
  puVar5 = (undefined8 *)FUN_00fed10c(param_1 + 0x288,&local_90);
  if (puVar5 == (undefined8 *)0x0) {
    lVar1 = param_1 + 0x208;
    puVar6 = (ulong *)FUN_005c90c4(lVar1,0x30,8);
    *puVar6 = param_2;
    puVar6[1] = param_3;
    puVar6[2] = param_4;
    puVar6[3] = param_5;
    puVar6[4] = param_6;
    puVar6[5] = param_7;
    auVar7 = FUN_00feca10(&local_90,lVar1);
    puVar5 = (undefined8 *)FUN_005c90c4(lVar1,0x28,0x10);
    *puVar5 = 0;
    *(undefined1 (*) [16])(puVar5 + 1) = auVar7;
    *(undefined4 *)(puVar5 + 4) = 3;
    puVar5[3] = puVar6;
    uVar4 = FUN_00fed0cc();
    *(undefined4 *)((long)puVar5 + 0x24) = uVar4;
    FUN_00fecf2c(param_1 + 0x288,puVar5,0);
  }
  auVar3 = *(undefined1 (*) [12])(puVar5 + 3);
  if (local_90 != auStack_80) {
    free(local_90);
  }
  auVar7._12_4_ = 0;
  auVar7._0_12_ = auVar3;
  return auVar7;
}

