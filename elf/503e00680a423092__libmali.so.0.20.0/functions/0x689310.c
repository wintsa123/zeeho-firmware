// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00689310
// address: 0x689310
// body: available
// range: 0x689310-0x68949f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_00689310(uint *param_1,uint *param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint *local_8;
  
  puVar4 = param_1 + 2;
  if ((*param_1 & 1) == 0) {
    puVar4 = *(uint **)(param_1 + 2);
    if (param_1[4] != 0) {
      uVar2 = param_1[4] - 1;
      goto LAB_00689330;
    }
    uVar1 = (ulong)*param_1;
    uVar2 = 0;
    puVar5 = (uint *)0x0;
    iVar7 = (*param_1 >> 1) + 1;
LAB_00689384:
    uVar3 = uVar2 * 3;
  }
  else {
    uVar2 = 0x1f;
LAB_00689330:
    uVar3 = *param_2;
    uVar1 = (ulong)(uVar2 & uVar3 * 0x25);
    puVar5 = puVar4 + uVar1 * 2;
    uVar6 = puVar4[uVar1 * 2];
    if (uVar3 == uVar6) {
      return puVar5;
    }
    if (uVar6 != 0xffffffff) {
      iVar7 = 1;
      puVar8 = (uint *)0x0;
      do {
        uVar1 = (ulong)((int)uVar1 + iVar7 & uVar2);
        if ((puVar8 == (uint *)0x0) && (uVar6 == 0xfffffffe)) {
          puVar8 = puVar5;
        }
        iVar7 = iVar7 + 1;
        puVar5 = puVar4 + uVar1 * 2;
        uVar6 = puVar4[uVar1 * 2];
        if (uVar3 == uVar6) {
          return puVar5;
        }
      } while (uVar6 != 0xffffffff);
      if (puVar8 != (uint *)0x0) {
        puVar5 = puVar8;
      }
    }
    uVar1 = (ulong)*param_1;
    iVar7 = (*param_1 >> 1) + 1;
    if ((*param_1 & 1) == 0) {
      uVar2 = param_1[4];
      goto LAB_00689384;
    }
    uVar3 = 0x60;
    uVar2 = 0x20;
  }
  uVar6 = uVar2 * 2;
  if ((uint)(iVar7 * 4) < uVar3) {
    if (uVar2 >> 3 < (uVar2 - param_1[1]) - iVar7) goto LAB_006893b8;
    uVar6 = uVar2;
  }
  FUN_006891e8(param_1,uVar6);
  FUN_0067c9d0(param_1,param_2,&local_8);
  uVar1 = (ulong)*param_1;
  puVar5 = local_8;
LAB_006893b8:
  *param_1 = (uint)uVar1 & 1 | ((int)(uVar1 >> 1) + 1) * 2;
  if (*puVar5 != 0xffffffff) {
    param_1[1] = param_1[1] - 1;
  }
  *puVar5 = *param_2;
  puVar5[1] = 0;
  return puVar5;
}

