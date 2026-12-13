// 功能：功能未能确认；函数体调用了 FUN_0062f260、FUN_00b44b5c。
// rea decompile_all
// name: FUN_007e321c
// address: 0x7e321c
// body: available
// range: 0x7e321c-0x7e335b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007e321c(undefined8 *param_1,ulong *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 local_10 [16];
  
  local_10 = FUN_0062f260(*param_1);
  if (local_10[0] == '\0') {
    iVar2 = FUN_00b44b5c(local_10);
    uVar3 = (uint)param_2[1];
    uVar1 = uVar3 - iVar2;
    if (uVar3 < 0x41) goto LAB_007e326c;
LAB_007e3318:
    FUN_00fde158(param_2);
    uVar3 = (uint)param_2[1];
    uVar5 = (ulong)(uVar3 - iVar2);
    if (0x40 < uVar3) {
      FUN_00fda8e4(param_2);
      goto LAB_007e32cc;
    }
    uVar6 = *param_2;
  }
  else {
    iVar2 = FUN_005c814c(local_10);
    uVar3 = (uint)param_2[1];
    uVar1 = uVar3 - iVar2;
    if (0x40 < uVar3) goto LAB_007e3318;
LAB_007e326c:
    uVar5 = (ulong)uVar1;
    if (uVar3 == uVar1) {
      uVar6 = 0;
    }
    else {
      uVar6 = *param_2 << (uVar5 & 0x3f) & 0xffffffffffffffffU >> (~(uVar3 - 1) & 0x3f);
    }
    *param_2 = uVar6;
  }
  lVar4 = (long)(uVar6 << ((ulong)(0x40 - uVar3) & 0x3f)) >> ((ulong)(0x40 - uVar3) & 0x3f);
  if ((uint)uVar5 == uVar3) {
    uVar5 = lVar4 >> 0x3f;
  }
  else {
    uVar5 = lVar4 >> (uVar5 & 0x3f);
  }
  *param_2 = uVar5 & 0xffffffffffffffffU >> (~(uVar3 - 1) & 0x3f);
LAB_007e32cc:
  FUN_007e2c9c(param_1[2],param_2,param_1[1],param_3,param_4,0,0);
  return;
}

