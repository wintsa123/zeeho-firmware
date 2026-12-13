// 功能：功能未能确认；函数体调用了 FUN_00ea56c4、FUN_00976994。
// rea decompile_all
// name: FUN_00976b84
// address: 0x976b84
// body: available
// range: 0x976b84-0x976cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00976b84(long *param_1,long *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 local_18 [16];
  char local_8;
  
  if (*param_1 == *param_2) {
    lVar6 = *(long *)param_2[2];
    FUN_00ea56c4(local_18,*(undefined8 *)(*(long *)param_1[2] + 0x18),
                 *(undefined8 *)(*(long *)param_1[2] + 0x20));
    if ((local_8 != '\0') &&
       (FUN_00ea56c4(local_18,*(undefined8 *)(lVar6 + 0x18),*(undefined8 *)(lVar6 + 0x20)),
       local_8 != '\0')) {
      uVar4 = *(uint *)(param_1 + 3);
      uVar5 = *(uint *)(param_2 + 3);
      if (uVar4 != 0) {
        uVar9 = 0;
        uVar8 = 0;
        do {
          if ((uint)uVar8 < uVar5) {
            do {
              lVar6 = *(long *)(param_1[2] + uVar9 * 0x20);
              lVar7 = *(long *)(param_2[2] + uVar8 * 0x20);
              FUN_00ea56c4(local_18,*(undefined8 *)(lVar6 + 0x18),*(undefined8 *)(lVar6 + 0x20));
              uVar3 = local_18._8_8_;
              uVar2 = local_18._0_8_;
              FUN_00ea56c4(local_18,*(undefined8 *)(lVar7 + 0x18),*(undefined8 *)(lVar7 + 0x20));
              if ((uint)uVar3 + (int)uVar2 <= local_18._8_4_) {
                uVar4 = *(uint *)(param_1 + 3);
                uVar5 = *(uint *)(param_2 + 3);
                goto LAB_00976ca8;
              }
              if ((uint)uVar3 < local_18._8_4_ + local_18._0_4_) {
                return 0;
              }
              uVar5 = *(uint *)(param_2 + 3);
              uVar4 = (int)uVar8 + 1;
              uVar8 = (ulong)uVar4;
            } while (uVar4 < uVar5);
            uVar4 = *(uint *)(param_1 + 3);
          }
LAB_00976ca8:
          uVar1 = (int)uVar9 + 1;
          uVar9 = (ulong)uVar1;
        } while (uVar1 < uVar4);
      }
      FUN_00976994(param_1,param_2[2],uVar5);
      param_1[1] = param_2[1];
      return 1;
    }
  }
  return 0;
}

