// 功能：功能未能确认；可见返回表达式 auVar4 << 0x40。
// rea decompile_all
// name: FUN_0027d560
// address: 0x27d560
// body: available
// range: 0x27d560-0x27d6cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0027d560(long param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  undefined1 auVar4 [16];
  long lVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  
  if (*(int *)(param_1 + 0x48) == 0x8cd5) {
LAB_0027d5b0:
    return *(undefined1 (*) [16])(param_1 + 0x38);
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 3) goto LAB_0027d5b0;
  if (iVar1 == 0) goto LAB_0027d584;
  if (iVar1 == 1) {
    lVar5 = *(long *)(param_1 + 0x10);
    if ((*(int *)(lVar5 + 0x38) == 3) < *(byte *)(param_1 + 0x30)) {
      uVar8 = 0;
      bVar2 = *(byte *)(lVar5 + 0x5a1);
      uVar7 = 0;
      if (*(int *)(param_1 + 0x2c) != 0) {
        uVar8 = 0;
        if (bVar2 != 0) {
          uVar8 = *(uint *)(param_1 + 0x20) / (uint)bVar2;
        }
        uVar7 = *(uint *)(param_1 + 0x20) - uVar8 * bVar2;
      }
      if ((*(ushort *)(lVar5 + 0x5a2) <= uVar8) ||
         (uVar9 = (uint)bVar2, bVar2 < uVar7 || uVar9 == uVar7)) goto LAB_0027d584;
      bVar2 = *(byte *)(lVar5 + 0x5a0);
      if (((uint)bVar2 <= (uint)*(byte *)(param_1 + 0x18)) ||
         (uVar7 = uVar7 + ((uint)*(byte *)(param_1 + 0x18) + uVar8 * bVar2) * uVar9,
         (uint)*(ushort *)(lVar5 + 0x5a2) * (uint)bVar2 * uVar9 <= uVar7)) goto LAB_0027d584;
      lVar5 = *(long *)(*(long *)(lVar5 + 0x5b0) + (ulong)uVar7 * 8);
    }
    else {
      if ((uint)*(ushort *)(lVar5 + 0x5a2) <= *(uint *)(param_1 + 0x20)) goto LAB_0027d584;
      bVar2 = *(byte *)(lVar5 + 0x5a1);
      if ((uint)bVar2 <= (uint)*(byte *)(param_1 + 0x19)) goto LAB_0027d584;
      bVar3 = *(byte *)(lVar5 + 0x5a0);
      if (((uint)bVar3 <= (uint)*(byte *)(param_1 + 0x18)) ||
         (uVar7 = (uint)*(byte *)(param_1 + 0x19) +
                  ((uint)*(byte *)(param_1 + 0x18) + (uint)bVar3 * *(uint *)(param_1 + 0x20)) *
                  (uint)bVar2, (uint)*(ushort *)(lVar5 + 0x5a2) * (uint)bVar3 * (uint)bVar2 <= uVar7
         )) goto LAB_0027d584;
      lVar5 = *(long *)(*(long *)(lVar5 + 0x5b0) + (ulong)uVar7 * 8);
    }
  }
  else {
    if (iVar1 != 2) goto LAB_0027d584;
    lVar5 = FUN_0029e3c0(*(undefined8 *)(param_1 + 0x10));
  }
  if (lVar5 != 0) {
    auVar10._4_4_ = 0;
    auVar10._0_4_ = *(uint *)(lVar5 + 0x10);
    auVar10._8_8_ = *(undefined8 *)(lVar5 + 0x18);
    return auVar10;
  }
LAB_0027d584:
  uVar6 = 0;
  if (DAT_013b73a0 != 0) {
    uVar6 = (ulong)DAT_013b73a0 & 0x3fffff | 0x1000000;
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar6;
  return auVar4 << 0x40;
}

