// 功能：功能未能确认；可见返回表达式 param_2 & 0xffffffff。
// rea decompile_all
// name: FUN_00670d7c
// address: 0x670d7c
// body: available
// range: 0x670d7c-0x670f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00670d7c(long param_1,ulong param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  int *piVar6;
  int iVar7;
  long lVar8;
  int *piVar9;
  int iVar10;
  int local_14 [3];
  int *local_8;
  
  local_14[0] = (int)param_2;
  if ((*(long *)(param_1 + 0x40) == 0) || (0 < local_14[0])) goto LAB_00670d98;
  uVar1 = *(uint *)(param_1 + 0x58);
  lVar8 = *(long *)(param_1 + 0x48);
  if (uVar1 != 0) {
    uVar5 = (ulong)(uVar1 - 1 & local_14[0] * 0x25);
    lVar2 = uVar5 * 8;
    if (local_14[0] == *(int *)(lVar8 + lVar2)) {
LAB_00670dd8:
      if (lVar8 + lVar2 != lVar8 + (ulong)uVar1 * 8) {
        return (ulong)*(uint *)(lVar8 + lVar2 + 4);
      }
    }
    else if (*(int *)(lVar8 + lVar2) != -1) {
      iVar7 = 1;
      do {
        uVar3 = (int)uVar5 + iVar7;
        iVar7 = iVar7 + 1;
        uVar5 = (ulong)(uVar3 & uVar1 - 1);
        lVar2 = uVar5 * 8;
        if (local_14[0] == *(int *)(lVar8 + lVar2)) goto LAB_00670dd8;
      } while (*(int *)(lVar8 + lVar2) != -1);
    }
  }
  uVar4 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x38) + 0x18) + (param_2 & 0x7fffffff) * 0x10);
  uVar5 = uVar4 & 0xfffffffffffffff8;
  if ((uVar4 >> 2 & 1) != 0) {
    uVar5 = 0;
  }
  uVar3 = FUN_00a828cc(*(long *)(param_1 + 0x40),uVar5,"",0);
  uVar1 = *(uint *)(param_1 + 0x58);
  lVar8 = *(long *)(param_1 + 0x48);
  if (uVar1 == 0) {
LAB_00670f10:
    uVar1 = uVar1 * 2;
LAB_00670f14:
    FUN_00670be8(param_1 + 0x48,uVar1);
    FUN_00670a48(param_1 + 0x48,local_14,&local_8);
    iVar7 = *(int *)(param_1 + 0x50) + 1;
    piVar6 = local_8;
LAB_00670ee8:
    *(int *)(param_1 + 0x50) = iVar7;
    if (*piVar6 != -1) {
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
    }
    *piVar6 = local_14[0];
    piVar6[1] = 0;
  }
  else {
    uVar5 = (ulong)(uVar1 - 1 & local_14[0] * 0x25);
    piVar9 = (int *)(lVar8 + uVar5 * 8);
    iVar7 = *(int *)(lVar8 + uVar5 * 8);
    piVar6 = piVar9;
    if (local_14[0] != iVar7) {
      if (iVar7 != -1) {
        iVar10 = 1;
        piVar9 = (int *)0x0;
        do {
          uVar5 = (ulong)((int)uVar5 + iVar10 & uVar1 - 1);
          if ((piVar9 == (int *)0x0) && (iVar7 == -2)) {
            piVar9 = piVar6;
          }
          iVar10 = iVar10 + 1;
          piVar6 = (int *)(lVar8 + uVar5 * 8);
          iVar7 = *(int *)(lVar8 + uVar5 * 8);
          if (local_14[0] == iVar7) goto LAB_00670ea4;
        } while (iVar7 != -1);
        if (piVar9 == (int *)0x0) {
          piVar9 = piVar6;
        }
      }
      iVar7 = *(int *)(param_1 + 0x50) + 1;
      if (uVar1 * 3 <= (uint)(iVar7 * 4)) goto LAB_00670f10;
      piVar6 = piVar9;
      if ((uVar1 - *(int *)(param_1 + 0x54)) - iVar7 <= uVar1 >> 3) goto LAB_00670f14;
      goto LAB_00670ee8;
    }
  }
LAB_00670ea4:
  piVar6[1] = uVar3;
  param_2 = (ulong)uVar3;
LAB_00670d98:
  return param_2 & 0xffffffff;
}

