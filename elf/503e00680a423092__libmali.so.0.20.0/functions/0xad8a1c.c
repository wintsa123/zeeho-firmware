// 功能：功能未能确认；函数体调用了 FUN_00ad6460、FUN_00ad634c。
// rea decompile_all
// name: FUN_00ad8a1c
// address: 0xad8a1c
// body: available
// range: 0xad8a1c-0xad8be3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad8a1c(long param_1,uint *param_2,long param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  uint *puVar13;
  
  puVar1 = param_2 + param_3 * 2;
  if (param_2 == puVar1) {
    return;
  }
  uVar8 = (ulong)*(uint *)(param_1 + 0x68);
  lVar12 = *(long *)(param_1 + 0xb0);
  puVar13 = param_2;
  do {
    uVar2 = *puVar13;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 & 0x7fffffff) + *(int *)(param_1 + 0xc0);
    }
    uVar7 = (ulong)*(byte *)(lVar12 + (ulong)uVar2);
    if ((uint)*(byte *)(lVar12 + (ulong)uVar2) < (uint)uVar8) {
      lVar9 = *(long *)(param_1 + 0x60);
      lVar10 = uVar7 * 8;
      uVar3 = *(uint *)(lVar9 + lVar10);
      while (uVar2 != uVar3) {
        uVar3 = (int)uVar7 + 0x100;
        uVar7 = (ulong)uVar3;
        lVar10 = uVar7 * 8;
        if ((uint)uVar8 <= uVar3) goto LAB_00ad8aa0;
        uVar3 = *(uint *)(lVar9 + lVar10);
      }
      if (lVar9 + lVar10 == lVar9 + uVar8 * 8) goto LAB_00ad8aa0;
      iVar6 = *(int *)(lVar9 + lVar10 + 4);
      bVar4 = iVar6 != 0;
    }
    else {
LAB_00ad8aa0:
      bVar4 = false;
      iVar6 = 0;
    }
    if ((iVar6 != 0 || puVar13[1] != 0) && (!bVar4)) {
      FUN_00ad6460(param_1);
      lVar12 = *(long *)(param_1 + 0xb0);
      uVar8 = (ulong)*(uint *)(param_1 + 0x68);
    }
    puVar13 = puVar13 + 2;
  } while (puVar1 != puVar13);
  uVar2 = *param_2;
  do {
    uVar7 = (ulong)uVar2;
    uVar11 = uVar7;
    if ((int)uVar2 < 0) {
      uVar11 = (ulong)((uVar2 & 0x7fffffff) + *(int *)(param_1 + 0xc0));
    }
    uVar5 = (ulong)*(byte *)(lVar12 + uVar11);
    if ((uint)*(byte *)(lVar12 + uVar11) < (uint)uVar8) {
      lVar10 = *(long *)(param_1 + 0x60);
      lVar12 = uVar5 * 8;
      iVar6 = *(int *)(lVar10 + lVar12);
      while ((int)uVar11 != iVar6) {
        uVar2 = (int)uVar5 + 0x100;
        uVar5 = (ulong)uVar2;
        lVar12 = uVar5 * 8;
        if ((uint)uVar8 <= uVar2) goto LAB_00ad8b30;
        iVar6 = *(int *)(lVar10 + lVar12);
      }
      if (lVar10 + lVar12 == lVar10 + uVar8 * 8) goto LAB_00ad8b30;
      FUN_00ad634c(param_1 + 0x48,*(undefined8 *)(param_1 + 0x18),uVar7,
                   *(uint *)(lVar10 + lVar12 + 4) | param_2[1]);
    }
    else {
LAB_00ad8b30:
      FUN_00ad634c(param_1 + 0x48,*(undefined8 *)(param_1 + 0x18),uVar7,param_2[1]);
    }
    if (puVar1 == param_2 + 2) {
      return;
    }
    param_2 = param_2 + 2;
    uVar2 = *param_2;
    lVar12 = *(long *)(param_1 + 0xb0);
    uVar8 = (ulong)*(uint *)(param_1 + 0x68);
  } while( true );
}

