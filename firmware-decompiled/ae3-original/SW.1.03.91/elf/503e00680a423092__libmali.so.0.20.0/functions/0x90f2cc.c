// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0090f2cc
// address: 0x90f2cc
// body: available
// range: 0x90f2cc-0x90f4e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0090f2cc(uint *param_1,undefined8 param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  
  iVar4 = (*param_1 >> 1) + 1;
  if ((*param_1 & 1) == 0) {
    uVar5 = param_1[4];
    if ((uint)(iVar4 * 4) < uVar5 * 3) goto LAB_0090f300;
LAB_0090f354:
    FUN_008f1934(param_1,uVar5 * 2);
    if ((*param_1 & 1) == 0) {
      puVar6 = *(uint **)(param_1 + 2);
      if (param_1[4] == 0) {
LAB_0090f468:
        *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0x90f488);
        (*pcVar2)();
      }
      uVar5 = param_1[4] - 1;
    }
    else {
      puVar6 = param_1 + 2;
      uVar5 = 7;
    }
    uVar1 = *param_3;
    uVar3 = uVar5 & uVar1 * 0x25;
    param_4 = puVar6 + (ulong)uVar3 * 6;
    uVar7 = puVar6[(ulong)uVar3 * 6];
    if ((uVar1 != uVar7) && (uVar7 != 0xffffffff)) {
      iVar4 = 1;
      puVar8 = (uint *)0x0;
      do {
        if ((puVar8 == (uint *)0x0) && (uVar7 == 0xfffffffe)) {
          puVar8 = param_4;
        }
        uVar3 = uVar3 + iVar4;
        iVar4 = iVar4 + 1;
        uVar3 = uVar3 & uVar5;
        param_4 = puVar6 + (ulong)uVar3 * 6;
        uVar7 = puVar6[(ulong)uVar3 * 6];
        if (uVar1 == uVar7) goto LAB_0090f3a0;
      } while (uVar7 != 0xffffffff);
LAB_0090f444:
      if (puVar8 != (uint *)0x0) {
        iVar4 = (*param_1 >> 1) + 1;
        param_4 = puVar8;
        goto LAB_0090f318;
      }
    }
  }
  else {
    uVar5 = 8;
    if (0x17 < (uint)(iVar4 * 4)) goto LAB_0090f354;
LAB_0090f300:
    if (uVar5 >> 3 < uVar5 - (iVar4 + param_1[1])) goto LAB_0090f318;
    FUN_008f1934(param_1);
    if ((*param_1 & 1) == 0) {
      puVar6 = *(uint **)(param_1 + 2);
      if (param_1[4] == 0) goto LAB_0090f468;
      uVar5 = param_1[4] - 1;
    }
    else {
      puVar6 = param_1 + 2;
      uVar5 = 7;
    }
    uVar1 = *param_3;
    uVar3 = uVar5 & uVar1 * 0x25;
    param_4 = puVar6 + (ulong)uVar3 * 6;
    uVar7 = puVar6[(ulong)uVar3 * 6];
    if ((uVar1 != uVar7) && (uVar7 != 0xffffffff)) {
      iVar4 = 1;
      puVar8 = (uint *)0x0;
      do {
        if ((puVar8 == (uint *)0x0) && (uVar7 == 0xfffffffe)) {
          puVar8 = param_4;
        }
        uVar3 = uVar3 + iVar4;
        iVar4 = iVar4 + 1;
        uVar3 = uVar3 & uVar5;
        param_4 = puVar6 + (ulong)uVar3 * 6;
        uVar7 = puVar6[(ulong)uVar3 * 6];
        if (uVar1 == uVar7) goto LAB_0090f3a0;
      } while (uVar7 != 0xffffffff);
      goto LAB_0090f444;
    }
  }
LAB_0090f3a0:
  iVar4 = (*param_1 >> 1) + 1;
LAB_0090f318:
  *param_1 = *param_1 & 1 | iVar4 << 1;
  if (*param_4 != 0xffffffff) {
    param_1[1] = param_1[1] - 1;
  }
  return;
}

