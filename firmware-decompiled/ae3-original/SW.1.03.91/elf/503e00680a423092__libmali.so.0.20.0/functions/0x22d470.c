// 功能：功能未能确认；函数体调用了 FUN_00f50040、FUN_00f4ff4c。
// rea decompile_all
// name: FUN_0022d470
// address: 0x22d470
// body: available
// range: 0x22d470-0x22d64b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0022d470(char *param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  long lVar4;
  code *pcVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 local_31;
  undefined8 local_30;
  undefined8 local_28;
  long local_20;
  char *local_18;
  undefined1 *local_10;
  long *local_8;
  
  FUN_00f50040();
  uVar3 = FUN_00f4ff4c();
  cVar1 = FUN_0022ab64(param_1,&local_30,".cv_loc",7);
  if ((cVar1 == '\0') && (cVar1 = FUN_0022ad24(param_1,&local_28,".cv_loc",7), cVar1 == '\0')) {
    uVar7 = 0;
    if (**(int **)(param_1 + 0x30) == 4) {
      lVar4 = FUN_00f50040(param_1);
      if (*(uint *)(lVar4 + 0x20) < 0x41) {
        uVar7 = *(ulong *)(lVar4 + 0x18);
      }
      else {
        uVar7 = **(ulong **)(lVar4 + 0x18);
      }
      if ((long)uVar7 < 0) {
        local_18 = "line number less than zero in \'.cv_loc\' directive";
        goto LAB_0022d598;
      }
      FUN_00f31ad4(param_1);
    }
    uVar6 = 0;
    if (**(int **)(param_1 + 0x30) == 4) {
      lVar4 = FUN_00f50040(param_1);
      if (*(uint *)(lVar4 + 0x20) < 0x41) {
        uVar6 = *(ulong *)(lVar4 + 0x18);
      }
      else {
        uVar6 = **(ulong **)(lVar4 + 0x18);
      }
      if ((long)uVar6 < 0) {
        local_18 = "column position less than zero in \'.cv_loc\' directive";
LAB_0022d598:
        local_8 = (long *)CONCAT62(local_8._2_6_,0x100);
        local_8 = (long *)CONCAT71(local_8._1_7_,3);
        uVar2 = FUN_00f50948(param_1,&local_18,0,0);
        return uVar2;
      }
      FUN_00f31ad4(param_1);
    }
    local_10 = &local_31;
    local_8 = &local_20;
    local_31 = 0;
    local_20 = 0;
    local_18 = param_1;
    cVar1 = FUN_00f50c08(param_1,FUN_00f3f684,&local_18,0);
    if (cVar1 == '\0') {
      pcVar5 = *(code **)(**(long **)(param_1 + 0xc0) + 0x270);
      (*pcVar5)(*(long **)(param_1 + 0xc0),local_30,local_28,uVar7 & 0xffffffff,uVar6 & 0xffffffff,
                local_31,local_20 != 0,pcVar5,0,0,uVar3);
      return 0;
    }
  }
  return 1;
}

