// 功能：功能未能确认；可见对 std::string::string 的调用。
// rea decompile_all
// name: FUN_00bc7c14
// address: 0xbc7c14
// body: available
// range: 0xbc7c14-0xbc7e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bc7c14(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  string asStack_220 [8];
  string asStack_218 [8];
  undefined8 local_210;
  undefined8 uStack_208;
  string asStack_200 [8];
  string asStack_1f8 [8];
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined **local_1e0;
  undefined4 local_1d8;
  undefined1 local_1d4;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  char local_198;
  undefined1 *local_190;
  undefined4 local_188;
  undefined4 local_184;
  undefined1 auStack_180 [128];
  undefined1 local_100;
  undefined4 local_fc;
  undefined8 local_f8;
  undefined1 auStack_f0 [8];
  undefined4 local_e8;
  undefined1 local_e4;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  char local_a8;
  undefined1 auStack_a0 [8];
  int local_98;
  undefined1 local_10;
  undefined4 local_c;
  undefined8 local_8;
  
  FUN_00ec4f80(*param_1);
  lVar2 = FUN_00ed9340();
  if (lVar2 == 0) {
    FUN_00ec4f80(*param_1);
    plVar3 = (long *)FUN_00edb344();
    cVar1 = (**(code **)(*plVar3 + 0x30))();
    if (cVar1 == '\0') {
      return;
    }
  }
  FUN_00eb2d88(auStack_f0,&DAT_011ce9e8,"LoadElim",8,*param_2);
  FUN_00eb35e4(auStack_f0,"load of type ",0xd);
  FUN_00eb2218(asStack_200,&LAB_0128f638,4,*(undefined8 *)*param_2);
  std::string::string((string *)&local_1e0,asStack_200);
  std::string::string((string *)&local_1d8,asStack_1f8);
  local_1d0 = local_1f0;
  local_1c8 = uStack_1e8;
  FUN_00eb3558(auStack_f0,(string *)&local_1e0);
  FUN_0082f304((string *)&local_1e0);
  FUN_00eb35e4(auStack_f0," eliminated",0xb);
  FUN_00eb328c(auStack_f0,0);
  FUN_00eb35e4(auStack_f0," in favor of ",0xd);
  FUN_00eb1f7c(asStack_220,"InfavorOfValue",0xe,*param_3);
  std::string::string((string *)&local_1e0,asStack_220);
  std::string::string((string *)&local_1d8,asStack_218);
  local_1d0 = local_210;
  local_1c8 = uStack_208;
  FUN_00eb3558(auStack_f0,(string *)&local_1e0);
  FUN_0082f304((string *)&local_1e0);
  local_1e0 = &PTR_LAB_013ad3b0;
  local_1d8 = local_e8;
  local_1d4 = local_e4;
  local_1d0 = local_e0;
  local_1b8 = local_c8;
  local_198 = local_a8;
  local_1c8 = local_d8;
  uStack_1c0 = uStack_d0;
  local_1b0 = local_c0;
  uStack_1a8 = uStack_b8;
  if (local_a8 != '\0') {
    local_1a0 = local_b0;
  }
  local_190 = auStack_180;
  local_188 = 0;
  local_184 = 4;
  if (local_98 != 0) {
    FUN_00ab5020(&local_190,auStack_a0);
  }
  local_100 = local_10;
  local_fc = local_c;
  local_f8 = local_8;
  local_1e0 = &PTR_LAB_01386fa0;
  FUN_0082f304(asStack_220);
  FUN_0082f304(asStack_200);
  FUN_00b103b0(auStack_f0);
  FUN_00dd6928(param_1,(string *)&local_1e0);
  FUN_00b103b0((string *)&local_1e0);
  return;
}

