// 功能：功能未能确认；函数体调用了 FUN_00ffe354。
// rea decompile_all
// name: FUN_009ee3a0
// address: 0x9ee3a0
// body: available
// range: 0x9ee3a0-0x9ee593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009ee3a0(long *param_1,ulong param_2)

{
  ulong *puVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  uint uVar11;
  
  uVar6 = *(uint *)(param_1 + 2);
  uVar11 = (uint)(param_2 >> 1) & 3;
  lVar8 = (ulong)(uVar6 - 1) * 0x10;
  iVar10 = (*(int *)(*param_1 + 0x50) + -1) - (uVar6 - 1);
  uVar7 = *(ulong *)(*(long *)(param_1[1] + lVar8) + (ulong)*(uint *)(param_1[1] + lVar8 + 0xc) * 8)
  ;
  if (iVar10 != 0) {
    do {
      uVar9 = uVar7 & 0xffffffffffffffc0;
      uVar3 = uVar11 | *(uint *)((param_2 & 0xfffffffffffffff8) + 0x18);
      if (uVar3 < (*(uint *)((*(ulong *)(uVar9 + 0x60) & 0xfffffffffffffff8) + 0x18) |
                  (uint)(*(ulong *)(uVar9 + 0x60) >> 1) & 3)) {
        lVar8 = 0;
        uVar4 = 0;
      }
      else {
        uVar5 = 0;
        do {
          uVar4 = (int)uVar5 + 1;
          uVar5 = (ulong)uVar4;
          uVar2 = *(ulong *)(uVar9 + (uVar5 + 0xc) * 8);
        } while ((*(uint *)((uVar2 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar2 >> 1) & 3) <= uVar3)
        ;
        lVar8 = uVar5 << 3;
      }
      if (*(uint *)((long)param_1 + 0x14) <= uVar6) {
        FUN_00ffe354(param_1 + 1,param_1 + 3,0,0x10);
        uVar6 = *(uint *)(param_1 + 2);
      }
      puVar1 = (ulong *)(param_1[1] + (ulong)uVar6 * 0x10);
      iVar10 = iVar10 + -1;
      *puVar1 = uVar9;
      puVar1[1] = CONCAT44(uVar4,((uint)uVar7 & 0x3f) + 1);
      uVar6 = (int)param_1[2] + 1;
      *(uint *)(param_1 + 2) = uVar6;
      uVar7 = *(ulong *)(uVar9 + lVar8);
    } while (iVar10 != 0);
  }
  uVar5 = uVar7 & 0xffffffffffffffc0;
  uVar9 = 0;
  uVar3 = 0;
  uVar4 = *(uint *)((*(ulong *)(uVar5 + 8) & 0xfffffffffffffff8) + 0x18) |
          (uint)(*(ulong *)(uVar5 + 8) >> 1) & 3;
  while (uVar4 <= (uVar11 | *(uint *)((param_2 & 0xfffffffffffffff8) + 0x18))) {
    uVar3 = (int)uVar9 + 1;
    uVar9 = (ulong)uVar3;
    uVar2 = *(ulong *)(uVar5 + uVar9 * 0x10 + 8);
    uVar4 = *(uint *)((uVar2 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar2 >> 1) & 3;
  }
  if (*(uint *)((long)param_1 + 0x14) <= uVar6) {
    FUN_00ffe354(param_1 + 1,param_1 + 3,0,0x10);
    uVar6 = *(uint *)(param_1 + 2);
  }
  puVar1 = (ulong *)(param_1[1] + (ulong)uVar6 * 0x10);
  *puVar1 = uVar5;
  puVar1[1] = CONCAT44(uVar3,((uint)uVar7 & 0x3f) + 1);
  *(int *)(param_1 + 2) = (int)param_1[2] + 1;
  return;
}

