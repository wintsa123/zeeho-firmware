// 功能：功能未能确认；函数体调用了 FUN_0037c8c0。
// rea decompile_all
// name: FUN_00389600
// address: 0x389600
// body: available
// range: 0x389600-0x3898df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00389600(long *param_1,long param_2,int param_3,int param_4,uint param_5,char param_6)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  ulong uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  ulong local_8;
  
  piVar4 = (int *)param_1[0x1f];
  if (((piVar4 != (int *)0x0) && (*piVar4 != 0)) &&
     (cVar2 = FUN_0037c8c0(piVar4,*(undefined4 *)(param_2 + 0xc)), cVar2 != '\0')) {
    uVar3 = 0;
    local_8 = (ulong)*(uint *)(param_2 + 0x10) << 0x20;
    goto LAB_003897a4;
  }
  if (*(uint *)((long)param_1 + 0xdc) == 2) {
    if (*(int *)(param_1[0x1c] + 8) == 0x3c) {
      uVar11 = *(uint *)(param_1 + 0xe);
      uVar3 = uVar11;
    }
    else {
      uVar11 = *(uint *)(param_1 + 0xe) + 0x10;
      uVar3 = *(uint *)(param_1 + 0xe);
    }
    uVar5 = 2;
    *(uint *)(param_1 + 0xe) = uVar3 + 4;
  }
  else {
    uVar5 = (ulong)*(uint *)((long)param_1 + 0xdc);
    iVar6 = 1 << (ulong)(param_5 & 0x1f);
    uVar7 = -iVar6;
    uVar11 = uVar7 & (int)param_1[uVar5 * 3 + 8] + -1 + iVar6;
    iVar10 = uVar11 + param_4;
    *(int *)(param_1 + uVar5 * 3 + 8) = iVar10;
    uVar3 = *(uint *)((long)param_1 + uVar5 * 0x18 + 0x44);
    if (uVar3 < param_5) {
      *(uint *)((long)param_1 + uVar5 * 0x18 + 0x44) = param_5;
      iVar10 = (int)param_1[uVar5 * 3 + 8];
    }
    else {
      iVar6 = 1 << (ulong)(uVar3 & 0x1f);
      uVar7 = -iVar6;
    }
    *(uint *)(param_1[uVar5 * 3 + 7] + 4) = (iVar10 + iVar6) - 1U & uVar7;
  }
  lVar8 = param_1[0x1d];
  uVar3 = *(uint *)(param_1 + uVar5 * 3 + 6) & 0x1ff;
  local_8 = CONCAT44(uVar11,*(uint *)(param_1 + uVar5 * 3 + 6)) & 0xffffffff000001ff;
  if ((lVar8 == 0) || (param_6 != '\0')) goto LAB_003897a4;
  if (*(int *)((long)param_1 + 0xdc) == 0) {
    iVar10 = 1 << (ulong)(param_5 & 0x1f);
    *(int *)(lVar8 + 0x10) = -iVar10 & *(int *)(lVar8 + 0x10) + -1 + iVar10;
    iVar6 = *(int *)(param_1[0x1d] + 0x10);
    iVar10 = iVar6 - uVar11;
    *(int *)(param_1[0x1d] + 0x10) = param_4 + iVar6;
LAB_0038971c:
    iVar6 = *(int *)(param_2 + 0xc);
    if (iVar6 != -1) {
      uVar7 = 1;
      iVar12 = *(int *)(*(long *)param_1[0x1c] + 0x74);
LAB_00389738:
      iVar9 = 0;
      uVar11 = 0;
      while( true ) {
        uVar1 = iVar6 + iVar9;
        uVar11 = uVar11 + 1;
        iVar9 = iVar9 + iVar12;
        *(int *)(*(long *)param_1[0x1d] + (ulong)uVar1 * 4) = iVar10;
        if (uVar7 <= uVar11) break;
        iVar6 = *(int *)(param_2 + 0xc);
      }
    }
  }
  else {
    iVar10 = 0;
    if (*(int *)((long)param_1 + 0xdc) != 6) goto LAB_0038971c;
    iVar10 = 1 << (ulong)(param_5 & 0x1f);
    *(int *)(lVar8 + 0x14) = -iVar10 & *(int *)(lVar8 + 0x14) + -1 + iVar10;
    uVar7 = *(uint *)(param_1 + 0x20);
    iVar10 = *(int *)(param_1[0x1d] + 0x14);
    *(int *)(param_1[0x1d] + 0x14) = param_4 + iVar10;
    iVar10 = iVar10 - uVar11;
    iVar6 = *(int *)(param_2 + 0xc);
    if ((iVar6 != -1) && (iVar12 = *(int *)(*(long *)param_1[0x1c] + 0x74), uVar7 != 0))
    goto LAB_00389738;
  }
  if (*(uint *)(param_2 + 0x10) != 0xffffffff) {
    *(int *)(*(long *)(param_1[0x1d] + 8) + (ulong)*(uint *)(param_2 + 0x10) * 4) = iVar10;
    uVar3 = (uint)local_8;
  }
LAB_003897a4:
  local_8 = CONCAT44(local_8._4_4_,uVar3 | param_3 << 10);
  if (*(uint *)(param_2 + 0xc) != 0xffffffff) {
    *(ulong *)(*(long *)(*param_1 + 8) + (ulong)*(uint *)(param_2 + 0xc) * 8) = local_8;
  }
  if ((*(uint *)(param_2 + 0x10) != 0xffffffff) &&
     (*(ulong *)(*(long *)(param_1[1] + 8) + (ulong)*(uint *)(param_2 + 0x10) * 8) = local_8,
     1 < *(uint *)(param_1 + 0x20))) {
    uVar3 = 1;
    do {
      uVar11 = uVar3 * *(int *)param_1[1];
      uVar3 = uVar3 + 1;
      *(ulong *)(*(long *)((int *)param_1[1] + 2) +
                ((ulong)uVar11 + (ulong)*(uint *)(param_2 + 0x10)) * 8) = local_8;
    } while (uVar3 < *(uint *)(param_1 + 0x20));
  }
  return;
}

