// 功能：功能未能确认；检查 uVar1 与掩码 0xc 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00b239f8
// address: 0xb239f8
// body: available
// range: 0xb239f8-0xb23c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00b239f8(long param_1)

{
  ushort uVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  ushort uVar6;
  ushort uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  byte bVar14;
  
  if ((*(char *)(param_1 + 0x30) == '\0') || (DAT_013ee278 == '\0')) {
    lVar13 = *(long *)(param_1 + 0x28) + 0x140;
    lVar8 = *(long *)(*(long *)(*(long *)(param_1 + 0x28) + 0x148) + 8);
    if (lVar13 == lVar8) {
      return 0;
    }
  }
  else {
    bVar14 = 0;
    FUN_00b1c50c(*(undefined8 *)(param_1 + 0x28),1);
    lVar13 = *(long *)(param_1 + 0x28) + 0x140;
    lVar8 = *(long *)(*(long *)(*(long *)(param_1 + 0x28) + 0x148) + 8);
    if (lVar13 == lVar8) goto LAB_00b23b8c;
  }
  bVar14 = 0;
LAB_00b23abc:
  do {
    lVar12 = *(long *)(lVar8 + 8);
    if (DAT_013ee4a0 == DAT_013bb6d8) break;
    uVar11 = 0;
    uVar10 = *(long *)(lVar8 + 0x60) - *(long *)(lVar8 + 0x58) >> 3;
    if (((int)uVar10 == 1) && (*(long *)(lVar8 + 0x40) != *(long *)(lVar8 + 0x48))) {
      lVar5 = FUN_00a245d4(lVar8);
      if (lVar5 == lVar8 + 0x18) {
        uVar11 = uVar10 & 0xffffffff;
        goto LAB_00b23a58;
      }
      uVar1 = *(ushort *)(lVar5 + 0x36);
      uVar7 = uVar1 & 4;
      uVar6 = uVar1 & 0xc;
      if (((uVar1 & 0xc) == 0) || ((uVar1 & 4) != 0)) {
        uVar9 = (uint)((ulong)*(undefined8 *)(*(long *)(lVar5 + 0x18) + 8) >> 8) & 1;
        uVar4 = uVar9;
        if ((uVar1 & 0xc) != 0) goto LAB_00b23bf0;
LAB_00b23b40:
        uVar9 = (uint)(*(ulong *)(*(long *)(lVar5 + 0x18) + 8) >> 6) & 1 & uVar9;
        if (uVar6 == 0) goto LAB_00b23b54;
LAB_00b23c20:
        if (uVar7 != 0) goto LAB_00b23b54;
        uVar4 = FUN_00a59d64(lVar5,0x200,1);
        uVar4 = uVar4 & 0xff;
      }
      else {
        uVar4 = FUN_00a59d64(lVar5,0x100,uVar10 & 0xffffffff);
        uVar9 = uVar4 & 0xff;
        uVar1 = *(ushort *)(lVar5 + 0x36);
        uVar7 = uVar1 & 4;
        uVar6 = uVar1 & 0xc;
        uVar4 = uVar4 & 0xff;
        if ((uVar1 & 0xc) == 0) goto LAB_00b23b40;
LAB_00b23bf0:
        uVar9 = uVar4;
        if (uVar7 != 0) goto LAB_00b23b40;
        uVar4 = FUN_00a59d64(lVar5,0x40,1);
        uVar9 = uVar4 & 0xff & uVar9;
        uVar7 = *(ushort *)(lVar5 + 0x36) & 4;
        if ((*(ushort *)(lVar5 + 0x36) & 0xc) != 0) goto LAB_00b23c20;
LAB_00b23b54:
        uVar4 = (uint)(*(ulong *)(*(long *)(lVar5 + 0x18) + 8) >> 9) & 1;
      }
      cVar3 = *(char *)(param_1 + 0x31);
      uVar11 = (ulong)(uVar9 & (uVar4 ^ 1));
    }
    else {
LAB_00b23a58:
      cVar3 = *(char *)(param_1 + 0x31);
    }
    if ((cVar3 != '\0') || (cVar3 = FUN_00a28aa4(lVar8), cVar3 == '\0')) {
      cVar3 = FUN_00a28a74(lVar8,lVar8);
      if ((cVar3 == '\0') && (cVar3 = FUN_00b1b644(param_1,uVar11,lVar8), cVar3 != '\0')) {
        bVar2 = FUN_00b22598(param_1,uVar11,lVar8,0,0,0);
        bVar14 = bVar2 | bVar14;
      }
      lVar8 = lVar12;
      if (lVar13 == lVar12) break;
      goto LAB_00b23abc;
    }
    lVar8 = lVar12;
  } while (lVar13 != lVar12);
LAB_00b23b8c:
  if ((*(char *)(param_1 + 0x30) != '\0') && (DAT_013ee278 != '\0')) {
    FUN_00b1d764(*(undefined8 *)(param_1 + 0x28));
  }
  return bVar14;
}

