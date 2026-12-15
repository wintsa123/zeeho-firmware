// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00d61448
// address: 0xd61448
// body: available
// range: 0xd61448-0xd616a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00d61448(long param_1,long param_2,undefined8 param_3,long *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined1 uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong *puVar10;
  int iVar11;
  ulong *local_110;
  uint local_108;
  uint local_104;
  ulong local_100 [32];
  
  local_108 = 0;
  uVar7 = *(ulong *)(param_1 + 0x28);
  local_110 = local_100;
  local_104 = 0x20;
  if (uVar7 == *(ulong *)(param_2 + 0x28)) {
    if (param_4 != (long *)0x0) {
      lVar8 = *param_4;
      if ((int)param_4[2] != 0) {
        uVar3 = (int)param_4[2] - 1;
        uVar9 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar3);
        lVar4 = uVar9 * 0x10;
        if (uVar7 == *(ulong *)(lVar8 + lVar4)) {
LAB_00d61580:
          if (*(long *)(lVar8 + lVar4 + 8) != 0) {
            return 1;
          }
        }
        else if (*(ulong *)(lVar8 + lVar4) != 0xfffffffffffffff8) {
          iVar6 = 1;
          do {
            uVar2 = (int)uVar9 + iVar6;
            iVar6 = iVar6 + 1;
            uVar9 = (ulong)(uVar2 & uVar3);
            lVar4 = uVar9 * 0x10;
            if (uVar7 == *(ulong *)(lVar8 + lVar4)) goto LAB_00d61580;
          } while (*(ulong *)(lVar8 + lVar4) != 0xfffffffffffffff8);
        }
      }
    }
    for (lVar8 = param_1 + 0x18; lVar8 != uVar7 + 0x28; lVar8 = *(long *)(lVar8 + 8)) {
      if ((lVar8 != 0) && (param_2 == lVar8 + -0x18)) {
        return 1;
      }
    }
    lVar8 = *(long *)(*(long *)(uVar7 + 0x38) + 0x50);
    if ((lVar8 != 0) && (uVar7 == lVar8 - 0x18U)) {
      return 0;
    }
    lVar8 = FUN_00e7d0bc();
    if (lVar8 == 0) {
      local_108 = 0;
    }
    else {
      iVar6 = FUN_00ecef9c();
      uVar7 = (ulong)local_108;
      if (local_104 - uVar7 < (ulong)(long)iVar6) {
        FUN_00ffe354(&local_110,local_100,(long)iVar6 + uVar7,8);
        uVar7 = (ulong)local_108;
      }
      puVar10 = local_110 + uVar7;
      if (iVar6 != 0) {
        iVar11 = 0;
        do {
          iVar1 = iVar11 + 1;
          uVar7 = FUN_00ecf01c(lVar8,iVar11);
          if (puVar10 != (ulong *)0x0) {
            *puVar10 = uVar7;
          }
          puVar10 = puVar10 + 1;
          iVar11 = iVar1;
        } while (iVar1 != iVar6);
        uVar7 = (ulong)local_108;
      }
      local_108 = (int)uVar7 + iVar6;
      if (local_108 != 0) {
        uVar7 = *(ulong *)(param_1 + 0x28);
        goto LAB_00d614a8;
      }
    }
  }
  else {
    local_108 = 1;
    local_100[0] = uVar7;
LAB_00d614a8:
    lVar8 = *(long *)(*(long *)(uVar7 + 0x38) + 0x50);
    if (lVar8 == 0) {
      uVar7 = *(ulong *)(param_2 + 0x28);
      uVar9 = 0;
    }
    else {
      uVar9 = lVar8 - 0x18;
      if (uVar7 == uVar9) {
        uVar5 = 1;
        goto LAB_00d614e4;
      }
      uVar7 = *(ulong *)(param_2 + 0x28);
    }
    if (uVar7 != uVar9) {
      uVar5 = FUN_00d60ed8(&local_110,uVar7,param_3,param_4);
      goto LAB_00d614e4;
    }
  }
  uVar5 = 0;
LAB_00d614e4:
  if (local_110 != local_100) {
    free(local_110);
  }
  return uVar5;
}

