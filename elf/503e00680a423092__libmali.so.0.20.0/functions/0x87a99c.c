// 功能：功能未能确认；函数体调用了 FUN_00ffe354。
// rea decompile_all
// name: FUN_0087a99c
// address: 0x87a99c
// body: available
// range: 0x87a99c-0x87abdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0087a99c(long *param_1,long param_2)

{
  ulong *puVar1;
  undefined4 uVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  
  uVar5 = *(uint *)(param_1 + 2);
  lVar7 = (ulong)(uVar5 - 1) * 0x10;
  iVar9 = (*(int *)(*param_1 + 0x88) + -1) - (uVar5 - 1);
  uVar6 = *(ulong *)(*(long *)(param_1[1] + lVar7) + (ulong)*(uint *)(param_1[1] + lVar7 + 0xc) * 8)
  ;
  if (iVar9 != 0) {
    do {
      uVar8 = uVar6 & 0xffffffffffffffc0;
      if (param_2 < *(long *)(uVar8 + 0x60)) {
        lVar7 = 0;
        uVar3 = 0;
      }
      else {
        uVar4 = 0;
        do {
          uVar3 = (int)uVar4 + 1;
          uVar4 = (ulong)uVar3;
        } while (*(long *)(uVar8 + (uVar4 + 0xc) * 8) <= param_2);
        lVar7 = uVar4 << 3;
      }
      if (*(uint *)((long)param_1 + 0x14) <= uVar5) {
        FUN_00ffe354(param_1 + 1,param_1 + 3,0,0x10);
        uVar5 = *(uint *)(param_1 + 2);
      }
      puVar1 = (ulong *)(param_1[1] + (ulong)uVar5 * 0x10);
      iVar9 = iVar9 + -1;
      *puVar1 = uVar8;
      puVar1[1] = CONCAT44(uVar3,((uint)uVar6 & 0x3f) + 1);
      uVar5 = (int)param_1[2] + 1;
      *(uint *)(param_1 + 2) = uVar5;
      uVar6 = *(ulong *)(uVar8 + lVar7);
    } while (iVar9 != 0);
  }
  uVar8 = uVar6 & 0xffffffffffffffc0;
  if (param_2 < *(long *)(uVar8 + 8)) {
    uVar2 = 0;
  }
  else if (param_2 < *(long *)(uVar8 + 0x18)) {
    uVar2 = 1;
  }
  else if (param_2 < *(long *)(uVar8 + 0x28)) {
    uVar2 = 2;
  }
  else if (param_2 < *(long *)(uVar8 + 0x38)) {
    uVar2 = 3;
  }
  else if (param_2 < *(long *)(uVar8 + 0x48)) {
    uVar2 = 4;
  }
  else if (param_2 < *(long *)(uVar8 + 0x58)) {
    uVar2 = 5;
  }
  else if (param_2 < *(long *)(uVar8 + 0x68)) {
    uVar2 = 6;
  }
  else if (param_2 < *(long *)(uVar8 + 0x78)) {
    uVar2 = 7;
  }
  else if (param_2 < *(long *)(uVar8 + 0x88)) {
    uVar2 = 8;
  }
  else {
    uVar2 = 10;
    if (param_2 < *(long *)(uVar8 + 0x98)) {
      uVar2 = 9;
    }
  }
  if (*(uint *)((long)param_1 + 0x14) <= uVar5) {
    FUN_00ffe354(param_1 + 1,param_1 + 3,0,0x10);
    uVar5 = *(uint *)(param_1 + 2);
  }
  puVar1 = (ulong *)(param_1[1] + (ulong)uVar5 * 0x10);
  *puVar1 = uVar8;
  puVar1[1] = CONCAT44(uVar2,((uint)uVar6 & 0x3f) + 1);
  *(int *)(param_1 + 2) = (int)param_1[2] + 1;
  return;
}

