// 功能：功能未能确认；检查 uVar1 与掩码 0x602080 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00383660
// address: 0x383660
// body: available
// range: 0x383660-0x3837c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00383660(long *param_1,uint *param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  
  uVar1 = *param_2;
  uVar7 = uVar1;
  if ((uVar1 & 0x602080) == 0) {
    uVar7 = param_2[1] & 0xff9fdf7f;
  }
  uVar8 = param_1[3];
  if (uVar8 != 0) {
    lVar6 = *param_1;
    uVar5 = 0;
    if ((param_2[1] >> 7 & 1) == 0) {
      if (uVar1 == 0) {
        do {
          iVar3 = (int)uVar5;
          lVar2 = lVar6 + uVar5 * 0x18;
          lVar9 = *(long *)(lVar6 + uVar5 * 0x18);
          uVar4 = *(uint *)(lVar9 + 0x30);
          if ((((uVar7 & uVar4) == 0) && ((uVar4 >> 7 & 1) == 0)) &&
             ((*(uint *)(lVar9 + 0x2c) >> 0x1d & 1) == 0)) goto LAB_003836dc;
          uVar5 = (ulong)(iVar3 + 1);
        } while (uVar5 < uVar8);
      }
      else {
        do {
          iVar3 = (int)uVar5;
          lVar2 = lVar6 + uVar5 * 0x18;
          uVar4 = *(uint *)(*(long *)(lVar6 + uVar5 * 0x18) + 0x30);
          if (((uVar7 & uVar4) == uVar1) && ((uVar4 >> 7 & 1) == 0)) goto LAB_003836dc;
          uVar5 = (ulong)(iVar3 + 1);
        } while (uVar5 < uVar8);
      }
    }
    else if (uVar1 == 0) {
      do {
        iVar3 = (int)uVar5;
        lVar2 = lVar6 + uVar5 * 0x18;
        lVar9 = *(long *)(lVar6 + uVar5 * 0x18);
        uVar4 = *(uint *)(lVar9 + 0x30);
        if (((uVar7 & uVar4) == 0) && ((*(uint *)(lVar9 + 0x2c) >> 0x1d & 1) == 0))
        goto LAB_003836dc;
        uVar5 = (ulong)(iVar3 + 1);
      } while (uVar5 < uVar8);
    }
    else {
      do {
        iVar3 = (int)uVar5;
        lVar2 = lVar6 + uVar5 * 0x18;
        uVar4 = *(uint *)(*(long *)(lVar6 + uVar5 * 0x18) + 0x30);
        if ((uVar7 & uVar4) == uVar1) {
LAB_003836dc:
          if (((iVar3 == 0) && (uVar4 == 0)) && (1 < uVar8)) {
            if ((*(uint *)(*(long *)(lVar6 + 0x18) + 0x30) & 0x602080) != 0) {
              lVar2 = lVar6 + 0x18;
            }
          }
          return lVar2;
        }
        uVar5 = (ulong)(iVar3 + 1);
      } while (uVar5 < uVar8);
    }
  }
  return 0;
}

