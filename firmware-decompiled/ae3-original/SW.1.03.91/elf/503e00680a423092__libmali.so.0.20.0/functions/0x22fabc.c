// 功能：功能未能确认；通过 lVar5 + 0x2f8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0022fabc
// address: 0x22fabc
// body: available
// range: 0x22fabc-0x22fc27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0022fabc(long param_1,char param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong local_60 [3];
  char *local_48 [2];
  undefined1 local_38;
  undefined1 local_37;
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  ulong *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_60[0] = 0;
  cVar2 = FUN_00f324a8(param_1,local_60);
  if (cVar2 == '\0') {
    if (local_60[0] == 0xff) {
      return '\0';
    }
    local_60[1] = 0;
    local_60[2] = 0;
    bVar1 = false;
    if (((local_60[0] & 0xffffffffffffff00) == 0) &&
       ((((uint)local_60[0] & 7) - 2 < 3 || ((local_60[0] & 7) == 0)))) {
      bVar1 = (local_60[0] & 0x60) == 0;
    }
    local_48[0] = "unsupported encoding.";
    local_37 = 1;
    local_38 = 3;
    cVar2 = FUN_00f508ec(param_1,bVar1 ^ 1,local_60 + 3);
    if (cVar2 != '\0') {
      return cVar2;
    }
    local_1f = 1;
    local_30[0] = "unexpected token in directive";
    local_20 = 3;
    cVar2 = FUN_00f50a64(param_1,0x19,local_30);
    if (cVar2 == '\0') {
      uVar3 = FUN_00f371ec(param_1,local_60 + 1);
      local_7 = 1;
      local_8 = 3;
      local_18[0] = (ulong *)0x1302078;
      cVar2 = FUN_00f508ec(param_1,uVar3,local_18);
      if (cVar2 == '\0') {
        local_8 = 5;
        local_7 = 1;
        local_18[0] = local_60 + 1;
        uVar4 = FUN_00f70f50(*(undefined8 *)(param_1 + 0xb8),local_18);
        lVar5 = **(long **)(param_1 + 0xc0);
        if (param_2 == '\0') {
          (**(code **)(lVar5 + 0x2f8))(*(long **)(param_1 + 0xc0),uVar4,local_60[0]);
          return '\0';
        }
        (**(code **)(lVar5 + 0x2f0))();
        return '\0';
      }
    }
  }
  return '\x01';
}

