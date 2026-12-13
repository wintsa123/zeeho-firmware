// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_0027dea0
// address: 0x27dea0
// body: available
// range: 0x27dea0-0x27e00f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0027dea0(long param_1,long param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  
  iVar4 = *(int *)(param_1 + 8);
  if ((1 < iVar4 - 1U) || (*(int *)(param_1 + 0x28) == 0)) {
    return 0;
  }
  uVar9 = 0;
  do {
    if (iVar4 == 1) {
      lVar7 = *(long *)(param_1 + 0x10);
      if (*(byte *)(param_1 + 0x30) <= (*(int *)(lVar7 + 0x38) == 3)) {
        lVar6 = 0;
        if (*(uint *)(param_1 + 0x20) < (uint)*(ushort *)(lVar7 + 0x5a2)) {
          bVar1 = *(byte *)(lVar7 + 0x5a1);
          if ((uint)*(byte *)(param_1 + 0x19) < (uint)bVar1) {
            bVar2 = *(byte *)(lVar7 + 0x5a0);
            if (((uint)*(byte *)(param_1 + 0x18) < (uint)bVar2) &&
               (uVar5 = (uint)*(byte *)(param_1 + 0x19) +
                        ((uint)*(byte *)(param_1 + 0x18) + (uint)bVar2 * *(uint *)(param_1 + 0x20))
                        * (uint)bVar1,
               uVar5 < (uint)*(ushort *)(lVar7 + 0x5a2) * (uint)bVar2 * (uint)bVar1)) {
              lVar6 = *(long *)(*(long *)(lVar7 + 0x5b0) + (ulong)uVar5 * 8);
            }
          }
        }
        goto LAB_0027deec;
      }
      bVar1 = *(byte *)(lVar7 + 0x5a1);
      uVar5 = uVar9;
      if (*(int *)(param_1 + 0x2c) != 0) {
        uVar5 = uVar9 + *(int *)(param_1 + 0x20);
      }
      uVar3 = 0;
      if (bVar1 != 0) {
        uVar3 = uVar5 / bVar1;
      }
      uVar8 = (uint)bVar1;
      uVar5 = uVar5 - uVar3 * uVar8;
      if ((uVar3 < *(ushort *)(lVar7 + 0x5a2)) && (uVar5 < uVar8)) {
        bVar2 = *(byte *)(lVar7 + 0x5a0);
        if (((uint)*(byte *)(param_1 + 0x18) < (uint)bVar2) &&
           (uVar5 = uVar5 + ((uint)*(byte *)(param_1 + 0x18) + uVar3 * bVar2) * uVar8,
           uVar5 < (uint)*(ushort *)(lVar7 + 0x5a2) * (uint)bVar2 * (uint)bVar1)) {
          lVar6 = *(long *)(*(long *)(lVar7 + 0x5b0) + (ulong)uVar5 * 8);
          goto LAB_0027deec;
        }
      }
LAB_0027df18:
      if (param_2 == 0) {
        return 1;
      }
    }
    else {
      if (iVar4 != 2) goto LAB_0027df18;
      lVar6 = FUN_0029e3c0(*(undefined8 *)(param_1 + 0x10));
LAB_0027deec:
      if (param_2 == lVar6) {
        return 1;
      }
    }
    uVar9 = uVar9 + 1;
    if (*(uint *)(param_1 + 0x28) <= uVar9) {
      return 0;
    }
    iVar4 = *(int *)(param_1 + 8);
  } while( true );
}

