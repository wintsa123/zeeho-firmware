// 功能：功能未能确认；可见返回表达式 iVar4 != 0。
// rea decompile_all
// name: FUN_00413c40
// address: 0x413c40
// body: available
// range: 0x413c40-0x413e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00413c40(undefined8 *param_1,ushort *param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  long lVar7;
  int *piVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  uint uVar12;
  ulong local_8;
  
  FUN_0053bac0(*param_1,param_2,&local_8);
  if ((local_8 == 0) || ((int)local_8 == 0)) {
    if ((*param_2 & 0x1ff) == 0x22) {
      if (*(int *)(param_2 + 0x18) != 0x31) goto LAB_00413d04;
LAB_00413d2c:
      uVar12 = 1;
    }
    else {
      if ((*param_2 & 0x1ff) == 0x23) goto LAB_00413d2c;
LAB_00413d04:
      cVar3 = FUN_003f62a0(param_2);
      if (cVar3 != '\0') goto LAB_00413d2c;
      uVar12 = *(uint *)(param_2 + 10);
      if (uVar12 == 0) goto LAB_00413c78;
    }
    lVar10 = 0;
    uVar9 = 0;
    bVar1 = false;
    uVar11 = 0;
    do {
      lVar7 = *(long *)(*(long *)(param_2 + 0xc) + lVar10);
      if ((lVar7 != 0) && (iVar4 = **(int **)(lVar7 + 8), uVar9 != 0 || (*param_2 & 0x1ff) != 0x24))
      {
        FUN_0053bac0(*param_1,lVar7,&local_8);
        uVar5 = (uint)local_8;
        if (local_8 != 0) {
          if ((uint)uVar11 < uVar5) {
            uVar11 = local_8 & 0xffffffff;
            bVar2 = uVar5 == 1 && iVar4 == 2;
          }
          else {
            bVar2 = uVar5 == 1 && iVar4 == 2;
          }
          if (bVar2) {
            bVar1 = true;
          }
        }
      }
      uVar9 = uVar9 + 1;
      lVar10 = lVar10 + 8;
    } while (uVar9 < uVar12);
    if (((int)uVar11 == 1) && (bVar1)) {
      piVar8 = *(int **)(param_2 + 4);
      if ((*piVar8 == 0xb) || (*piVar8 == 1)) {
        uVar11 = 2;
      }
    }
    else {
      if ((int)uVar11 == 0) goto LAB_00413c78;
      piVar8 = *(int **)(param_2 + 4);
    }
    cVar3 = thunk_FUN_003f9688(piVar8);
    if (cVar3 != '\0') {
      uVar6 = FUN_003f4560(param_1[8],*(undefined8 *)(param_2 + 4),uVar11);
      iVar4 = FUN_0053bd20(*param_1,param_2,uVar11);
      if (iVar4 != 0) {
        return false;
      }
      lVar10 = FUN_003f8920(param_1[6],*(undefined8 *)(param_2 + 4),uVar6);
      *(long *)(param_2 + 4) = lVar10;
      if (lVar10 == 0) {
        return false;
      }
    }
    bVar1 = true;
  }
  else {
LAB_00413c78:
    bVar1 = false;
    uVar11 = 0;
  }
  FUN_0053bac0(*param_1,param_2,&local_8);
  if ((local_8 == 0) || ((int)local_8 == 0)) {
    if (!bVar1) {
      return true;
    }
    local_8 = uVar11;
  }
  iVar4 = FUN_00413aa0(param_1,param_2,local_8);
  return iVar4 != 0;
}

