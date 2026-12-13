// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_003953e0
// address: 0x3953e0
// body: available
// range: 0x3953e0-0x395627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003953e0(ulong *param_1,uint param_2)

{
  code *pcVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  uVar3 = *param_1;
  uVar6 = (uint)(uVar3 >> 0x17) & 0xf;
  uVar2 = (uint)uVar3;
  if (uVar6 == 1) {
    uVar3 = (ulong)((uVar2 & 0x3fffff) >> 0xc) & 0xff;
    uVar6 = (uint)uVar3;
    if ((((uVar2 & 0x3fffff) >> 0x14 & 1) != 0) && (0x13 < uVar6)) {
      if (uVar6 < 0x18) {
        puVar5 = (ushort *)(&DAT_011a4320 + (ulong)(uVar6 - 0x14) * 0x24);
        goto LAB_003954f0;
      }
      if (uVar6 - 0x3e < 2) {
        puVar5 = (ushort *)(&DAT_011a4840 + (ulong)(uVar6 - 0x3e) * 0x24);
        goto LAB_003954f0;
      }
    }
    if (uVar6 < 0xf3) {
      puVar5 = (ushort *)(&DAT_011a1928 + uVar3 * 0x24);
    }
    else {
      puVar5 = &DAT_011a3c30;
    }
LAB_003954f0:
    if ((*puVar5 >> 2 & 1) == 0) {
      return 0x404;
    }
    return 0x202;
  }
  if (uVar6 != 0xc) {
    uVar7 = 0;
    uVar6 = 0;
    goto LAB_00395400;
  }
  uVar6 = (uint)(uVar3 >> 0x20);
  if ((uVar6 >> 3 & 1) == 0) {
    uVar8 = (ulong)(param_2 >> 1);
    if ((param_2 & 1) == 0) goto LAB_00395578;
LAB_0039543c:
    uVar6 = uVar6 & 7;
    uVar9 = uVar6;
    if (uVar6 != 2) {
      if (uVar6 == 3) {
        if ((int)uVar8 == 0) {
          uVar12 = 5;
          uVar11 = 6;
          uVar4 = 1;
          uVar7 = 3;
          uVar10 = 4;
        }
        else {
          uVar9 = 2;
          uVar12 = 6;
          uVar11 = 7;
          uVar4 = 0;
          uVar7 = 4;
          uVar10 = uVar6;
        }
      }
      else {
        if (uVar6 == 1) {
          if (-1 < (int)uVar2) {
            uVar7 = 3;
            goto LAB_00395400;
          }
          uVar10 = 4;
          uVar11 = 6;
          uVar12 = 5;
          uVar9 = 3;
          goto LAB_00395474;
        }
        uVar4 = 2;
        uVar12 = 4;
        uVar11 = 5;
        uVar7 = 2;
        uVar10 = 5;
        uVar9 = 4;
      }
      goto LAB_00395470;
    }
    if (-1 < (int)uVar2) {
      uVar6 = 0;
      uVar7 = 4;
      goto LAB_00395400;
    }
    uVar10 = 3;
    uVar11 = 7;
    uVar12 = 6;
  }
  else {
    uVar8 = (ulong)param_2 / 3;
    if (param_2 + (int)uVar8 * -3 != 0) goto LAB_0039543c;
LAB_00395578:
    uVar9 = 2;
    uVar10 = 3;
    uVar12 = 2;
    uVar11 = 3;
    uVar4 = 0;
    uVar7 = 0;
LAB_00395470:
    uVar6 = uVar4;
    if (-1 < (int)uVar2) goto LAB_00395400;
  }
LAB_00395474:
  uVar6 = uVar9;
  uVar7 = uVar12;
  uVar2 = ((uint)(uVar3 >> 0xc) & 0xff) - 0x1b;
  if (0xc4 < uVar2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x39551c);
    (*pcVar1)();
  }
  if (*(ushort *)(&DAT_011a3c62 + (uVar8 + (ulong)uVar2 * 2) * 4) < 0x201) {
    uVar7 = uVar11;
    uVar6 = uVar10;
  }
LAB_00395400:
  return uVar7 | uVar6 << 8;
}

