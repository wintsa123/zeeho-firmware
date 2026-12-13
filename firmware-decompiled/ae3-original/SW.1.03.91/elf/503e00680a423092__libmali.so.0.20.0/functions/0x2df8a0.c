// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_002df8a0
// address: 0x2df8a0
// body: available
// range: 0x2df8a0-0x2dfa87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002df8a0(long param_1)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  
  lVar5 = *(long *)(param_1 + 0x79c0);
  if (((*(int *)(*(long *)(lVar5 + 0x20) + 0x584) == 0x88e4) &&
      (uVar8 = *(uint *)(param_1 + 0x79d4), (uVar8 & (*(uint *)(lVar5 + 0x5a8) ^ 0xffffffff)) == 0))
     && (*(int *)(param_1 + 0x79d8) != 0)) {
    if (uVar8 == 0) {
      return 1;
    }
    uVar8 = (uVar8 & 0xaaaaaaaa) >> 1 | (uVar8 & 0x55555555) << 1;
    uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
    uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
    uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
    uVar9 = LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10);
    if ((uint)uVar9 < 0x10) {
      lVar6 = (long)(int)(uint)uVar9;
      uVar10 = (ulong)*(byte *)(lVar5 + lVar6 * 0x28 + 0x331);
      lVar7 = lVar5 + uVar10 * 0x30;
      lVar4 = *(long *)(lVar7 + 0x28);
      if (((lVar4 != 0) && (*(int *)(lVar4 + 0x584) == 0x88e4)) && (*(int *)(lVar7 + 0x4c) == 0)) {
        while (cVar3 = FUN_002855e0(lVar4 + 0x40), cVar3 == '\0') {
          iVar1 = *(int *)(lVar5 + lVar6 * 0x28 + 0x328);
          uVar8 = (uint)uVar9;
          if (((iVar1 != 0x1406) && (iVar1 != 0x140b)) &&
             ((*(uint *)(param_1 + 0x79dc) >> (ulong)(uVar8 & 0x1f) & 1) !=
              (*(uint *)(param_1 + 0x79e0) >> (ulong)(uVar8 & 0x1f) & 1))) {
            return 0;
          }
          lVar7 = lVar5 + lVar6 * 0x28;
          bVar2 = *(byte *)(lVar7 + 0x32c);
          if (((ulong)*(uint *)(lVar7 + 0x334) + *(long *)(lVar5 + (uVar10 + 1) * 0x30 + 0x10) &
              (ulong)bVar2) != 0) {
            return 0;
          }
          if (((uint)bVar2 & *(uint *)(lVar5 + uVar10 * 0x30 + 0x48)) != 0) {
            return 0;
          }
          uVar8 = *(uint *)(param_1 + 0x79d4) &
                  (*(uint *)(param_1 + 0x79d4) - (1 << (ulong)(uVar8 + 1 & 0x1f)) ^ 0xffffffff);
          if (uVar8 == 0) {
            return 1;
          }
          uVar8 = 0x1f - (int)LZCOUNT(uVar8);
          uVar9 = (ulong)uVar8;
          if (0xf < uVar8) {
            return 0;
          }
          lVar6 = (long)(int)uVar8;
          uVar10 = (ulong)*(byte *)(lVar5 + lVar6 * 0x28 + 0x331);
          lVar7 = lVar5 + uVar10 * 0x30;
          lVar4 = *(long *)(lVar7 + 0x28);
          if (lVar4 == 0) {
            return 0;
          }
          if (*(int *)(lVar4 + 0x584) != 0x88e4) {
            return 0;
          }
          if (*(int *)(lVar7 + 0x4c) != 0) {
            return 0;
          }
        }
      }
    }
  }
  return 0;
}

