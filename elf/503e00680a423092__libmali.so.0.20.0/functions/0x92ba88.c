// 功能：功能未能确认；函数体调用了 FUN_0092ae40、FUN_00b44b5c。
// rea decompile_all
// name: FUN_0092ba88
// address: 0x92ba88
// body: available
// range: 0x92ba88-0x92bc47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0092ba88(long param_1,long param_2)

{
  char cVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  ulong unaff_x25;
  undefined8 uVar6;
  char cVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  char local_20 [8];
  undefined8 local_18;
  long local_10;
  undefined4 local_8;
  
  plVar3 = *(long **)(param_2 + 0x20);
  local_20[0] = **(char **)(*plVar3 + 0x28);
  local_18 = *(undefined8 *)(*(char **)(*plVar3 + 0x28) + 8);
  auVar9 = FUN_0092ae40(param_1,*plVar3,plVar3[1]);
  cVar7 = local_20[0];
  lVar5 = *(long *)(param_1 + 8);
  uVar6 = *(undefined8 *)(lVar5 + 0x30);
  cVar1 = **(char **)(auVar9._0_8_ + 0x28);
  if (local_20[0] == '\0') {
    uVar2 = FUN_00b44b5c();
  }
  else {
    uVar2 = FUN_005c814c(local_20);
  }
  if (uVar2 == 0x10) {
    uVar4 = 4;
    goto LAB_0092bbe8;
  }
  if (uVar2 < 0x10) goto LAB_0092bc08;
  if (uVar2 == 0x40) {
    uVar4 = 6;
    goto LAB_0092bbe8;
  }
  if (uVar2 == 0x80) {
    uVar4 = 7;
    goto LAB_0092bbe8;
  }
  if (uVar2 == 0x20) {
    uVar4 = 5;
    goto LAB_0092bbe8;
  }
LAB_0092bb14:
  auVar10 = FUN_00b44aa4(uVar6,uVar2);
  lVar5 = *(long *)(param_1 + 8);
  cVar7 = local_20[0];
  do {
    uVar6 = auVar10._8_8_;
    unaff_x25 = auVar10._0_8_;
    if (cVar1 == '\b') {
      uVar8 = 0xae;
LAB_0092bb44:
      local_10 = *(long *)(param_2 + 0x40);
      if (local_10 != 0) {
        FUN_00ef4498(&local_10,local_10,2);
      }
      local_8 = *(undefined4 *)(param_2 + 0x3c);
      auVar9 = FUN_007df47c(lVar5,uVar8,&local_10,unaff_x25,uVar6,auVar9._0_8_,auVar9._8_8_,0);
      if (local_10 != 0) {
        FUN_00ef1b74(&local_10);
      }
      FUN_007e0ac4(*(undefined8 *)(param_1 + 8),**(undefined1 **)(param_2 + 0x28),
                   *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),auVar9._0_8_,auVar9._8_8_);
      return;
    }
    if (cVar7 == '\b') {
      uVar8 = 0xaf;
      goto LAB_0092bb44;
    }
    uVar2 = FUN_00217fc0();
LAB_0092bc08:
    if (uVar2 == 1) {
      uVar4 = 2;
    }
    else {
      uVar4 = 3;
      if (uVar2 != 8) goto LAB_0092bb14;
    }
LAB_0092bbe8:
    auVar10._8_8_ = 0;
    auVar10._0_8_ = unaff_x25 & 0xffffffffffffff00 | uVar4;
  } while( true );
}

