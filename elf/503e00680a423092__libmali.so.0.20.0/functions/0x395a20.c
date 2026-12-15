// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00395a20
// address: 0x395a20
// body: available
// range: 0x395a20-0x395c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00395a20(ulong *param_1,uint param_2,uint *param_3)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  code *pcVar5;
  bool bVar6;
  ulong uVar7;
  ushort *puVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  uint uVar12;
  
  uVar11 = *param_1;
  if (((uint)(uVar11 >> 0x17) & 0xf) == 0xc) {
    param_3[2] = 1;
    if ((*param_1 >> 0x23 & 1) == 0) {
      uVar11 = (ulong)(param_2 >> 1);
    }
    else {
      uVar11 = (ulong)param_2 / 3;
    }
    uVar12 = ((uint)(*param_1 >> 0xc) & 0xff) - 0x1b;
    if (0xc4 < uVar12) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0x395c10);
      (*pcVar5)();
    }
    lVar10 = (uVar11 + (ulong)uVar12 * 2) * 4;
    bVar2 = (&DAT_011a3c60)[lVar10];
    bVar1 = (&DAT_011a3c61)[lVar10];
    *param_3 = (uint)bVar2;
    param_3[1] = (uint)bVar1;
    if (((uint)(*param_1 >> 0x17) & 0xf) != 0xc) {
      return;
    }
    uVar12 = param_2 & 1;
    uVar9 = (uint)(*param_1 >> 0x20);
    if ((uVar9 >> 3 & 1) != 0) {
      uVar12 = param_2 % 3;
    }
    if (uVar12 != 0) {
      return;
    }
    uVar9 = uVar9 & 7;
    if (uVar9 == 2) {
      uVar9 = 0;
      uVar12 = 4;
    }
    else if (uVar9 == 3) {
      bVar6 = (int)uVar11 == 0;
      uVar9 = (uint)bVar6;
      uVar12 = 3;
      if (!bVar6) {
        uVar12 = 4;
      }
    }
    else if (uVar9 == 1) {
      uVar12 = 3;
      uVar9 = 1;
    }
    else {
      uVar9 = 2;
      uVar12 = 2;
    }
    *param_3 = (uint)bVar2 << (ulong)uVar12;
    param_3[1] = (uint)bVar1 << uVar9;
    return;
  }
  uVar12 = (uint)uVar11 & 0x3fffff;
  uVar7 = (ulong)(uVar12 >> 0xc) & 0xff;
  uVar9 = (uint)uVar7;
  if (((uVar12 >> 0x14 & 1) == 0) || (uVar9 < 0x14)) {
LAB_00395a3c:
    if (uVar9 < 0xf3) {
      puVar8 = (ushort *)(&DAT_011a1928 + uVar7 * 0x24);
      uVar3 = *puVar8;
      goto joined_r0x00395aa4;
    }
    puVar8 = &DAT_011a3c30;
  }
  else if (uVar9 < 0x18) {
    puVar8 = (ushort *)(&DAT_011a4320 + (ulong)(uVar9 - 0x14) * 0x24);
  }
  else {
    if (1 < uVar9 - 0x3e) goto LAB_00395a3c;
    puVar8 = (ushort *)(&DAT_011a4840 + (ulong)(uVar9 - 0x3e) * 0x24);
  }
  uVar3 = *puVar8;
joined_r0x00395aa4:
  if ((uVar3 >> 4 & 1) != 0) {
    uVar4 = (uint)(uVar11 >> 0x1c);
    uVar9 = uVar4 & 0x3f;
    uVar12 = *(uint *)(&DAT_011a46e0 + ((ulong)(uVar9 >> 2) & 3) * 4);
    uVar9 = *(uint *)(&DAT_011a46e0 + (ulong)(uVar9 >> 4) * 4);
    *param_3 = *(uint *)(&DAT_011a46e0 + (ulong)(uVar4 & 3) * 4);
    param_3[1] = uVar12;
    param_3[2] = uVar9;
    return;
  }
  if ((uVar3 >> 3 & 1) == 0) {
    *param_3 = (uint)(byte)puVar8[(ulong)param_2 * 2 + 10];
    param_3[1] = (uint)*(byte *)((long)puVar8 + (ulong)param_2 * 4 + 0x15);
    param_3[2] = 1;
    return;
  }
  uVar11 = uVar11 >> 0x1c & 0xff;
  param_3[2] = 1;
  uVar12 = *(uint *)(&DAT_011a46f0 + (uVar11 >> 3 & 7) * 4);
  *param_3 = *(uint *)(&DAT_011a46f0 + (ulong)((uint)uVar11 & 7) * 4);
  param_3[1] = uVar12;
  return;
}

