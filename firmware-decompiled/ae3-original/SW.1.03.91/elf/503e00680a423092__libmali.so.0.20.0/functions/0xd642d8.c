// 功能：功能未能确认；函数体调用了 FUN_00d641d4。
// rea decompile_all
// name: FUN_00d642d8
// address: 0xd642d8
// body: available
// range: 0xd642d8-0xd6452b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d642d8(long *param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5,
                 ulong param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  ulong *puVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  uVar2 = *(uint *)(param_1 + 2);
  lVar10 = *param_1;
  if (uVar2 == 0) {
    lVar5 = 0;
  }
  else {
    uVar3 = uVar2 - 1;
    uVar4 = (ulong)(uVar3 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    lVar9 = uVar4 * 0x20;
    if (param_2 == *(ulong *)(lVar10 + lVar9)) {
LAB_00d64314:
      lVar9 = lVar10 + lVar9;
      lVar8 = lVar10 + (ulong)uVar2 * 0x20;
      if (lVar9 == lVar8) {
        lVar5 = 0;
      }
      else {
        lVar5 = 0;
        if ((uint)param_3 <
            (uint)((int)(*(long *)(lVar9 + 0x10) - *(long *)(lVar9 + 8) >> 3) * -0x49249249)) {
          lVar5 = *(long *)(lVar9 + 8) + (param_3 & 0xffffffff) * 0x38;
        }
      }
    }
    else {
      if (*(ulong *)(lVar10 + lVar9) != 0xfffffffffffffff8) {
        iVar7 = 1;
        do {
          uVar1 = (int)uVar4 + iVar7;
          iVar7 = iVar7 + 1;
          uVar4 = (ulong)(uVar1 & uVar3);
          lVar9 = uVar4 * 0x20;
          if (param_2 == *(ulong *)(lVar10 + lVar9)) goto LAB_00d64314;
        } while (*(ulong *)(lVar10 + lVar9) != 0xfffffffffffffff8);
      }
      lVar8 = lVar10 + (ulong)uVar2 * 0x20;
      lVar5 = 0;
    }
    uVar4 = (ulong)(((uint)(param_4 >> 4) & 0xfffffff ^ (uint)param_4 >> 9) & uVar3);
    lVar9 = uVar4 * 0x20;
    if (param_4 == *(ulong *)(lVar10 + lVar9)) {
LAB_00d64378:
      lVar10 = lVar10 + lVar9;
      lVar9 = 0;
      if ((lVar10 != lVar8) &&
         ((uint)param_5 <
          (uint)((int)(*(long *)(lVar10 + 0x10) - *(long *)(lVar10 + 8) >> 3) * -0x49249249))) {
        lVar9 = *(long *)(lVar10 + 8) + (param_5 & 0xffffffff) * 0x38;
      }
      goto LAB_00d643b0;
    }
    if (*(ulong *)(lVar10 + lVar9) != 0xfffffffffffffff8) {
      iVar7 = 1;
      do {
        uVar2 = (int)uVar4 + iVar7;
        iVar7 = iVar7 + 1;
        uVar4 = (ulong)(uVar2 & uVar3);
        lVar9 = uVar4 * 0x20;
        if (param_4 == *(ulong *)(lVar10 + lVar9)) goto LAB_00d64378;
      } while (*(ulong *)(lVar10 + lVar9) != 0xfffffffffffffff8);
      lVar9 = 0;
      goto LAB_00d643b0;
    }
  }
  lVar9 = 0;
LAB_00d643b0:
  puVar6 = *(ulong **)(lVar5 + 8);
  if (puVar6 == *(ulong **)(lVar5 + 0x10)) {
    local_18 = param_4;
    local_10 = param_5;
    local_8 = param_6;
    FUN_00d641d4(lVar5,&local_18);
  }
  else {
    lVar10 = 0;
    if (puVar6 != (ulong *)0x0) {
      *puVar6 = param_4;
      puVar6[1] = param_5;
      puVar6[2] = param_6;
      lVar10 = *(long *)(lVar5 + 8);
    }
    *(long *)(lVar5 + 8) = lVar10 + 0x18;
  }
  puVar6 = *(ulong **)(lVar9 + 0x20);
  if (puVar6 == *(ulong **)(lVar9 + 0x28)) {
    local_18 = param_2;
    local_10 = param_3;
    local_8 = param_6;
    FUN_00d641d4(lVar9 + 0x18,&local_18);
  }
  else {
    lVar10 = 0;
    if (puVar6 != (ulong *)0x0) {
      *puVar6 = param_2;
      puVar6[1] = param_3;
      puVar6[2] = param_6;
      lVar10 = *(long *)(lVar9 + 0x20);
    }
    *(long *)(lVar9 + 0x20) = lVar10 + 0x18;
  }
  return;
}

