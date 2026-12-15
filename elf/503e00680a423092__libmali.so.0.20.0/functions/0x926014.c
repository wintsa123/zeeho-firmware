// 功能：功能未能确认；函数体调用了 FUN_00b2b05c、FUN_00b44b5c。
// rea decompile_all
// name: FUN_00926014
// address: 0x926014
// body: available
// range: 0x926014-0x926207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00926014(undefined8 *param_1,long param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong unaff_x26;
  long *plVar8;
  long lVar9;
  undefined1 auVar10 [16];
  long local_18;
  ulong local_10;
  undefined8 local_8;
  
  cVar1 = **(char **)(param_2 + 0x28);
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),cVar1,
               *(undefined8 *)(*(char **)(param_2 + 0x28) + 8));
  plVar8 = *(long **)(param_2 + 0x20);
  lVar9 = param_1[1];
  cVar3 = (char)local_10;
  uVar7 = local_10 & 0xff;
  uVar6 = *(undefined8 *)(lVar9 + 0x30);
  cVar2 = *(char *)(*(long *)(*plVar8 + 0x28) + (ulong)*(uint *)(plVar8 + 1) * 0x10);
  local_10 = *(undefined8 *)(*(long *)(*plVar8 + 0x28) + (ulong)*(uint *)(plVar8 + 1) * 0x10 + 8);
  local_18 = CONCAT71(local_18._1_7_,cVar2);
  if (cVar2 == '\0') {
    uVar4 = FUN_00b44b5c(&local_18);
  }
  else {
    uVar4 = FUN_005c814c(&local_18);
  }
  if (uVar4 == 0x10) {
    uVar5 = 4;
    goto LAB_00926108;
  }
  if (uVar4 < 0x10) goto LAB_00926144;
  if (uVar4 == 0x40) {
    uVar5 = 6;
    goto LAB_00926108;
  }
  if (uVar4 == 0x80) {
    uVar5 = 7;
    goto LAB_00926108;
  }
  if (uVar4 == 0x20) {
    uVar5 = 5;
    goto LAB_00926108;
  }
LAB_009260d0:
  auVar10 = FUN_00b44aa4(uVar6,uVar4);
  lVar9 = param_1[1];
  uVar5 = auVar10._0_8_ & 0xff;
  plVar8 = *(long **)(param_2 + 0x20);
  do {
    auVar10 = FUN_007e0ac4(lVar9,auVar10._0_8_ & 0xffffffffffffff00 | uVar5,auVar10._8_8_,*plVar8,
                           plVar8[1]);
    plVar8 = auVar10._8_8_;
    unaff_x26 = auVar10._0_8_;
    param_1 = (undefined8 *)param_1[1];
    if (cVar1 == '\b') {
      uVar6 = 0xae;
LAB_00926160:
      local_18 = *(long *)(param_2 + 0x40);
      if (local_18 != 0) {
        FUN_00ef4498(&local_18,local_18,2);
      }
      local_10 = CONCAT44(local_10._4_4_,*(undefined4 *)(param_2 + 0x3c));
      auVar10 = FUN_007df47c(param_1,uVar6,&local_18,uVar7,local_8,unaff_x26,plVar8,0);
      if (local_18 != 0) {
        FUN_00ef1b74(&local_18);
      }
      return auVar10;
    }
    if (cVar3 == '\b') {
      uVar6 = 0xaf;
      goto LAB_00926160;
    }
    uVar4 = FUN_00217fc0();
LAB_00926144:
    if (uVar4 == 1) {
      uVar5 = 2;
    }
    else {
      uVar5 = 3;
      if (uVar4 != 8) goto LAB_009260d0;
    }
LAB_00926108:
    auVar10._8_8_ = 0;
    auVar10._0_8_ = unaff_x26;
  } while( true );
}

