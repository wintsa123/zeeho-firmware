// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0075c890
// address: 0x75c890
// body: available
// range: 0x75c890-0x75ca07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0075c890(long param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined1 auStack_38 [24];
  undefined1 auStack_20 [8];
  long local_18;
  long local_10;
  
  FUN_00fd1da8(auStack_38);
  uVar2 = FUN_00fcdbf8();
  FUN_00fd5fac(&local_18,auStack_38,uVar2);
  FUN_00fce240(auStack_38);
  FUN_00fd6248(auStack_20,*(undefined8 *)(param_1 + 0x20),0,auStack_38);
  uVar1 = FUN_00e8ef9c(param_1,auStack_20);
  lVar3 = FUN_00fcdc28();
  if (local_18 == lVar3) {
    if (local_10 != 0) {
      lVar3 = local_10 + *(long *)(local_10 + -8) * 0x20;
      while (lVar7 = lVar3, local_10 != lVar3) {
        while (lVar3 = lVar7 + -0x20, local_18 != *(long *)(lVar7 + -0x18)) {
          FUN_00fce240(lVar7 + -0x18);
          lVar7 = lVar3;
          if (local_10 == lVar3) goto LAB_0075c968;
        }
        lVar7 = *(long *)(lVar7 + -0x10);
        if (lVar7 != 0) {
          lVar5 = lVar7 + *(long *)(lVar7 + -8) * 0x20;
          while (lVar6 = lVar5, lVar7 != lVar5) {
            while (lVar5 = lVar6 + -0x20, local_18 != *(long *)(lVar6 + -0x18)) {
              FUN_00fce240(lVar6 + -0x18);
              lVar6 = lVar5;
              if (lVar7 == lVar5) goto LAB_0075c9c4;
            }
            lVar6 = *(long *)(lVar6 + -0x10);
            if (lVar6 != 0) {
              for (lVar4 = lVar6 + *(long *)(lVar6 + -8) * 0x20; lVar6 != lVar4;
                  lVar4 = lVar4 + -0x20) {
                FUN_005deeac(lVar4 + -0x18);
              }
              operator_delete__((void *)(lVar6 + -8));
            }
          }
LAB_0075c9c4:
          operator_delete__((void *)(lVar7 + -8));
        }
      }
LAB_0075c968:
      operator_delete__((void *)(local_10 + -8));
      return uVar1;
    }
  }
  else {
    FUN_00fce240(&local_18);
  }
  return uVar1;
}

