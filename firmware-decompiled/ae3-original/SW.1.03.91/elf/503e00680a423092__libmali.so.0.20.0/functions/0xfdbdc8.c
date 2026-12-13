// 功能：功能未能确认；可见对 operator_delete__、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00fdbdc8
// address: 0xfdbdc8
// body: available
// range: 0xfdbdc8-0xfdc1eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fdbdc8(ulong *param_1,ulong *param_2,ulong *param_3,long *param_4)

{
  uint uVar1;
  void *pvVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  void *local_10;
  uint local_8;
  
  uVar1 = (uint)param_1[1];
  if (uVar1 < 0x41) {
    uVar8 = *param_1;
    uVar5 = *param_2;
    pvVar2 = (void *)0x0;
    if (uVar5 != 0) {
      pvVar2 = (void *)(uVar8 / uVar5);
    }
    local_10 = pvVar2;
    local_8 = uVar1;
    FUN_00620e88(&local_10);
    FUN_007c43d0(param_3,&local_10);
    if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
      operator_delete__(local_10);
    }
    local_10 = (void *)(uVar8 - (long)pvVar2 * uVar5);
    local_8 = uVar1;
    FUN_00620e88(&local_10);
    FUN_007c43d0(param_4,&local_10);
    if (local_8 < 0x41) {
      return;
    }
    goto LAB_00fdbee8;
  }
  iVar4 = FUN_00fd9f6c();
  uVar7 = (uint)param_2[1];
  uVar8 = (ulong)(uVar1 - iVar4) + 0x3f >> 6;
  if (uVar7 < 0x41) {
    iVar4 = (int)LZCOUNT(*param_2);
    if (*param_2 == 0) {
      iVar4 = 0x40;
    }
    iVar4 = iVar4 - (0x40 - uVar7);
    if (uVar8 == 0) goto LAB_00fdbf18;
LAB_00fdbe38:
    if (uVar7 - iVar4 == 1) {
      FUN_007c4338(param_3,param_1);
      FUN_00fd8b7c(&local_10,uVar1);
      FUN_007c43d0(param_4,&local_10);
      if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
        operator_delete__(local_10);
      }
    }
    uVar5 = (ulong)(uVar7 - iVar4) + 0x3f >> 6;
    uVar7 = (uint)uVar8;
    if ((uVar7 < (uint)uVar5) || (iVar4 = FUN_00fd9598(param_1,param_2), iVar4 < 0)) {
      FUN_007c4338(param_4,param_1);
      local_8 = uVar1;
      FUN_00fd8a88(&local_10,0,0);
      FUN_007c43d0(param_3,&local_10);
      if (local_8 < 0x41) {
        return;
      }
      goto LAB_00fdbee8;
    }
    if ((uint)param_1[1] < 0x41) {
      cVar3 = *param_1 == *param_2;
    }
    else {
      cVar3 = FUN_00fd9568(param_1,param_2);
    }
    if (cVar3 == '\0') {
      FUN_00fd8d38(param_3,uVar1);
      FUN_00fd8d38(param_4,uVar1);
      if (uVar7 != 1) {
        FUN_00fda8f0(*param_1,uVar8,*param_2,uVar5,*param_3,*param_4);
        iVar4 = (int)((ulong)uVar1 + 0x3f >> 6);
        memset((void *)(*param_3 + uVar8 * 8),0,((ulong)(iVar4 - uVar7) & 0x1fffffff) << 3);
        memset((void *)(*param_4 + uVar5 * 8),0,((ulong)(iVar4 - (uint)uVar5) & 0x1fffffff) << 3);
        return;
      }
      uVar9 = *(ulong *)*param_1;
      uVar5 = *(ulong *)*param_2;
      uVar8 = 0;
      if (uVar5 != 0) {
        uVar8 = uVar9 / uVar5;
      }
      if ((uint)param_3[1] < 0x41) {
        *param_3 = uVar8;
        FUN_00620e88(param_3);
      }
      else {
        *(ulong *)*param_3 = uVar8;
        memset((void *)(*param_3 + 8),0,(ulong)((int)((ulong)(uint)param_3[1] + 0x3f >> 6) * 8 - 8))
        ;
      }
      lVar6 = uVar9 - uVar8 * uVar5;
      if (*(uint *)(param_4 + 1) < 0x41) {
        *param_4 = lVar6;
        FUN_00620e88(param_4);
        return;
      }
      *(long *)*param_4 = lVar6;
      memset((void *)(*param_4 + 8),0,
             (ulong)((int)((ulong)*(uint *)(param_4 + 1) + 0x3f >> 6) * 8 - 8));
      return;
    }
    FUN_00fd8b9c(&local_10,uVar1,1);
    FUN_007c43d0(param_3,&local_10);
    if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
      operator_delete__(local_10);
    }
    local_8 = uVar1;
    FUN_00fd8a88(&local_10,0,0);
  }
  else {
    iVar4 = FUN_00fd9f6c(param_2);
    if (uVar8 != 0) goto LAB_00fdbe38;
LAB_00fdbf18:
    local_8 = uVar1;
    FUN_00fd8a88(&local_10,0,0);
    FUN_007c43d0(param_3,&local_10);
    if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
      operator_delete__(local_10);
    }
    local_8 = uVar1;
    FUN_00fd8a88(&local_10,0,0);
  }
  FUN_007c43d0(param_4,&local_10);
  if (local_8 < 0x41) {
    return;
  }
LAB_00fdbee8:
  if (local_10 != (void *)0x0) {
    operator_delete__(local_10);
  }
  return;
}

