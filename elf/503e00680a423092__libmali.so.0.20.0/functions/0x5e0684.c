// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_005e0684
// address: 0x5e0684
// body: available
// range: 0x5e0684-0x5e0857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_005e0684(long *param_1,ulong *param_2)

{
  uint uVar1;
  ushort uVar2;
  code *pcVar3;
  uint uVar4;
  ushort *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  
  uVar8 = *param_2;
  uVar11 = uVar8 & 0xfffffffffffffff8;
  lVar6 = *param_1;
  uVar1 = *(uint *)(*(long *)(lVar6 + 8) + 0x38);
  lVar7 = *(long *)(*(long *)(lVar6 + 8) + 0x28);
  if (uVar1 != 0) {
    uVar4 = ((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar1 - 1;
    lVar10 = (ulong)uVar4 * 0x18;
    if (uVar11 == *(ulong *)(lVar7 + lVar10)) {
LAB_005e06d4:
      if (lVar7 + lVar10 != lVar7 + (ulong)uVar1 * 0x18) {
        if (lVar6 == *(long *)(lVar7 + lVar10 + 8)) {
          uVar8 = uVar8 >> 1 & 3;
          lVar6 = *(long *)(lVar6 + 0xa50);
          lVar7 = *(long *)(lVar6 + 0x18);
          if (1 < (int)uVar8 - 1U && uVar8 != 0) {
            return 0;
          }
          if ((ulong)*(uint *)(uVar11 + 0xd8) <
              (ulong)((*(long *)(lVar6 + 0x8a0) - *(long *)(lVar6 + 0x898) >> 3) *
                     -0x7b425ed097b425ed)) {
            uVar8 = (ulong)*(ushort *)
                            (*(long *)(lVar6 + 0x898) + (ulong)*(uint *)(uVar11 + 0xd8) * 0xd8);
          }
          else {
            uVar8 = FUN_005dfe88(uVar11);
          }
          if ((((uint)uVar8 & 0x1f) < 0x10) && ((uVar8 >> 7 & 1) != 0)) {
            uVar1 = *(uint *)(*(long *)(*(long *)(uVar11 + 8) + 0x28) + (uVar8 >> 8 & 3) * 0x20 + 4)
            ;
            if (lVar7 == 0) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1000,0x5e0844);
              (*pcVar3)();
            }
            uVar4 = uVar1 & 0xffff;
            puVar5 = (ushort *)
                     (*(long *)(lVar7 + 0x38) +
                     (ulong)*(uint *)(*(long *)(lVar7 + 8) + (ulong)uVar1 * 0x18 + 4) * 2);
            while (puVar5 != (ushort *)0x0) {
              if (uVar4 == (uint)param_2[1]) {
                return 1;
              }
              uVar2 = *puVar5;
              uVar4 = uVar2 + uVar4 & 0xffff;
              puVar5 = puVar5 + 1;
              if (uVar2 == 0) {
                puVar5 = (ushort *)0x0;
              }
            }
          }
        }
        return 0;
      }
    }
    else if (*(ulong *)(lVar7 + lVar10) != 0xfffffffffffffff8) {
      iVar9 = 1;
      do {
        uVar4 = uVar4 + iVar9;
        iVar9 = iVar9 + 1;
        uVar4 = uVar4 & uVar1 - 1;
        lVar10 = (ulong)uVar4 * 0x18;
        if (uVar11 == *(ulong *)(lVar7 + lVar10)) goto LAB_005e06d4;
      } while (*(ulong *)(lVar7 + lVar10) != 0xfffffffffffffff8);
    }
  }
  return 0;
}

