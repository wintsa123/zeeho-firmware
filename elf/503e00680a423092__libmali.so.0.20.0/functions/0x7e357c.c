// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_007e357c
// address: 0x7e357c
// body: available
// range: 0x7e357c-0x7e376b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_007e357c(undefined8 param_1,long param_2,ulong param_3,long param_4,undefined8 param_5)

{
  uint uVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined1 auVar8 [16];
  long *local_20;
  undefined4 local_18;
  code *local_10;
  code *local_8;
  
  auVar8._8_8_ = param_3;
  auVar8._0_8_ = param_2;
  auVar2._8_8_ = param_3;
  auVar2._0_8_ = param_2;
  if (*(short *)(param_2 + 0x18) == 0x31) {
    local_20 = *(long **)(param_2 + 0x40);
    if (local_20 != (long *)0x0) {
      FUN_00ef4498(&local_20,local_20,2);
    }
    lVar6 = (param_3 & 0xffffffff) * 0x10;
    local_18 = *(undefined4 *)(param_2 + 0x3c);
    auVar8 = FUN_007e335c(param_1,0,&local_20,*(undefined1 *)(*(long *)(param_2 + 0x28) + lVar6),
                          *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar6 + 8));
    if (local_20 != (long *)0x0) {
      FUN_00ef1b74(&local_20);
      return auVar8;
    }
  }
  else {
    if (*(short *)(param_4 + 0x18) == 0x31) {
      lVar6 = *(long *)(param_2 + 0x28);
LAB_007e36ac:
      lVar7 = (param_3 & 0xffffffff) * 0x10;
      auVar8 = FUN_007d7930(param_1,*(undefined1 *)(lVar6 + lVar7),
                            *(undefined8 *)(lVar6 + lVar7 + 8));
      return auVar8;
    }
    lVar6 = FUN_007ca5e8(param_2,param_3,0);
    if (lVar6 != 0) {
      lVar6 = *(long *)(lVar6 + 0x50);
      uVar1 = *(uint *)(lVar6 + 0x20);
      if (uVar1 < 0x41) {
        bVar3 = *(long *)(lVar6 + 0x18) == 0;
      }
      else {
        uVar5 = FUN_00fd9f6c(lVar6 + 0x18);
        bVar3 = uVar1 == uVar5;
      }
      if (bVar3) {
        return auVar2;
      }
    }
    cVar4 = FUN_007ca7f0(param_4,param_5);
    if (cVar4 == '\0') {
      local_10 = (code *)0x0;
      local_20 = operator_new(0x10);
      *local_20 = param_2;
      *(int *)(local_20 + 1) = (int)param_3;
      local_8 = FUN_007c5a50;
      local_10 = FUN_007c2c00;
      cVar4 = FUN_007c66f8(param_4,param_5,&local_20,1);
      if (local_10 != (code *)0x0) {
        (*local_10)(&local_20,&local_20,3);
      }
      if (cVar4 != '\0') {
        lVar6 = *(long *)(param_2 + 0x28);
        goto LAB_007e36ac;
      }
      auVar8 = ZEXT816(0);
    }
  }
  return auVar8;
}

