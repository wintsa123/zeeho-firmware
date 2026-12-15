// 功能：功能未能确认；可见将 param_3 写入 param_2 偏移 0x74 处的操作。
// rea decompile_all
// name: FUN_00340b40
// address: 0x340b40
// body: available
// range: 0x340b40-0x340cef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00340b40(undefined8 param_1,long param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  
  uVar2 = *(uint *)(param_2 + 0x74);
  if (uVar2 == param_3) {
    return 0;
  }
  if (param_3 < uVar2) {
    lVar6 = *(long *)(param_2 + 0x78);
    if (*(long *)(param_2 + 0x68) == 0) {
      uVar8 = 2;
    }
    else {
      pthread_mutex_lock((pthread_mutex_t *)(*(long *)(param_2 + 0x68) + 0x18));
      uVar5 = param_3;
      do {
        uVar3 = (ulong)uVar5;
        uVar5 = uVar5 + 1;
        FUN_003420c0(lVar6 + uVar3 * 0x4e88);
      } while (uVar5 < uVar2);
      uVar8 = 0;
      pthread_mutex_unlock((pthread_mutex_t *)(*(long *)(param_2 + 0x68) + 0x18));
    }
  }
  else {
    lVar6 = FUN_003a45c0(param_1,param_3 * 0x4e88);
    if (lVar6 == 0) {
      uVar8 = 2;
      param_3 = uVar2;
    }
    else {
      lVar7 = *(long *)(param_2 + 0x78);
      if (uVar2 != 0) {
        lVar4 = 0;
        pthread_mutex_lock((pthread_mutex_t *)(*(long *)(param_2 + 0x68) + 0x18));
        do {
          FUN_003420a0(lVar6 + lVar4,lVar7 + lVar4);
          lVar4 = lVar4 + 0x4e88;
        } while (lVar4 != (ulong)(uVar2 - 1) * 0x4e88 + 0x4e88);
        pthread_mutex_unlock((pthread_mutex_t *)(*(long *)(param_2 + 0x68) + 0x18));
      }
      *(long *)(param_2 + 0x78) = lVar6;
      uVar8 = 0;
      FUN_003a4640(lVar7);
    }
    if (uVar2 != 0) {
      lVar7 = lVar6;
      uVar5 = 0;
      do {
        FUN_00349c00(lVar7);
        uVar1 = uVar5 + 1;
        FUN_00349be0(lVar7,uVar5,param_2 + 0x80);
        lVar7 = lVar7 + 0x4e88;
        uVar5 = uVar1;
      } while (uVar1 != uVar2);
    }
    if (uVar2 < param_3) {
      do {
        uVar5 = uVar2 + 1;
        FUN_003420e0(lVar6 + (ulong)uVar2 * 0x4e88,*(undefined4 *)(param_2 + 0x70),uVar2,
                     param_2 + 0x80);
        uVar2 = uVar5;
      } while (uVar5 < param_3);
    }
  }
  *(uint *)(param_2 + 0x74) = param_3;
  return uVar8;
}

