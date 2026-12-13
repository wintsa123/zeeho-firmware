// 功能：功能未能确认；检查 uVar2 与掩码 0xff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_009b7628
// address: 0x9b7628
// body: available
// range: 0x9b7628-0x9b77f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_009b7628(undefined8 param_1,undefined8 *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 local_10 [8];
  undefined8 local_8;
  
  if (*(char *)(param_2 + 1) != '\x0f') {
    if (*(char *)(param_2 + 1) != '\x10') {
      uVar4 = FUN_00b4550c(param_2,0);
      return uVar4;
    }
    lVar5 = param_2[3];
    if (*(char *)(lVar5 + 8) == '\x0f') {
      iVar3 = FUN_00e9f3a8(param_1,*(uint *)(lVar5 + 8) >> 8);
      uVar2 = iVar3 * 8;
      if (uVar2 == 0x10) {
        local_10[0] = 4;
      }
      else if (uVar2 < 0x11) {
        local_10[0] = 2;
        if ((uVar2 != 1) && (local_10[0] = 3, uVar2 != 8)) {
          local_10[0] = 0;
        }
      }
      else if (uVar2 == 0x40) {
        local_10[0] = 6;
      }
      else {
        local_10[0] = 7;
        if ((uVar2 != 0x80) && (local_10[0] = 5, uVar2 != 0x20)) {
          local_10[0] = 0;
        }
      }
      local_8 = 0;
      lVar5 = FUN_00b44b98(local_10,*param_2);
    }
    uVar6 = *param_2;
    auVar7 = FUN_00b4550c(lVar5,0);
    uVar4 = param_2[4];
    uVar2 = FUN_005c820c(auVar7._0_8_,uVar4 & 0xffffffff);
    if ((uVar2 & 0xff) == 0) {
      bVar1 = FUN_00b45044(uVar6,auVar7._0_8_,auVar7._8_8_,uVar4 & 0xffffffff);
      uVar4 = (ulong)bVar1;
    }
    else {
      uVar4 = (ulong)(uVar2 & 0xff);
    }
    return uVar4;
  }
  iVar3 = FUN_00e9f3a8(param_1,*(uint *)(param_2 + 1) >> 8);
  uVar2 = iVar3 * 8;
  if (uVar2 == 0x10) {
    return 4;
  }
  if (uVar2 < 0x11) {
    if (uVar2 == 1) {
      return 2;
    }
    if (uVar2 == 8) {
      return 3;
    }
  }
  else {
    if (uVar2 == 0x40) {
      return 6;
    }
    if (uVar2 == 0x80) {
      return 7;
    }
    if (uVar2 == 0x20) {
      return 5;
    }
  }
  return 0;
}

