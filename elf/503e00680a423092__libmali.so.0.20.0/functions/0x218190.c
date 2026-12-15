// 功能：功能未能确认；通过 *param_2 + 200 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00218190
// address: 0x218190
// body: available
// range: 0x218190-0x21838b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00218190(long param_1,long *param_2)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar9 = *(long *)(param_1 + 8);
  if ((((lVar9 == 0) || (*(long *)(lVar9 + 8) != 0)) ||
      (lVar5 = FUN_00f0b6b8(lVar9), *(long *)(param_1 + 0x28) != *(long *)(lVar5 + 0x28))) &&
     ((((lVar5 = FUN_009b5850(param_1), *(char *)(lVar5 + 0x10) == '\r' ||
        (lVar6 = FUN_009b5820(param_1), *(char *)(lVar6 + 0x10) == '\r')) ||
       ((*(long *)(lVar5 + 8) == 0 ||
        ((*(long *)(*(long *)(lVar5 + 8) + 8) != 0 || (*(long *)(lVar6 + 8) == 0)))))) ||
      (*(long *)(*(long *)(lVar6 + 8) + 8) != 0)))) {
    for (; lVar9 != 0; lVar9 = *(long *)(lVar9 + 8)) {
      lVar5 = FUN_00f0b6b8(lVar9);
      if (*(char *)(lVar5 + 0x10) != 'L') {
        return '\0';
      }
      lVar5 = FUN_009b5820();
      if (*(char *)(lVar5 + 0x10) != '\r') {
        return '\0';
      }
      uVar1 = *(uint *)(lVar5 + 0x20);
      if (uVar1 < 0x41) {
        bVar2 = *(long *)(lVar5 + 0x18) == 0;
      }
      else {
        uVar4 = FUN_00fd9f6c(lVar5 + 0x18);
        bVar2 = uVar1 == uVar4;
      }
      if (!bVar2) {
        return '\0';
      }
    }
    cVar3 = (**(code **)(*param_2 + 200))(param_2,param_1);
    if (cVar3 != '\0') {
      lVar9 = *(long *)(param_1 + 8);
      while (lVar9 != 0) {
        lVar5 = FUN_00f0b6b8(lVar9);
        lVar6 = *(long *)(lVar9 + 8);
        if (*(long *)(lVar5 + 0x28) == *(long *)(param_1 + 0x28)) {
          lVar5 = param_1;
        }
        uVar7 = FUN_009b5850(param_1);
        uVar8 = FUN_009b5820(param_1);
        local_8 = 1;
        local_7 = 1;
        lVar5 = FUN_00ed403c(0x1b,uVar7,uVar8,local_18,lVar5);
        local_18[0] = *(long *)(param_1 + 0x30);
        FUN_00620e6c(local_18);
        FUN_008c080c(lVar5 + 0x30,local_18);
        if (local_18[0] != 0) {
          FUN_00ef1b74(local_18,local_18[0]);
        }
        FUN_00780f44(lVar9,lVar5);
        FUN_007a21bc(&PTR_s_codegenprepare_013baba0);
        lVar9 = lVar6;
      }
      FUN_00ecdbac(param_1);
      return cVar3;
    }
  }
  return '\0';
}

