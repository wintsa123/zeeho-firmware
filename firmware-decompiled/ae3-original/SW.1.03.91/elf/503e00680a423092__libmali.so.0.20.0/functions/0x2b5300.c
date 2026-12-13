// 功能：功能未能确认；可见对 fegetround、fesetround 的调用。
// rea decompile_all
// name: FUN_002b5300
// address: 0x2b5300
// body: available
// range: 0x2b5300-0x2b5413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002b5300(ulong param_1,long param_2,int param_3)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  float fVar7;
  
  uVar4 = param_1;
  if (param_3 != 0) {
    lVar6 = 0;
    lVar1 = (ulong)(param_3 - 1) + 1;
    do {
      while( true ) {
        fVar7 = *(float *)(param_2 + lVar6 * 4);
        iVar2 = fegetround();
        if (iVar2 == 0) {
          uVar3 = 0;
        }
        else {
          fesetround(0);
          uVar3 = fesetround(iVar2);
        }
        uVar5 = 0x8000000000000000;
        if (-9.223372e+18 < (float)(int)fVar7) break;
LAB_002b5338:
        *(undefined8 *)(param_1 + lVar6 * 8) = uVar5;
        lVar6 = lVar6 + 1;
        if (lVar6 == lVar1) {
          return (ulong)uVar3;
        }
      }
      fVar7 = *(float *)(param_2 + lVar6 * 4);
      iVar2 = fegetround();
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        fesetround(0);
        uVar3 = fesetround(iVar2);
      }
      uVar5 = 0x7fffffffffffffff;
      if (9.223372e+18 < (float)(int)fVar7) goto LAB_002b5338;
      fVar7 = *(float *)(param_2 + lVar6 * 4);
      iVar2 = fegetround();
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        fesetround(0);
        uVar3 = fesetround(iVar2);
      }
      uVar4 = (ulong)uVar3;
      *(long *)(param_1 + lVar6 * 8) = (long)(float)(int)fVar7;
      lVar6 = lVar6 + 1;
    } while (lVar6 != lVar1);
  }
  return uVar4;
}

