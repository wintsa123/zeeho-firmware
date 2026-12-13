// 功能：功能未能确认；函数体调用了 FUN_003a47e0、FUN_003a60e0。
// rea decompile_all
// name: FUN_0033e360
// address: 0x33e360
// body: available
// range: 0x33e360-0x33e4b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033e360(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [8];
  
  lVar1 = param_1 + 0x140;
  lVar2 = param_1 + 8;
  lVar3 = FUN_003a47e0(lVar1);
  if (lVar3 != 0) {
    lVar5 = param_2[3];
    param_2[3] = lVar3;
    lVar3 = FUN_003a60e0(lVar2);
    if (lVar3 != 0) {
      lVar6 = *param_2;
      *param_2 = lVar3;
      lVar3 = FUN_003a60e0(param_1 + 0x278);
      if (lVar3 != 0) {
        lVar7 = param_2[1];
        param_2[1] = lVar3;
        lVar3 = FUN_003a60e0(param_1 + 0x3b0);
        if (lVar3 != 0) {
          lVar4 = param_2[2];
          param_2[2] = lVar3;
          if (lVar7 != 0) {
            FUN_003a6100(lVar7);
          }
          if (lVar4 != 0) {
            FUN_003a6100(lVar4);
          }
          if (lVar6 != 0) {
            FUN_003a6100(lVar6);
          }
          if (lVar5 != 0) {
            FUN_003a4800(lVar5);
          }
          goto LAB_0033e480;
        }
      }
    }
  }
  FUN_003a4700(lVar1,auStack_8);
  FUN_003a5f60(lVar2,auStack_20);
  FUN_003a5f60(param_1 + 0x278,auStack_18);
  FUN_003a5f60(param_1 + 0x3b0,auStack_10);
LAB_0033e480:
  FUN_003a46c0(lVar1);
  FUN_003a5f80(lVar2);
  FUN_003a5f80(param_1 + 0x278);
  FUN_003a5f80(param_1 + 0x3b0);
  return;
}

