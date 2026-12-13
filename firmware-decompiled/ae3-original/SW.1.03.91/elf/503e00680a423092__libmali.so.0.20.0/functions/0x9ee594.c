// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_009ee594
// address: 0x9ee594
// body: available
// range: 0x9ee594-0x9ee7ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009ee594(long *param_1,ulong param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  long local_10;
  uint local_4;
  
  local_10 = *param_1;
  if (*(int *)(local_10 + 0x50) != 0) {
    uVar1 = *(uint *)(local_10 + 0x54);
    if (uVar1 == 0) {
      *(undefined4 *)(param_1 + 2) = 0;
      iVar2 = *(int *)((long)param_1 + 0x14);
      local_4 = 0;
    }
    else {
      local_4 = 0;
      uVar7 = *(uint *)((*(ulong *)(local_10 + 0x28) & 0xfffffffffffffff8) + 0x18) |
              (uint)(*(ulong *)(local_10 + 0x28) >> 1) & 3;
      while (uVar7 <= (*(uint *)((param_2 & 0xfffffffffffffff8) + 0x18) | (uint)(param_2 >> 1) & 3))
      {
        local_4 = local_4 + 1;
        if (local_4 == uVar1) break;
        uVar8 = *(ulong *)(local_10 + (ulong)local_4 * 8 + 0x28);
        uVar7 = *(uint *)((uVar8 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar8 >> 1) & 3;
      }
      *(undefined4 *)(param_1 + 2) = 0;
      iVar2 = *(int *)((long)param_1 + 0x14);
    }
    if (iVar2 == 0) {
      FUN_00ffe354(param_1 + 1,param_1 + 3,0,0x10);
      lVar4 = (ulong)*(uint *)(param_1 + 2) << 4;
    }
    else {
      lVar4 = 0;
    }
    local_10 = local_10 + 8;
    lVar6 = param_1[1];
    *(long *)(lVar6 + lVar4) = local_10;
    ((long *)(lVar6 + lVar4))[1] = CONCAT44(local_4,uVar1);
    iVar2 = (int)param_1[2] + 1;
    *(int *)(param_1 + 2) = iVar2;
    if (iVar2 == 0) {
      return;
    }
    if (*(uint *)(param_1[1] + 0xc) < *(uint *)(param_1[1] + 8)) {
      FUN_009ee3a0(param_1,param_2);
      return;
    }
    return;
  }
  uVar1 = *(uint *)(local_10 + 0x54);
  if (uVar1 == 0) {
    uVar7 = 0;
  }
  else {
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = *(uint *)((param_2 & 0xfffffffffffffff8) + 0x18) | (uint)(param_2 >> 1) & 3;
    if ((*(uint *)((*(ulong *)(local_10 + 8) & 0xfffffffffffffff8) + 0x18) |
        (uint)(*(ulong *)(local_10 + 8) >> 1) & 3) <= uVar3) {
      do {
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulong)uVar7;
        if (uVar7 == uVar1) goto LAB_009ee5e8;
        uVar5 = *(ulong *)(local_10 + uVar8 * 0x10 + 8);
      } while ((*(uint *)((uVar5 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar5 >> 1) & 3) <= uVar3);
      *(undefined4 *)(param_1 + 2) = 0;
      iVar2 = *(int *)((long)param_1 + 0x14);
      goto joined_r0x009ee600;
    }
  }
LAB_009ee5e8:
  *(undefined4 *)(param_1 + 2) = 0;
  iVar2 = *(int *)((long)param_1 + 0x14);
joined_r0x009ee600:
  if (iVar2 == 0) {
    FUN_00ffe354(param_1 + 1,param_1 + 3,0,0x10);
    lVar4 = (ulong)*(uint *)(param_1 + 2) << 4;
  }
  else {
    lVar4 = 0;
  }
  lVar6 = param_1[1];
  *(long *)(lVar6 + lVar4) = local_10;
  ((long *)(lVar6 + lVar4))[1] = CONCAT44(uVar7,uVar1);
  *(int *)(param_1 + 2) = (int)param_1[2] + 1;
  return;
}

