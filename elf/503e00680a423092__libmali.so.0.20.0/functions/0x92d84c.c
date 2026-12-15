// 功能：功能未能确认；检查 uVar2 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0092d84c
// address: 0x92d84c
// body: available
// range: 0x92d84c-0x92d92f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0092d84c(undefined8 *param_1,long param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  char local_38;
  undefined7 uStack_37;
  undefined8 local_30;
  long local_28;
  undefined4 local_20;
  undefined1 auStack_18 [8];
  undefined1 local_10;
  undefined8 local_8;
  
  local_28 = *(long *)(param_2 + 0x40);
  cVar1 = **(char **)(param_2 + 0x28);
  local_30 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  local_38 = cVar1;
  if (local_28 != 0) {
    FUN_00ef4498(&local_28,local_28,2);
  }
  local_20 = *(undefined4 *)(param_2 + 0x3c);
  if (cVar1 == '\0') {
    uVar2 = FUN_00b44b5c();
  }
  else {
    uVar2 = FUN_005c814c(&local_38);
  }
  lVar4 = param_1[1];
  uVar3 = 0x9c;
  if ((uVar2 & 7) != 0) {
    uVar3 = 0x9d;
  }
  FUN_00b2b05c(auStack_18,*param_1,*(undefined8 *)(lVar4 + 0x30),CONCAT71(uStack_37,local_38),
               local_30);
  auVar5 = FUN_007df47c(lVar4,uVar3,&local_28,local_10,local_8,param_2,0,0);
  if (local_28 != 0) {
    FUN_00ef1b74(&local_28);
  }
  return auVar5;
}

