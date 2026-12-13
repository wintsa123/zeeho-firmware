// 功能：功能未能确认；可见将 param_4 写入 param_3 偏移 8 处的操作。
// rea decompile_all
// name: FUN_0033bd40
// address: 0x33bd40
// body: available
// range: 0x33bd40-0x33be9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0033bd40(undefined8 param_1,long *param_2,long param_3,uint param_4)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  uVar3 = *(uint *)(param_3 + 8);
  if (uVar3 == param_4) {
    return 0;
  }
  if (param_4 < uVar3) {
    lVar7 = *(long *)(param_3 + 0x10);
    if (*param_2 != 0) {
      pthread_mutex_lock((pthread_mutex_t *)(*param_2 + 0x18));
      uVar6 = param_4;
      do {
        uVar4 = (ulong)uVar6;
        uVar6 = uVar6 + 1;
        FUN_0034e1c0(lVar7 + uVar4 * 0xe0);
      } while (uVar6 < uVar3);
      pthread_mutex_unlock((pthread_mutex_t *)(*param_2 + 0x18));
      uVar5 = 0;
      goto LAB_0033bdb4;
    }
  }
  else {
    lVar7 = FUN_003a45c0(param_1,param_4 * 0xe0);
    if (lVar7 != 0) {
      lVar9 = *(long *)(param_3 + 0x10);
      if (uVar3 != 0) {
        lVar8 = 0;
        pthread_mutex_lock((pthread_mutex_t *)(*param_2 + 0x18));
        do {
          lVar1 = lVar9 + lVar8;
          lVar2 = lVar7 + lVar8;
          lVar8 = lVar8 + 0xe0;
          FUN_0034e140(lVar2,lVar1);
        } while (lVar8 != ((ulong)(uVar3 - 1) + 1) * 0xe0);
        pthread_mutex_unlock((pthread_mutex_t *)(*param_2 + 0x18));
      }
      *(long *)(param_3 + 0x10) = lVar7;
      FUN_003a4640(lVar9);
      for (; uVar3 < param_4; uVar3 = uVar3 + 1) {
        FUN_0034e100(lVar7 + (ulong)uVar3 * 0xe0);
      }
      uVar5 = 0;
      goto LAB_0033bdb4;
    }
    param_4 = uVar3;
  }
  uVar5 = 2;
LAB_0033bdb4:
  *(uint *)(param_3 + 8) = param_4;
  return uVar5;
}

