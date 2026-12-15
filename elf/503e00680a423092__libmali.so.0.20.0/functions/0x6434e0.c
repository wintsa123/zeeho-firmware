// 功能：功能未能确认；函数体调用了 FUN_00b44b5c、FUN_005c814c。
// rea decompile_all
// name: FUN_006434e0
// address: 0x6434e0
// body: available
// range: 0x6434e0-0x643683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_006434e0(undefined8 param_1,long param_2,long *param_3)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  byte local_30 [8];
  undefined8 local_28;
  char local_20;
  undefined7 uStack_1f;
  long local_18;
  long local_10;
  undefined4 local_8;
  
  lVar6 = **(long **)(param_2 + 0x20);
  uVar7 = (*(long **)(param_2 + 0x20))[1];
  bVar3 = **(byte **)(lVar6 + 0x28);
  local_28 = *(undefined8 *)(*(byte **)(lVar6 + 0x28) + 8);
  lVar8 = *(long *)(*(char **)(param_2 + 0x28) + 8);
  cVar1 = **(char **)(param_2 + 0x28);
  local_30[0] = bVar3;
  local_20 = cVar1;
  local_18 = lVar8;
  if (bVar3 == 0) {
    uVar4 = FUN_00b44b5c();
  }
  else {
    uVar4 = FUN_005c814c(local_30);
  }
  if (cVar1 == '\0') {
    uVar5 = FUN_00b44b5c();
  }
  else {
    uVar5 = FUN_005c814c(&local_20);
  }
  if (uVar4 < uVar5) {
    if (bVar3 == 0) {
      cVar2 = FUN_00b44b3c(local_30);
      if (cVar2 == '\0') {
        return 0;
      }
      bVar3 = FUN_00b45f20(local_30);
    }
    else if ((byte)(bVar3 - 0xe) < 0x69) {
      bVar3 = FUN_0062d624(local_30);
    }
    if (bVar3 != 2) {
      return 0;
    }
  }
  local_10 = *(long *)(param_2 + 0x40);
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  local_8 = *(undefined4 *)(param_2 + 0x3c);
  if ((**(char **)(lVar6 + 0x28) != cVar1) ||
     ((cVar1 == '\0' && (lVar8 != *(long *)(*(char **)(lVar6 + 0x28) + 8))))) {
    auVar9 = FUN_007df47c(param_1,0x118,&local_10,CONCAT71(uStack_1f,local_20),local_18,lVar6,uVar7,
                          0);
    lVar6 = auVar9._0_8_;
    uVar7 = auVar9._8_8_ & 0xffffffff;
  }
  *param_3 = lVar6;
  *(int *)(param_3 + 1) = (int)uVar7;
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return 1;
}

