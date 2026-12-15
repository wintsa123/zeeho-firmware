// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00b0df8c
// address: 0xb0df8c
// body: available
// range: 0xb0df8c-0xb0e083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b0df8c(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  
  if (*(int *)(param_1 + 0x78) != 0) {
    lVar6 = *(long *)(param_2 + 8);
    iVar5 = *(int *)(param_2 + 0x20);
    iVar9 = (int)(*(long *)(param_2 + 0x10) - lVar6 >> 3) * -0x33333333;
    iVar3 = iVar9 - iVar5;
    if (iVar9 != iVar5) {
      iVar9 = 0;
      do {
        lVar6 = lVar6 + (ulong)(uint)(iVar9 + iVar5) * 0x28;
        if ((*(long *)(lVar6 + 8) != -1) && (uVar8 = *(ulong *)(lVar6 + 0x18), uVar8 != 0)) {
          uVar2 = *(uint *)(param_1 + 0x80);
          lVar10 = *(long *)(param_1 + 0x70);
          if (uVar2 != 0) {
            uVar7 = (ulong)(uVar2 - 1 & ((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9));
            lVar4 = uVar7 * 0x10;
            if (uVar8 == *(ulong *)(lVar10 + lVar4)) {
LAB_00b0e020:
              if (lVar10 + lVar4 != lVar10 + (ulong)uVar2 * 0x10) {
                *(char *)(lVar6 + 0x24) = (char)*(undefined4 *)(lVar10 + lVar4 + 8);
              }
            }
            else if (*(ulong *)(lVar10 + lVar4) != 0xfffffffffffffff8) {
              iVar5 = 1;
              do {
                uVar1 = (int)uVar7 + iVar5;
                iVar5 = iVar5 + 1;
                uVar7 = (ulong)(uVar1 & uVar2 - 1);
                lVar4 = uVar7 * 0x10;
                if (uVar8 == *(ulong *)(lVar10 + lVar4)) goto LAB_00b0e020;
              } while (*(ulong *)(lVar10 + lVar4) != 0xfffffffffffffff8);
            }
          }
        }
        iVar9 = iVar9 + 1;
        if (iVar9 == iVar3) {
          return;
        }
        iVar5 = *(int *)(param_2 + 0x20);
        lVar6 = *(long *)(param_2 + 8);
      } while( true );
    }
  }
  return;
}

