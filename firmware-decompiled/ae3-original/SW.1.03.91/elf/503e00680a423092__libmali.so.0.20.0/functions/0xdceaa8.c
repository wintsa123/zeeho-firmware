// 功能：功能未能确认；函数体调用了 FUN_00dc8424、FUN_00dcc530。
// rea decompile_all
// name: FUN_00dceaa8
// address: 0xdceaa8
// body: available
// range: 0xdceaa8-0xdcec6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dceaa8(long *param_1,ulong param_2,long param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  
  lVar10 = *param_1;
  lVar4 = FUN_00dc8424(lVar10);
  if (lVar4 == 0) {
    return;
  }
  param_4 = param_4 + 0x18;
  if (param_4 == param_3 + 0x28) {
    return;
  }
  lVar9 = *(long *)(lVar10 + 0x18);
  uVar2 = *(int *)(lVar10 + 0x28) - 1;
  if (param_4 == 0) goto LAB_00dcebfc;
LAB_00dceaf8:
  uVar7 = param_4 - 0x18;
  do {
    if (*(int *)(lVar10 + 0x28) != 0) {
      uVar5 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar2);
      lVar6 = uVar5 * 0x10;
      if (uVar7 == *(ulong *)(lVar9 + lVar6)) {
LAB_00dceb20:
        lVar6 = *(long *)(lVar9 + lVar6 + 8);
        if (lVar6 != 0) {
          break;
        }
      }
      else if (*(ulong *)(lVar9 + lVar6) != 0xfffffffffffffff8) {
        iVar8 = 1;
        do {
          uVar1 = (int)uVar5 + iVar8;
          iVar8 = iVar8 + 1;
          uVar5 = (ulong)(uVar1 & uVar2);
          lVar6 = uVar5 * 0x10;
          if (uVar7 == *(ulong *)(lVar9 + lVar6)) goto LAB_00dceb20;
        } while (*(ulong *)(lVar9 + lVar6) != 0xfffffffffffffff8);
      }
    }
    param_4 = *(long *)(param_4 + 8);
    if (param_3 + 0x28 == param_4) {
      return;
    }
    if (param_4 != 0) goto LAB_00dceaf8;
LAB_00dcebfc:
    uVar7 = 0;
  } while( true );
LAB_00dceb30:
  lVar9 = *(long *)(lVar6 + 0x28);
  if (((lVar4 == 0) || (lVar4 == lVar9)) || (lVar9 == 0)) {
    FUN_00dcc530(lVar10,lVar6,param_3,1);
    lVar10 = *param_1;
    uVar2 = *(uint *)(lVar10 + 0x40);
    lVar6 = *(long *)(lVar10 + 0x30);
    if (uVar2 == 0) {
      return;
    }
    lVar9 = 0;
LAB_00dceb6c:
    uVar7 = (ulong)(((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar2 - 1);
    lVar3 = uVar7 * 0x10;
    if (param_2 == *(ulong *)(lVar6 + lVar3)) {
LAB_00dceb88:
      lVar4 = 0;
      if (lVar6 + lVar3 != lVar6 + (ulong)uVar2 * 0x10) {
        lVar4 = *(long *)(lVar6 + lVar3 + 8);
      }
    }
    else {
      lVar4 = 0;
      if (*(ulong *)(lVar6 + lVar3) != 0xfffffffffffffff8) {
        iVar8 = 1;
        do {
          uVar1 = (int)uVar7 + iVar8;
          iVar8 = iVar8 + 1;
          uVar7 = (ulong)(uVar1 & uVar2 - 1);
          lVar3 = uVar7 * 0x10;
          if (param_2 == *(ulong *)(lVar6 + lVar3)) goto LAB_00dceb88;
        } while (*(ulong *)(lVar6 + lVar3) != 0xfffffffffffffff8);
        goto LAB_00dcec3c;
      }
    }
    lVar6 = lVar9;
    if (lVar9 == 0) {
      return;
    }
    goto LAB_00dceb30;
  }
  lVar9 = lVar9 + -0x20;
  FUN_00dcc530(lVar10,lVar6,param_3,1);
  lVar10 = *param_1;
  uVar2 = *(uint *)(lVar10 + 0x40);
  lVar6 = *(long *)(lVar10 + 0x30);
  if (uVar2 != 0) goto LAB_00dceb6c;
LAB_00dcec3c:
  lVar4 = 0;
  lVar6 = lVar9;
  if (lVar9 == 0) {
    return;
  }
  goto LAB_00dceb30;
}

