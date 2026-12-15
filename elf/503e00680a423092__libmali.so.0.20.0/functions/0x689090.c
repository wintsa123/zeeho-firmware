// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00689090
// address: 0x689090
// body: available
// range: 0x689090-0x6891e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00689090(uint *param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  code *pcVar3;
  uint *puVar4;
  long lVar5;
  uint *puVar6;
  ulong uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  
  uVar2 = *param_1;
  puVar1 = param_1 + 2;
  param_1[1] = 0;
  *param_1 = uVar2 & 1;
  if ((uVar2 & 1) == 0) {
    puVar4 = *(uint **)(param_1 + 2);
    lVar5 = (ulong)param_1[4] << 3;
  }
  else {
    lVar5 = 0x100;
    puVar4 = puVar1;
  }
  puVar9 = (uint *)((long)puVar4 + lVar5);
  for (; puVar9 != puVar4; puVar4 = puVar4 + 2) {
    if (puVar4 != (uint *)0x0) {
      *puVar4 = 0xffffffff;
    }
  }
  do {
    if (param_2 == param_3) {
      return;
    }
    uVar2 = *param_2;
    if (1 < uVar2 + 2) {
      if ((*param_1 & 1) == 0) {
        puVar9 = *(uint **)puVar1;
        if (param_1[4] == 0) {
          uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0x689164);
          (*pcVar3)();
        }
        uVar8 = param_1[4] - 1;
        uVar7 = (ulong)(uVar8 & uVar2 * 0x25);
        puVar4 = puVar9 + uVar7 * 2;
        uVar10 = puVar9[uVar7 * 2];
      }
      else {
        uVar8 = 0x1f;
        uVar7 = (ulong)(uVar2 * 0x25 & 0x1f);
        puVar4 = puVar1 + uVar7 * 2;
        uVar10 = puVar1[uVar7 * 2];
        puVar9 = puVar1;
      }
      puVar6 = puVar4;
      if ((uVar2 != uVar10) && (uVar10 != 0xffffffff)) {
        iVar12 = 1;
        puVar11 = (uint *)0x0;
        do {
          if ((puVar11 == (uint *)0x0) && (uVar10 == 0xfffffffe)) {
            puVar11 = puVar4;
          }
          uVar10 = (int)uVar7 + iVar12;
          iVar12 = iVar12 + 1;
          uVar7 = (ulong)(uVar10 & uVar8);
          puVar4 = puVar9 + uVar7 * 2;
          uVar10 = puVar9[uVar7 * 2];
          puVar6 = puVar4;
          if (uVar2 == uVar10) goto LAB_00689108;
        } while (uVar10 != 0xffffffff);
        puVar6 = puVar11;
        if (puVar11 == (uint *)0x0) {
          puVar6 = puVar4;
        }
      }
LAB_00689108:
      *puVar6 = uVar2;
      puVar6[1] = param_2[1];
      *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
    }
    param_2 = param_2 + 2;
  } while( true );
}

