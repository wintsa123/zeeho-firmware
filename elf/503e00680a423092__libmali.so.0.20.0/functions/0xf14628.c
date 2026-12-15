// 功能：功能未能确认；检查条件 *param_1 != 0。
// rea decompile_all
// name: FUN_00f14628
// address: 0xf14628
// body: available
// range: 0xf14628-0xf147c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f14628(long *param_1,long param_2)

{
  ulong uVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  ulong local_40;
  char local_38;
  ulong local_30;
  int local_28;
  char local_20;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  if (*(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8) == 0) {
    local_7 = 1;
    local_18[0] = "missing variable";
    local_8 = 3;
    FUN_00f13e54(param_1,local_18);
    return;
  }
  FUN_00f144d8();
  lVar4 = *(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 8);
  if (lVar4 == 0) {
    return;
  }
  cVar3 = FUN_00ea5588(lVar4);
  if (cVar3 == '\0') {
    local_18[0] = "invalid expression";
    local_7 = 1;
    local_8 = 3;
    FUN_00f13e54(param_1,local_18);
    if (*param_1 != 0) {
      FUN_00f13df8(param_1,lVar4);
      FUN_00ea56c4(&local_30,*(undefined8 *)(lVar4 + 0x18),*(undefined8 *)(lVar4 + 0x20));
      uVar1 = local_30;
      iVar2 = local_28;
      goto joined_r0x00f14728;
    }
  }
  FUN_00ea56c4(&local_30,*(undefined8 *)(lVar4 + 0x18),*(undefined8 *)(lVar4 + 0x20));
  uVar1 = local_30;
  iVar2 = local_28;
joined_r0x00f14728:
  if (local_20 != '\0') {
    uVar5 = *(undefined8 *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8);
    FUN_00ea54f0(&local_40,uVar5);
    if (local_38 != '\0') {
      if (local_40 < (uint)(iVar2 + (int)uVar1)) {
        local_18[0] = "fragment is larger than or outside of variable";
      }
      else {
        if (local_40 != (uVar1 & 0xffffffff)) {
          return;
        }
        local_18[0] = "fragment covers entire variable";
      }
      local_7 = 1;
      local_8 = 3;
      FUN_00f13e54(param_1,local_18);
      if (*param_1 != 0) {
        FUN_00f13df8(param_1,param_2);
        FUN_00f13df8(param_1,uVar5);
      }
    }
  }
  return;
}

