// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_007af030
// address: 0x7af030
// body: available
// range: 0x7af030-0x7af1c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_007af030(long param_1,long *param_2)

{
  ulong *puVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  ulong *puVar9;
  long lVar10;
  long lVar11;
  uint uStack_114;
  long *local_110;
  uint local_108;
  uint local_104;
  long local_100;
  long local_f8;
  
  local_f8 = (ulong)uStack_114 << 0x20;
  local_104 = 0x10;
  local_108 = 1;
  local_110 = &local_100;
  local_100 = param_1;
  do {
    if (local_108 == 0) {
LAB_007af100:
      uVar2 = *(undefined4 *)(*param_2 + (ulong)*(uint *)(param_1 + 0xd8) * 4);
      if (local_110 != &local_100) {
        free(local_110);
      }
      return uVar2;
    }
LAB_007af074:
    lVar10 = *param_2;
    lVar11 = local_110[(ulong)local_108 * 2 + -2];
    puVar9 = *(ulong **)(lVar11 + 0x20);
    uVar6 = (ulong)*(uint *)(local_110 + (ulong)local_108 * 2 + -1);
LAB_007af094:
    if ((uint)uVar6 < *(uint *)(lVar11 + 0x28)) {
      uVar7 = (uint)uVar6 + 1;
      lVar4 = uVar6 * 2;
      uVar8 = puVar9[lVar4] & 0xfffffffffffffff8;
      uVar6 = (ulong)uVar7;
      if (((puVar9[lVar4] >> 1 & 3) != 0) ||
         (*(int *)(lVar10 + (ulong)*(uint *)(uVar8 + 0xd8) * 4) != 0)) goto LAB_007af094;
      *(uint *)(local_110 + (ulong)local_108 * 2 + -1) = uVar7;
      if (local_104 <= local_108) {
        FUN_00ffe354(&local_110,&local_100,0,0x10);
      }
      local_110[(ulong)local_108 * 2] = uVar8;
      (local_110 + (ulong)local_108 * 2)[1] = (ulong)uStack_114 << 0x20;
      local_108 = local_108 + 1;
      if (local_108 != 0) goto LAB_007af074;
      goto LAB_007af100;
    }
    puVar1 = puVar9 + (ulong)*(uint *)(lVar11 + 0x28) * 2;
    if (puVar1 == puVar9) {
      iVar5 = 1;
    }
    else {
      iVar5 = 0;
      uVar7 = 0;
      do {
        if ((*puVar9 >> 1 & 3) == 0) {
          uVar3 = *(uint *)(lVar10 + (ulong)*(uint *)((*puVar9 & 0xfffffffffffffff8) + 0xd8) * 4);
          if (uVar3 == uVar7) {
            iVar5 = iVar5 + 1;
          }
          if (uVar7 < uVar3) {
            iVar5 = 0;
            uVar7 = uVar3;
          }
        }
        puVar9 = puVar9 + 2;
      } while (puVar1 != puVar9);
      iVar5 = uVar7 + iVar5;
      if (iVar5 == 0) {
        iVar5 = 1;
      }
    }
    *(int *)(lVar10 + (ulong)*(uint *)(lVar11 + 0xd8) * 4) = iVar5;
    local_108 = local_108 - 1;
  } while( true );
}

