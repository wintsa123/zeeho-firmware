// 功能：功能未能确认；函数体调用了 FUN_00f50040、FUN_00f4ff4c。
// rea decompile_all
// name: FUN_0022f070
// address: 0x22f070
// body: available
// range: 0x22f070-0x22f247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0022f070(long param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 local_90 [2];
  undefined8 local_88;
  char local_80 [16];
  undefined8 local_70;
  undefined8 local_68;
  char *local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  char *local_48 [2];
  undefined1 local_38;
  undefined1 local_37;
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_80[0] = '\0';
  local_80[1] = '\0';
  local_80[2] = '\0';
  local_80[3] = '\0';
  local_80[4] = '\0';
  local_80[5] = '\0';
  local_80[6] = '\0';
  local_80[7] = '\0';
  local_80[8] = '\0';
  local_80[9] = '\0';
  local_80[10] = '\0';
  local_80[0xb] = '\0';
  local_80[0xc] = '\0';
  local_80[0xd] = '\0';
  local_80[0xe] = '\0';
  local_80[0xf] = '\0';
  local_70 = 0;
  local_68 = 0;
  FUN_00f50040();
  local_88 = FUN_00f4ff4c();
  cVar1 = FUN_0022ab64(param_1,local_90,".cv_linetable",0xd);
  if (cVar1 == '\0') {
    local_60[0] = "unexpected token in \'.cv_linetable\' directive";
    local_4f = 1;
    local_50 = 3;
    cVar1 = FUN_00f50a64(param_1,0x19,local_60);
    if (cVar1 == '\0') {
      cVar1 = FUN_00f5005c(param_1,&local_88);
      if (cVar1 == '\0') {
        uVar2 = FUN_00f371ec(param_1,local_80);
        local_37 = 1;
        local_48[0] = "expected identifier in directive";
        local_38 = 3;
        cVar1 = FUN_00f508b4(param_1,uVar2,local_88,local_48);
        if (cVar1 == '\0') {
          local_1f = 1;
          local_30[0] = "unexpected token in \'.cv_linetable\' directive";
          local_20 = 3;
          cVar1 = FUN_00f50a64(param_1,0x19,local_30);
          if (cVar1 != '\0') {
            return '\x01';
          }
          cVar1 = FUN_00f5005c(param_1,&local_88);
          if (cVar1 != '\0') {
            return '\x01';
          }
          uVar2 = FUN_00f371ec(param_1,&local_70);
          local_7 = 1;
          local_18[0] = "expected identifier in directive";
          local_8 = 3;
          cVar1 = FUN_00f508b4(param_1,uVar2,local_88,local_18);
        }
        if (cVar1 == '\0') {
          local_8 = 5;
          local_7 = 1;
          local_18[0] = local_80;
          uVar3 = FUN_00f70f50(*(undefined8 *)(param_1 + 0xb8),local_18);
          local_18[0] = (char *)&local_70;
          local_8 = 5;
          local_7 = 1;
          uVar4 = FUN_00f70f50(*(undefined8 *)(param_1 + 0xb8),local_18);
          (**(code **)(**(long **)(param_1 + 0xc0) + 0x278))
                    (*(long **)(param_1 + 0xc0),local_90[0],uVar3,uVar4);
          return '\0';
        }
        return cVar1;
      }
    }
  }
  return '\x01';
}

