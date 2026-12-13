// 功能：功能未能确认；通过 *plVar7 + 0x238 处的函数指针间接调用。
// rea decompile_all
// name: FUN_007f2628
// address: 0x7f2628
// body: available
// range: 0x7f2628-0x7f27e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_007f2628(long param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  long *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  char local_40;
  undefined7 uStack_3f;
  undefined8 local_38;
  long *local_30;
  undefined8 local_28;
  uint local_20;
  uint uStack_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  plVar7 = *(long **)(param_1 + 0x10);
  uVar4 = FUN_00a4f330(*(undefined8 *)(param_1 + 0x20));
  iVar2 = FUN_00e9f3a8(uVar4,0);
  uVar1 = iVar2 * 8;
  if (uVar1 == 0x10) {
    local_40 = '\x04';
  }
  else if (uVar1 < 0x11) {
    local_40 = '\x02';
    if ((uVar1 != 1) && (local_40 = '\x03', uVar1 != 8)) {
      local_40 = '\0';
    }
  }
  else if (uVar1 == 0x40) {
    local_40 = '\x06';
  }
  else {
    local_40 = '\a';
    if ((uVar1 != 0x80) && (local_40 = '\x05', uVar1 != 0x20)) {
      local_40 = '\0';
    }
  }
  plVar8 = *(long **)(param_1 + 0x20);
  local_38 = 0;
  plVar7 = (long *)(**(code **)(*plVar7 + 0x238))(plVar7,*(undefined8 *)(*plVar8 + 0x28));
  auVar9._0_8_ = FUN_007d8d9c(param_1,0x16,param_2,CONCAT71(uStack_3f,local_40),local_38,*param_3,
                              param_3[1]);
  if (plVar7 != (long *)0x0) {
    lVar5 = *plVar7;
    local_28 = 0;
    local_20 = local_20 & 0xffffff00;
    if (*(char *)(lVar5 + 8) == '\x10') {
      lVar5 = **(long **)(lVar5 + 0x10);
    }
    uStack_1c = *(uint *)(lVar5 + 8) >> 8;
    local_30 = plVar7;
    if (local_40 == '\0') {
      uVar6 = FUN_00b44b5c();
    }
    else {
      uVar6 = FUN_005c814c(&local_40);
    }
    uVar3 = FUN_007c6f90(param_1,CONCAT71(uStack_3f,local_40),local_38);
    local_50 = CONCAT44(uStack_1c,local_20);
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    local_60 = local_30;
    uStack_58 = local_28;
    local_18 = FUN_00a514c8(plVar8,&local_60,0x31,(uVar6 & 0xffffffff) >> 3,uVar3,&local_18,0,1,0,0)
    ;
    FUN_007d2a80(param_1,auVar9._0_8_,&local_18,1);
  }
  auVar9._8_8_ = 0;
  return auVar9;
}

