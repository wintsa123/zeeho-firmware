// 功能：功能未能确认；函数体调用了 FUN_00e5c034。
// rea decompile_all
// name: FUN_00e5cb00
// address: 0xe5cb00
// body: available
// range: 0xe5cb00-0xe5cf3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00e5cb00(uint param_1,char param_2)

{
  undefined4 uVar1;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 *local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_68 = 0;
  local_8 = 0;
  if (param_2 == '\0') {
    local_30 = &local_64;
    local_38 = 0x26d;
    local_28 = (ulong)param_1;
    local_34 = 1;
    uVar1 = FUN_00e5c034(&local_38,0x68,0);
    *local_30 = uVar1;
    local_38 = 0x1d6;
    local_28 = CONCAT44(local_28._4_4_,param_1);
    local_34 = 1;
    local_30 = &local_60;
    uVar1 = FUN_00e5c034(&local_38,0x83,0);
    *local_30 = uVar1;
    local_30 = &local_5c;
    local_38 = 0x1e8;
    local_28._4_4_ = local_60;
    local_34 = 3;
    local_20._0_4_ = 0xbf800000;
    uVar1 = FUN_00e5c034(&local_38,0,0);
    *local_30 = uVar1;
    local_38 = 0x1d6;
    local_28 = CONCAT44(local_28._4_4_,param_1);
    local_34 = 1;
    local_30 = &local_58;
    uVar1 = FUN_00e5c034(&local_38,0x39,0);
    *local_30 = uVar1;
    local_38 = 0x239;
    local_28._4_4_ = 0x3fb8aa3b;
    local_34 = 2;
    local_30 = &local_54;
    uVar1 = FUN_00e5c034(&local_38,0,0);
    *local_30 = uVar1;
    local_38 = 799;
    local_28 = CONCAT44(local_28._4_4_,param_1);
    local_34 = 1;
    local_30 = &local_50;
    uVar1 = FUN_00e5c034(&local_38,0x68,0);
    *local_30 = uVar1;
    local_30 = &local_4c;
    local_38 = 0x1e8;
    local_28._4_4_ = 0x3eab3200;
    local_20._0_4_ = 0xbf0003f0;
    local_34 = 3;
    uVar1 = FUN_00e5c034(&local_38,0,0);
    *local_30 = uVar1;
    local_38 = 0x151;
    local_34 = 1;
    local_28 = CONCAT44(local_28._4_4_,local_50);
    local_30 = &local_48;
    uVar1 = FUN_00e5c034(&local_38,0,0);
    *local_30 = uVar1;
    local_38 = 0x1e8;
    local_20._0_4_ = 0x32a57060;
    local_34 = 3;
    local_30 = &local_44;
    uVar1 = FUN_00e5c034(&local_38,0,0);
    *local_30 = uVar1;
    local_34 = 2;
    local_38 = 0x37a;
    local_30 = &local_40;
    uVar1 = FUN_00e5c034(&local_38,0,0);
    *local_30 = uVar1;
    local_38 = 0x1e8;
    local_20 = CONCAT44(local_20._4_4_,local_54);
    local_34 = 3;
    local_30 = &local_3c;
    uVar1 = FUN_00e5c034(&local_38,0,0);
    *local_30 = uVar1;
    local_34 = 2;
    local_38 = 0x37a;
    local_30 = &local_68;
    uVar1 = FUN_00e5c034(&local_38,0,0);
    *local_30 = uVar1;
    return local_68;
  }
  local_30 = &local_64;
  local_38 = 799;
  local_34 = 1;
  local_28 = (ulong)param_1;
  uVar1 = FUN_00e5c034(&local_38,0x68,0);
  *local_30 = uVar1;
  local_38 = 0x1b2;
  local_34 = 1;
  local_28 = CONCAT44(local_28._4_4_,param_1);
  local_30 = &local_60;
  uVar1 = FUN_00e5c034(&local_38,0,0);
  *local_30 = uVar1;
  local_38 = 0x30c;
  local_34 = 2;
  local_28._0_4_ = 0xbf800000;
  local_30 = &local_58;
  local_28._4_4_ = param_1;
  uVar1 = FUN_00e5c034(&local_38,0,0);
  *local_30 = uVar1;
  local_38 = 0x151;
  local_34 = 1;
  local_28 = CONCAT44(local_28._4_4_,local_64);
  local_30 = &local_5c;
  uVar1 = FUN_00e5c034(&local_38,0,0);
  *local_30 = uVar1;
  local_38 = 0x1e8;
  local_20 = CONCAT44(local_20._4_4_,local_5c);
  local_34 = 3;
  local_30 = &local_68;
  uVar1 = FUN_00e5c034(&local_38,0,0);
  *local_30 = uVar1;
  return local_68;
}

