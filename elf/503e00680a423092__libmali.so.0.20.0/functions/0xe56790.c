// 功能：功能未能确认；函数体调用了 FUN_00ecef9c。
// rea decompile_all
// name: FUN_00e56790
// address: 0xe56790
// body: available
// range: 0xe56790-0xe56907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00e56790(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  
  uVar3 = FUN_00ecef9c(param_2);
  if (1 < uVar3) {
    if (*(char *)(param_2 + 0x10) == '\x1a') {
      uVar3 = *(uint *)(param_1 + 0x88);
      uVar6 = *(ulong *)(param_2 + -0x48);
      lVar7 = *(long *)(param_1 + 0x78);
      if (uVar3 != 0) {
        uVar5 = (ulong)(((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9) & uVar3 - 1);
        lVar2 = uVar5 * 8;
        uVar8 = *(ulong *)(lVar7 + uVar5 * 8);
        if (uVar6 == uVar8) {
LAB_00e5680c:
          return lVar7 + lVar2 != lVar7 + (ulong)uVar3 * 8;
        }
        if (uVar8 != 0xfffffffffffffff8) {
          iVar4 = 1;
          do {
            uVar1 = (int)uVar5 + iVar4;
            iVar4 = iVar4 + 1;
            uVar5 = (ulong)(uVar1 & uVar3 - 1);
            lVar2 = uVar5 * 8;
            if (uVar6 == *(ulong *)(lVar7 + lVar2)) goto LAB_00e5680c;
          } while (*(ulong *)(lVar7 + lVar2) != 0xfffffffffffffff8);
        }
      }
    }
    else if (*(char *)(param_2 + 0x10) == '\x1b') {
      if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
        puVar9 = (ulong *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
      }
      else {
        puVar9 = *(ulong **)(param_2 + -8);
      }
      uVar3 = *(uint *)(param_1 + 0x88);
      uVar6 = *puVar9;
      lVar7 = *(long *)(param_1 + 0x78);
      if (uVar3 != 0) {
        uVar5 = (ulong)(((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9) & uVar3 - 1);
        lVar2 = uVar5 * 8;
        uVar8 = *(ulong *)(lVar7 + uVar5 * 8);
        if (uVar6 == uVar8) {
LAB_00e56878:
          return lVar7 + lVar2 != lVar7 + (ulong)uVar3 * 8;
        }
        if (uVar8 != 0xfffffffffffffff8) {
          iVar4 = 1;
          do {
            uVar1 = (int)uVar5 + iVar4;
            iVar4 = iVar4 + 1;
            uVar5 = (ulong)(uVar1 & uVar3 - 1);
            lVar2 = uVar5 * 8;
            if (uVar6 == *(ulong *)(lVar7 + lVar2)) goto LAB_00e56878;
          } while (*(ulong *)(lVar7 + lVar2) != 0xfffffffffffffff8);
        }
      }
    }
  }
  return false;
}

