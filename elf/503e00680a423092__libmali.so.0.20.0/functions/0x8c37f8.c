// 功能：功能未能确认；可见将 param_3 写入 lVar2 偏移 8 处的操作。
// rea decompile_all
// name: FUN_008c37f8
// address: 0x8c37f8
// body: available
// range: 0x8c37f8-0x8c3aaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008c37f8(long param_1,long param_2,int param_3)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  long lVar11;
  long lVar12;
  long local_18;
  int local_c;
  int *local_8;
  
  local_18 = param_2;
  if (*(byte *)(param_2 + 0x10) < 0x18) {
    lVar2 = FUN_008c1574(param_1 + 8,&local_18);
    *(int *)(lVar2 + 8) = param_3;
    return;
  }
  lVar2 = FUN_008c1574(*(long *)(param_1 + 0x20) + 0xb0,&local_18);
  local_c = *(int *)(lVar2 + 8);
  if (local_c == 0) goto LAB_008c38b8;
  if (param_3 == local_c) {
    return;
  }
  lVar11 = *(long *)(param_1 + 0x20);
  uVar4 = *(uint *)(lVar11 + 0x1a0);
  lVar7 = *(long *)(lVar11 + 400);
  if (uVar4 == 0) {
LAB_008c394c:
    uVar4 = uVar4 * 2;
LAB_008c3950:
    FUN_00670be8(lVar11 + 400,uVar4);
    FUN_00670a48(lVar11 + 400,&local_c,&local_8);
    iVar6 = *(int *)(lVar11 + 0x198) + 1;
    piVar10 = local_8;
LAB_008c3978:
    *(int *)(lVar11 + 0x198) = iVar6;
    if (*piVar10 != -1) {
      *(int *)(lVar11 + 0x19c) = *(int *)(lVar11 + 0x19c) + -1;
    }
    piVar10[1] = 0;
    *piVar10 = local_c;
    piVar10[1] = param_3;
    lVar12 = *(long *)(param_1 + 0x20);
    lVar7 = lVar12 + 0x1a8;
    uVar4 = *(uint *)(lVar12 + 0x1b8);
    lVar11 = *(long *)(lVar12 + 0x1a8);
    if (uVar4 == 0) goto LAB_008c39b8;
LAB_008c3898:
    uVar1 = param_3 * 0x25 & uVar4 - 1;
    piVar10 = (int *)(lVar11 + (ulong)uVar1 * 4);
    iVar6 = *(int *)(lVar11 + (ulong)uVar1 * 4);
    if (param_3 == iVar6) goto LAB_008c38b8;
    if (iVar6 != -1) {
      iVar8 = 1;
      piVar9 = (int *)0x0;
      piVar5 = piVar10;
      do {
        uVar1 = uVar1 + iVar8 & uVar4 - 1;
        if ((piVar9 == (int *)0x0) && (iVar6 == -2)) {
          piVar9 = piVar5;
        }
        iVar6 = *(int *)(lVar11 + (ulong)uVar1 * 4);
        iVar8 = iVar8 + 1;
        piVar5 = (int *)(lVar11 + (ulong)uVar1 * 4);
        if (param_3 == iVar6) goto LAB_008c38b8;
      } while (iVar6 != -1);
      piVar10 = piVar9;
      if (piVar9 == (int *)0x0) {
        piVar10 = piVar5;
      }
    }
    iVar6 = *(int *)(lVar12 + 0x1b0) + 1;
    if (uVar4 * 3 <= (uint)(iVar6 * 4)) goto LAB_008c39b8;
    local_c = param_3;
    if ((uVar4 - *(int *)(lVar12 + 0x1b4)) - iVar6 <= uVar4 >> 3) goto LAB_008c39bc;
  }
  else {
    uVar3 = (ulong)(local_c * 0x25 & uVar4 - 1);
    piVar10 = (int *)(lVar7 + uVar3 * 8);
    iVar6 = *(int *)(lVar7 + uVar3 * 8);
    piVar5 = piVar10;
    if (local_c != iVar6) {
      if (iVar6 != -1) {
        iVar8 = 1;
        piVar10 = (int *)0x0;
        do {
          uVar3 = (ulong)((int)uVar3 + iVar8 & uVar4 - 1);
          if ((piVar10 == (int *)0x0) && (iVar6 == -2)) {
            piVar10 = piVar5;
          }
          iVar8 = iVar8 + 1;
          piVar5 = (int *)(lVar7 + uVar3 * 8);
          iVar6 = *(int *)(lVar7 + uVar3 * 8);
          if (local_c == iVar6) goto LAB_008c387c;
        } while (iVar6 != -1);
        if (piVar10 == (int *)0x0) {
          piVar10 = piVar5;
        }
      }
      iVar6 = *(int *)(lVar11 + 0x198) + 1;
      if (uVar4 * 3 <= (uint)(iVar6 * 4)) goto LAB_008c394c;
      if ((uVar4 - *(int *)(lVar11 + 0x19c)) - iVar6 <= uVar4 >> 3) goto LAB_008c3950;
      goto LAB_008c3978;
    }
LAB_008c387c:
    piVar5[1] = param_3;
    lVar12 = *(long *)(param_1 + 0x20);
    lVar7 = lVar12 + 0x1a8;
    uVar4 = *(uint *)(lVar12 + 0x1b8);
    lVar11 = *(long *)(lVar12 + 0x1a8);
    if (uVar4 != 0) goto LAB_008c3898;
LAB_008c39b8:
    uVar4 = uVar4 * 2;
LAB_008c39bc:
    local_c = param_3;
    FUN_008c2624(lVar7,uVar4);
    FUN_008c11a4(lVar7,&local_c,&local_8);
    iVar6 = *(int *)(lVar12 + 0x1b0) + 1;
    piVar10 = local_8;
  }
  *(int *)(lVar12 + 0x1b0) = iVar6;
  if (*piVar10 != -1) {
    *(int *)(lVar12 + 0x1b4) = *(int *)(lVar12 + 0x1b4) + -1;
  }
  *piVar10 = local_c;
LAB_008c38b8:
  *(int *)(lVar2 + 8) = param_3;
  return;
}

