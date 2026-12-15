// 功能：功能未能确认；函数体调用了 FUN_00fcdc1c、FUN_00fcdc28。
// rea decompile_all
// name: FUN_00e923e8
// address: 0xe923e8
// body: available
// range: 0xe923e8-0xe925b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00e923e8(long *param_1,long param_2,long *param_3)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long local_50;
  int local_44;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [24];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [24];
  
  lVar1 = param_1[2];
  lVar6 = *param_1;
  if ((int)lVar1 == 0) {
    *param_3 = 0;
    return '\0';
  }
  lVar4 = FUN_00fcdc1c();
  lVar5 = FUN_00fcdc28();
  if (lVar5 == lVar4) {
    FUN_00fd3294(auStack_38,lVar5,1);
    FUN_00fd3294(auStack_18,lVar5,2);
  }
  else {
    FUN_00fcebf4(auStack_38,lVar4,1);
    FUN_00fcebf4(auStack_18,lVar4,2);
  }
  local_44 = 1;
  local_50 = 0;
  uVar3 = FUN_00fd7e34(param_2);
  do {
    uVar3 = (int)lVar1 - 1U & uVar3;
    lVar4 = lVar6 + (ulong)uVar3 * 0x28;
    if (*(long *)(param_2 + 8) == *(long *)(lVar4 + 8)) {
      if (lVar5 == *(long *)(param_2 + 8)) {
        cVar2 = FUN_00fd4970(param_2 + 8,lVar4 + 8);
      }
      else {
        cVar2 = FUN_00fce01c();
      }
      if (cVar2 != '\0') {
        *param_3 = lVar4;
        goto LAB_00e924e8;
      }
    }
    cVar2 = FUN_00e8e910(lVar4,auStack_40);
    if (cVar2 != '\0') {
      cVar2 = '\0';
      if (local_50 == 0) {
        local_50 = lVar4;
      }
      *param_3 = local_50;
LAB_00e924e8:
      FUN_005deeac(auStack_18);
      FUN_005deeac(auStack_38);
      return cVar2;
    }
    cVar2 = FUN_00e8e910(lVar4,auStack_20);
    uVar3 = local_44 + uVar3;
    if ((cVar2 != '\0') && (local_50 == 0)) {
      local_50 = lVar4;
    }
    local_44 = local_44 + 1;
  } while( true );
}

