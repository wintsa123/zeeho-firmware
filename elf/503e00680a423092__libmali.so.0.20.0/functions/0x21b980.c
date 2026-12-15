// 功能：功能未能确认；函数体调用了 FUN_00be1d30、FUN_00be5360。
// rea decompile_all
// name: FUN_0021b980
// address: 0x21b980
// body: available
// range: 0x21b980-0x21bae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0021b980(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long local_80;
  int local_74;
  undefined1 *local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 auStack_50 [32];
  undefined1 *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  lVar1 = param_1[2];
  lVar7 = *param_1;
  if ((int)lVar1 == 0) {
    *param_3 = 0;
    cVar2 = '\0';
  }
  else {
    local_60 = auStack_50;
    local_30 = (undefined1 *)0xffffffffffffffff;
    local_74 = 1;
    local_58 = 0;
    local_54 = 4;
    local_80 = 0;
    FUN_00be1d30(&local_60,&local_30);
    local_30 = auStack_20;
    local_28 = 0;
    local_24 = 4;
    FUN_00be1d30(&local_30);
    uVar4 = FUN_00be5360(*param_2,*param_2 + (ulong)*(uint *)(param_2 + 1) * 8);
    while( true ) {
      uVar4 = (int)lVar1 - 1U & uVar4;
      lVar6 = lVar7 + (ulong)uVar4 * 0x38;
      cVar2 = FUN_00be33b4(param_2,lVar6);
      lVar5 = lVar6;
      if (cVar2 != '\0') break;
      cVar3 = FUN_00be33b4(lVar6,&local_60);
      if (cVar3 != '\0') {
        lVar5 = local_80;
        if (local_80 == 0) {
          lVar5 = lVar6;
        }
        break;
      }
      cVar2 = FUN_00be33b4(lVar6,&local_30);
      uVar4 = local_74 + uVar4;
      local_74 = local_74 + 1;
      if ((cVar2 == '\0') || (local_80 != 0)) {
        lVar6 = local_80;
      }
      local_80 = lVar6;
    }
    *param_3 = lVar5;
    FUN_00be1d18(&local_30);
    FUN_00be1d18(&local_60);
  }
  return cVar2;
}

