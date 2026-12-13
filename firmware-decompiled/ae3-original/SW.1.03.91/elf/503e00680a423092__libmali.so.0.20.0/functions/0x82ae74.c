// 功能：功能未能确认；可见将 0 写入 plVar6 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0082ae74
// address: 0x82ae74
// body: available
// range: 0x82ae74-0x82b077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0082ae74(long param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  uint uVar10;
  long *plVar11;
  uint uVar12;
  long lVar13;
  long *local_10;
  long *local_8;
  
  if ((*(byte *)(param_2 + 2) < 0x18) && (*(byte *)(param_2 + 2) != 0x11)) {
    return;
  }
  lVar13 = *(long *)(param_1 + 0x2a0);
  uVar2 = *(uint *)(lVar13 + 0xc0);
  lVar9 = *(long *)(lVar13 + 0xb0);
  local_10 = param_2;
  if (uVar2 == 0) {
    iVar4 = 0;
    if (*(char *)(*param_2 + 8) == '\n') goto LAB_0082afe8;
LAB_0082af80:
    uVar2 = uVar2 * 2;
LAB_0082af84:
    FUN_007839f4(lVar13 + 0xb0,uVar2,iVar4);
    FUN_007fe558(lVar13 + 0xb0,&local_10,&local_8);
    iVar4 = *(int *)(lVar13 + 0xb8) + 1;
    plVar6 = local_8;
LAB_0082afac:
    *(int *)(lVar13 + 0xb8) = iVar4;
    if (*plVar6 != -8) {
      *(int *)(lVar13 + 0xbc) = *(int *)(lVar13 + 0xbc) + -1;
    }
    *plVar6 = (long)local_10;
    *(undefined4 *)(plVar6 + 1) = 0;
    lVar7 = *local_10;
  }
  else {
    uVar12 = (uint)((ulong)param_2 >> 9) & 0x7fffff;
    uVar10 = (uint)((ulong)param_2 >> 4) & 0xfffffff;
    uVar3 = uVar2 - 1;
    uVar5 = (ulong)((uVar12 ^ uVar10) & uVar3);
    plVar6 = *(long **)(lVar9 + uVar5 * 0x10);
    if (param_2 == plVar6) {
      return;
    }
    if (plVar6 != (long *)&DAT_fffffffffffffff8) {
      iVar4 = 1;
      do {
        uVar1 = (int)uVar5 + iVar4;
        iVar4 = iVar4 + 1;
        uVar5 = (ulong)(uVar1 & uVar3);
        plVar6 = *(long **)(lVar9 + uVar5 * 0x10);
        if (param_2 == plVar6) {
          return;
        }
      } while (plVar6 != (long *)&DAT_fffffffffffffff8);
    }
    lVar7 = *param_2;
    iVar4 = 0;
    if (*(char *)(lVar7 + 8) == '\n') goto LAB_0082afe8;
    uVar5 = (ulong)((uVar12 ^ uVar10) & uVar3);
    plVar6 = (long *)(lVar9 + uVar5 * 0x10);
    plVar8 = *(long **)(lVar9 + uVar5 * 0x10);
    if (param_2 != plVar8) {
      if (plVar8 != (long *)&DAT_fffffffffffffff8) {
        iVar4 = 1;
        plVar11 = (long *)0x0;
        do {
          uVar5 = (ulong)((int)uVar5 + iVar4 & uVar3);
          if ((plVar11 == (long *)0x0) && (plVar8 == (long *)&DAT_fffffffffffffff0)) {
            plVar11 = plVar6;
          }
          iVar4 = iVar4 + 1;
          plVar6 = (long *)(lVar9 + uVar5 * 0x10);
          plVar8 = *(long **)(lVar9 + uVar5 * 0x10);
          if (param_2 == plVar8) goto LAB_0082afd8;
        } while (plVar8 != (long *)&DAT_fffffffffffffff8);
        if (plVar11 != (long *)0x0) {
          plVar6 = plVar11;
        }
      }
      iVar4 = *(int *)(lVar13 + 0xb8) + 1;
      if (uVar2 * 3 <= (uint)(iVar4 * 4)) goto LAB_0082af80;
      if ((uVar2 - *(int *)(lVar13 + 0xbc)) - iVar4 <= uVar2 >> 3) goto LAB_0082af84;
      goto LAB_0082afac;
    }
  }
LAB_0082afd8:
  iVar4 = FUN_008c9f3c(lVar13,lVar7);
  *(int *)(plVar6 + 1) = iVar4;
LAB_0082afe8:
  FUN_00827bc8(param_1,param_2,iVar4);
  return;
}

