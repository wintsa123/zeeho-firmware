// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_006b0000
// address: 0x6b0000
// body: available
// range: 0x6b0000-0x6b0237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_006b0000(long param_1,long *param_2)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  ushort uVar6;
  long lVar7;
  ushort *puVar8;
  long lVar9;
  undefined1 *local_20;
  uint local_18;
  uint local_14;
  undefined1 local_10 [16];
  
  local_18 = 0;
  local_14 = 2;
  lVar9 = *(long *)(*(long *)(param_1 + 8) + 8);
  lVar1 = *(long *)(param_1 + 0x20) + 0x18;
  local_20 = local_10;
  if (lVar1 != lVar9) {
    puVar8 = *(ushort **)(lVar9 + 0x18);
    uVar6 = *puVar8;
    if (uVar6 != 0x10) {
      bVar2 = *(byte *)(lVar9 + 0x12);
      uVar4 = 0;
      if ((bVar2 >> 3 & 1) == 0) goto LAB_006b00d0;
LAB_006b0060:
      uVar5 = (ulong)(bVar2 & 7);
LAB_006b0064:
      iVar3 = (int)uVar5;
      if ((iVar3 == 1) && (uVar4 == 1)) goto LAB_006b018c;
      if (iVar3 == 2) goto LAB_006b00f8;
      if (iVar3 == 0) goto LAB_006b00a8;
LAB_006b0080:
      if (uVar4 == 0) {
        uVar4 = 0;
        if (local_14 == 0) {
          FUN_00ffe354(&local_20,local_10,0,8);
          uVar4 = local_18;
        }
        *(long *)(local_20 + (ulong)uVar4 * 8) = lVar9;
        local_18 = local_18 + 1;
        uVar4 = local_18;
      }
LAB_006b00a8:
      do {
        lVar9 = *(long *)(lVar9 + 8);
        while( true ) {
          if (lVar1 == lVar9) goto LAB_006b014c;
          puVar8 = *(ushort **)(lVar9 + 0x18);
          uVar6 = *puVar8;
          if (uVar6 == 0x10) goto LAB_006b014c;
          bVar2 = *(byte *)(lVar9 + 0x12);
          if ((bVar2 >> 3 & 1) != 0) goto LAB_006b0060;
LAB_006b00d0:
          if (uVar6 != 0x1f0) break;
LAB_006b00f8:
          if (local_14 <= uVar4) {
            FUN_00ffe354(&local_20,local_10,0,8);
            uVar4 = local_18;
          }
          *(long *)(local_20 + (ulong)uVar4 * 8) = lVar9;
          local_18 = local_18 + 1;
          uVar4 = FUN_006d1b38(&local_20);
          if ((uVar4 & 0x1f) < 0x10) {
            *param_2 = lVar9;
            goto LAB_006b0150;
          }
          local_18 = 0;
          uVar4 = 0;
          lVar9 = *(long *)(lVar9 + 8);
        }
        if (uVar6 < 0x1f1) {
          if (uVar6 != 0x135) {
            if (uVar6 == 0x1e4) goto LAB_006b00f8;
LAB_006b00ec:
            uVar5 = *(ulong *)(puVar8 + 8) >> 1 & 7;
            goto LAB_006b0064;
          }
          goto LAB_006b00a8;
        }
        if ((uVar6 != 0x3bd) && (uVar6 != 0x3f3)) goto LAB_006b00ec;
        if (uVar4 != 1) goto LAB_006b0080;
LAB_006b018c:
        local_18 = 0;
        if (local_14 == 0) {
          FUN_00ffe354(&local_20,local_10,0,8);
          lVar7 = (ulong)local_18 << 3;
        }
        else {
          lVar7 = 0;
        }
        *(long *)(local_20 + lVar7) = lVar9;
        local_18 = local_18 + 1;
        uVar4 = local_18;
      } while( true );
    }
  }
LAB_006b014c:
  uVar4 = 0x70;
LAB_006b0150:
  if (local_20 != local_10) {
    free(local_20);
  }
  return uVar4;
}

