// 功能：功能未能确认；检查条件 param_2[1] != 0。
// rea decompile_all
// name: FUN_003730c0
// address: 0x3730c0
// body: available
// range: 0x3730c0-0x373273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003730c0(long param_1,long *param_2,undefined8 *param_3,undefined8 param_4,
                undefined8 param_5)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  uint *puVar9;
  undefined4 local_4;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  puVar9 = (uint *)*param_3;
  iVar3 = 0;
  uVar6 = *puVar9;
  if (uVar6 != 0) {
    uVar7 = 0;
    do {
      while (lVar8 = *(long *)(*(long *)(puVar9 + 2) + (ulong)uVar7 * 8),
            *(int *)(lVar8 + 0x5c) != -1) {
        iVar1 = *(int *)(lVar8 + 0x74);
LAB_0037310c:
        iVar3 = iVar3 + iVar1;
        uVar7 = uVar7 + 1;
        if (uVar6 <= uVar7) goto LAB_00373150;
      }
      lVar4 = thunk_FUN_00385528(lVar8);
      if ((*(int *)(lVar4 + 0x3c) == 10) && (*(int *)(**(long **)(lVar4 + 0x20) + 0x5c) != -1)) {
        iVar1 = *(int *)(lVar8 + 0x74);
        uVar6 = *puVar9;
        goto LAB_0037310c;
      }
      uVar6 = *puVar9;
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar6);
  }
LAB_00373150:
  *(undefined4 *)((long)param_2 + 0x14) = 0;
  uVar6 = iVar3 + (int)param_2[2];
  *(uint *)(param_2 + 2) = uVar6;
  if (uVar6 == 0) {
    return 0;
  }
  sVar2 = ((ulong)uVar6 & 0x3fffffff) << 2;
  pvVar5 = (void *)FUN_003a45c0(param_1 + 0x84f90,sVar2);
  *param_2 = (long)pvVar5;
  if (pvVar5 == (void *)0x0) {
    iVar3 = 2;
  }
  else {
    memset(pvVar5,0,sVar2);
    sVar2 = ((ulong)*(uint *)(param_2 + 2) & 0x1fffffff) << 3;
    pvVar5 = (void *)FUN_003a45c0(param_1 + 0x84f90,sVar2);
    param_2[1] = (long)pvVar5;
    if (pvVar5 == (void *)0x0) {
      lVar8 = *param_2;
      iVar3 = 2;
    }
    else {
      memset(pvVar5,0,sVar2);
      local_4 = 0;
      iVar3 = FUN_00372040(param_1,param_2,*param_3,&local_4,param_5);
      if (iVar3 == 0) {
        return 0;
      }
      lVar8 = *param_2;
    }
    if (lVar8 != 0) {
      FUN_003a4640();
      *param_2 = 0;
    }
  }
  if (param_2[1] != 0) {
    FUN_003a4640();
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  return iVar3;
}

