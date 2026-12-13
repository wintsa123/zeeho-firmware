// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0039281c
// address: 0x39281c
// body: available
// range: 0x39281c-0x39281f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039281c(ulong param_1,undefined4 param_2,uint param_3,undefined1 *param_4,
                 undefined1 *param_5)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  ulong uStack_8;
  
  if ((param_4 == (undefined1 *)0x0) && (param_5 == (undefined1 *)0x0)) {
    return;
  }
  uVar4 = 0;
  uVar8 = (uint)(param_1 >> 0x17) & 0xf;
  uStack_8 = param_1;
  if ((param_3 & 1) == 0) {
    if ((param_3 & 0x18) != 0) {
      uVar4 = 1;
      goto LAB_0039294c;
    }
    uVar3 = 0;
    if ((param_3 >> 2 & 1) != 0) {
      uVar3 = FUN_00395240(&uStack_8,param_2,2);
    }
    if (uVar8 != 0xc) goto LAB_003928b0;
LAB_00392968:
    if (((param_3 >> 7 & 1) == 0) || (cVar1 = FUN_00397380(&uStack_8,param_2), cVar1 == '\0'))
    goto LAB_003928c0;
  }
  else {
LAB_0039294c:
    uVar3 = FUN_00395240(&uStack_8,param_2,uVar4);
    if (uVar8 == 0xc) goto LAB_00392968;
LAB_003928b0:
    if ((param_3 >> 4 & 1) == 0) goto LAB_003928c0;
  }
  if (uVar3 < 6) {
    uVar3 = 6;
  }
LAB_003928c0:
  uVar7 = uVar3 & 0xff;
  uVar6 = (undefined1)uVar3;
  uVar3 = uVar7;
  if ((param_3 & 0x9d) != 0) {
    uVar2 = FUN_00397860(&uStack_8,param_2);
    if (uVar7 <= (uVar2 & 0xff)) {
      uVar3 = FUN_00397860(&uStack_8,param_2);
      uVar3 = uVar3 & 0xff;
    }
  }
  if ((param_3 & 1) != 0) {
    cVar1 = FUN_00394860(&uStack_8);
    if ((cVar1 != '\0') && (uVar3 < 6)) {
      uVar3 = 6;
    }
    cVar1 = FUN_00397380(&uStack_8,param_2);
    if ((cVar1 != '\0') && (uVar3 < 6)) {
      uVar3 = 6;
    }
  }
  if (((param_3 & 4) != 0) && (uVar3 < 6)) {
    uVar3 = 6;
  }
  uVar5 = (undefined1)uVar3;
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = uVar5;
    param_4[1] = uVar6;
  }
  if (param_5 != (undefined1 *)0x0) {
    if ((param_3 & 0x9d) != 0) {
      if (uVar3 < 6) {
        uVar5 = 6;
      }
      if ((uVar8 != 0xc) && (uVar7 < 6)) {
        uVar6 = 6;
      }
    }
    *param_5 = uVar5;
    param_5[1] = uVar6;
    return;
  }
  return;
}

