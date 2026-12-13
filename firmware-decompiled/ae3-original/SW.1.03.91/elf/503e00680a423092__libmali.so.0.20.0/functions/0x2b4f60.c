// 功能：功能未能确认；可见对 LZCOUNT、fegetround 的调用。
// rea decompile_all
// name: FUN_002b4f60
// address: 0x2b4f60
// body: available
// range: 0x2b4f60-0x2b50b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b4f60(long param_1,long param_2,int param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  float fVar9;
  
  if (param_3 != 0) {
    lVar8 = 0;
    lVar1 = (ulong)(param_3 - 1) + 1;
    do {
      while( true ) {
        uVar6 = *(uint *)(param_2 + lVar8 * 4);
        fVar9 = 0.0;
        if (uVar6 != 0) {
          if ((int)uVar6 < 0) {
            uVar6 = -uVar6;
            uVar7 = 0x80000000;
          }
          else {
            uVar7 = 0;
          }
          uVar4 = (uint)LZCOUNT(uVar6);
          uVar2 = uVar4 - 8;
          uVar6 = uVar6 & (0x80000000U >> (ulong)(uVar4 & 0x1f) ^ 0xffffffff);
          if ((int)uVar2 < 0) {
            uVar6 = (int)uVar6 >> (-uVar2 & 0x1f);
          }
          else {
            uVar6 = uVar6 << (ulong)(uVar2 & 0x1f);
          }
          fVar9 = (float)(uVar7 | (0x8e - uVar4) * 0x800000 | uVar6);
        }
        iVar3 = fegetround();
        if (iVar3 != 0) {
          fesetround(0);
          fesetround(iVar3);
        }
        fVar9 = (float)(int)fVar9;
        uVar5 = 0;
        if (0.0 < fVar9) break;
LAB_002b4fec:
        *(undefined8 *)(param_1 + lVar8 * 8) = uVar5;
        lVar8 = lVar8 + 1;
        if (lVar8 == lVar1) {
          return;
        }
      }
      iVar3 = fegetround();
      if (iVar3 != 0) {
        fesetround(0);
        fesetround(iVar3);
      }
      uVar5 = 0xffffffffffffffff;
      if (1.8446744e+19 < fVar9) goto LAB_002b4fec;
      iVar3 = fegetround();
      if (iVar3 != 0) {
        fesetround(0);
        fesetround(iVar3);
      }
      *(long *)(param_1 + lVar8 * 8) = (long)fVar9;
      lVar8 = lVar8 + 1;
    } while (lVar8 != lVar1);
  }
  return;
}

