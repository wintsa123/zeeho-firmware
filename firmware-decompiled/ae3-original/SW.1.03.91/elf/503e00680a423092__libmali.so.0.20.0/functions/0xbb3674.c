// 功能：功能未能确认；函数体调用了 FUN_00bb30d0、FUN_00fd9598。
// rea decompile_all
// name: FUN_00bb3674
// address: 0xbb3674
// body: available
// range: 0xbb3674-0xbb388b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00bb3674(long param_1,long param_2,long param_3,long param_4,long param_5)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  
  if (param_1 == param_2) {
LAB_00bb3764:
    lVar4 = param_4 - param_3 >> 3;
    if (0 < lVar4 * -0x30c30c30c30c30c3) {
      lVar4 = param_5 + lVar4 * 8;
      do {
        lVar2 = param_5 + 0xa8;
        FUN_00bb30d0(param_5,param_3);
        *(undefined8 *)(param_5 + 0x90) = *(undefined8 *)(param_3 + 0x90);
        *(undefined8 *)(param_5 + 0x98) = *(undefined8 *)(param_3 + 0x98);
        *(undefined4 *)(param_5 + 0xa0) = *(undefined4 *)(param_3 + 0xa0);
        param_5 = lVar2;
        param_3 = param_3 + 0xa8;
      } while (lVar2 != lVar4);
      return lVar4;
    }
  }
  else {
    if (param_3 == param_4) {
      lVar2 = (param_2 - param_1 >> 3) * -0x30c30c30c30c30c3;
      lVar4 = param_5;
      if (lVar2 < 1) {
        return param_5;
      }
    }
    else {
      do {
        lVar2 = **(long **)(param_3 + 0x90);
        lVar4 = **(long **)(param_1 + 0x90);
        if (lVar2 == lVar4) {
          uVar1 = FUN_00fd9598(*(long **)(param_3 + 0x90) + 3,*(long **)(param_1 + 0x90) + 3);
          uVar3 = (uint)(uVar1 >> 0x1f) & 1;
        }
        else {
          uVar3 = (uint)(*(uint *)(lVar2 + 8) >> 8 < *(uint *)(lVar4 + 8) >> 8);
        }
        if (uVar3 == 0) {
          FUN_00bb30d0(param_5,param_1);
          *(undefined8 *)(param_5 + 0x90) = *(undefined8 *)(param_1 + 0x90);
          *(undefined8 *)(param_5 + 0x98) = *(undefined8 *)(param_1 + 0x98);
          *(undefined4 *)(param_5 + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
          param_1 = param_1 + 0xa8;
        }
        else {
          FUN_00bb30d0(param_5,param_3);
          *(undefined8 *)(param_5 + 0x90) = *(undefined8 *)(param_3 + 0x90);
          *(undefined8 *)(param_5 + 0x98) = *(undefined8 *)(param_3 + 0x98);
          *(undefined4 *)(param_5 + 0xa0) = *(undefined4 *)(param_3 + 0xa0);
          param_3 = param_3 + 0xa8;
        }
        if (param_1 == param_2) {
          param_5 = param_5 + 0xa8;
          goto LAB_00bb3764;
        }
        param_5 = param_5 + 0xa8;
      } while (param_4 != param_3);
      lVar2 = (param_2 - param_1 >> 3) * -0x30c30c30c30c30c3;
      lVar4 = param_5;
      if (lVar2 < 1) {
        return param_5;
      }
    }
    param_5 = lVar4 + lVar2 * 0xa8;
    do {
      lVar2 = lVar4 + 0xa8;
      FUN_00bb30d0(lVar4,param_1);
      *(undefined8 *)(lVar4 + 0x90) = *(undefined8 *)(param_1 + 0x90);
      *(undefined8 *)(lVar4 + 0x98) = *(undefined8 *)(param_1 + 0x98);
      *(undefined4 *)(lVar4 + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
      param_1 = param_1 + 0xa8;
      lVar4 = lVar2;
    } while (lVar2 != param_5);
  }
  return param_5;
}

