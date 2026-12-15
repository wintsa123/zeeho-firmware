// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_009ed4bc
// address: 0x9ed4bc
// body: available
// range: 0x9ed4bc-0x9ed617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009ed4bc(long *param_1)

{
  ulong *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  
  lVar6 = *param_1;
  if (*(int *)(lVar6 + 0x50) == 0) {
    uVar5 = *(uint *)(lVar6 + 0x54);
    *(undefined4 *)(param_1 + 2) = 0;
    iVar2 = *(int *)((long)param_1 + 0x14);
  }
  else {
    uVar5 = *(uint *)(lVar6 + 0x54);
    lVar6 = lVar6 + 8;
    *(undefined4 *)(param_1 + 2) = 0;
    iVar2 = *(int *)((long)param_1 + 0x14);
  }
  lVar7 = 0;
  if (iVar2 == 0) {
    FUN_00ffe354(param_1 + 1,param_1 + 3,0,0x10);
    lVar7 = (ulong)*(uint *)(param_1 + 2) << 4;
  }
  lVar8 = param_1[1];
  *(long *)(lVar8 + lVar7) = lVar6;
  ((long *)(lVar8 + lVar7))[1] = (ulong)uVar5;
  uVar3 = *(uint *)(param_1 + 2);
  uVar5 = uVar3 + 1;
  *(uint *)(param_1 + 2) = uVar5;
  uVar4 = *(uint *)(*param_1 + 0x50);
  if ((uVar4 != 0) && (uVar3 < uVar4)) {
    do {
      lVar6 = param_1[1];
      uVar9 = *(ulong *)(*(long *)(lVar6 + (ulong)uVar3 * 0x10) +
                        (ulong)*(uint *)(lVar6 + (ulong)uVar3 * 0x10 + 0xc) * 8);
      if (*(uint *)((long)param_1 + 0x14) <= uVar5) {
        FUN_00ffe354(param_1 + 1,param_1 + 3,0,0x10);
        uVar5 = *(uint *)(param_1 + 2);
        lVar6 = param_1[1];
      }
      puVar1 = (ulong *)(lVar6 + (ulong)uVar5 * 0x10);
      *puVar1 = uVar9 & 0xffffffffffffffc0;
      puVar1[1] = (ulong)(((uint)uVar9 & 0x3f) + 1);
      uVar3 = *(uint *)(param_1 + 2);
      uVar5 = uVar3 + 1;
      *(uint *)(param_1 + 2) = uVar5;
    } while (uVar3 < uVar4);
  }
  return;
}

