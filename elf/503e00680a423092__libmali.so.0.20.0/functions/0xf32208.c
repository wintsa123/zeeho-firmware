// 功能：功能未能确认；通过 *plVar8 + 0xb8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f32208
// address: 0xf32208
// body: available
// range: 0xf32208-0xf324a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00f32208(long param_1,long *param_2,undefined8 param_3)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  long lVar4;
  int *piVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  code *pcVar9;
  long lVar10;
  undefined1 local_58 [16];
  undefined1 auStack_48 [24];
  char *local_30;
  undefined1 *local_28;
  undefined1 local_20;
  undefined1 local_1f;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  *param_2 = 0;
  pcVar9 = *(code **)(**(long **)(param_1 + 8) + 0x18);
  if (pcVar9 == (code *)&LAB_00f2bba0) {
    plVar8 = (long *)(*(long **)(param_1 + 8))[1];
    cVar1 = (**(code **)(*plVar8 + 0xb8))(plVar8);
  }
  else {
    cVar1 = (*pcVar9)();
  }
  if ((cVar1 != '\0') || (cVar1 = FUN_00f3205c(param_1,1,param_2,param_3), cVar1 != '\0')) {
    return 1;
  }
  if (**(int **)(param_1 + 0x30) == 0x2d) {
    FUN_00f31ad4(param_1);
    if (**(int **)(param_1 + 0x30) != 2) {
      local_18[0] = "unexpected symbol modifier following \'@\'";
      local_7 = 1;
      local_8 = 3;
      uVar2 = FUN_00f50948(param_1,local_18,0,0);
      return uVar2;
    }
    piVar5 = (int *)FUN_00f50040(param_1);
    if (*piVar5 == 2) {
      lVar4 = *(long *)(piVar5 + 2);
      lVar10 = *(long *)(piVar5 + 4);
    }
    else {
      uVar6 = *(ulong *)(piVar5 + 4);
      if (uVar6 == 0) {
        lVar10 = 0;
LAB_00f323c8:
        uVar7 = uVar6 - 1;
      }
      else {
        lVar10 = 1;
        uVar7 = 1;
        if (1 < uVar6 - 1) goto LAB_00f323c8;
      }
      if (uVar6 < uVar7) {
        uVar7 = uVar6;
      }
      lVar4 = *(long *)(piVar5 + 2) + lVar10;
      lVar10 = uVar7 - lVar10;
    }
    uVar3 = FUN_00f7e560(lVar4,lVar10);
    if ((uVar3 & 0xffff) == 1) {
      FUN_00f50040(param_1);
      local_58 = FUN_00f2e258();
      local_30 = "invalid variant \'";
      local_18[0] = "\'";
    }
    else {
      lVar4 = FUN_00f2e2b8(param_1,*param_2,uVar3);
      if (lVar4 != 0) {
        *param_2 = lVar4;
        FUN_00f31ad4(param_1);
        goto LAB_00f32298;
      }
      FUN_00f50040(param_1);
      local_58 = FUN_00f2e258();
      local_30 = "invalid modifier \'";
      local_18[0] = "\' (no symbols present)";
    }
    local_28 = local_58;
    local_7 = 1;
    local_1f = 5;
    local_20 = 3;
    local_8 = 3;
    FUN_00711e40(auStack_48,&local_30,local_18);
    uVar2 = FUN_00f50948(param_1,auStack_48,0,0);
  }
  else {
LAB_00f32298:
    cVar1 = FUN_00f814f0(*param_2,local_18);
    uVar2 = 0;
    if (cVar1 != '\0') {
      lVar4 = FUN_00f82444(local_18[0],*(undefined8 *)(param_1 + 0xb8));
      *param_2 = lVar4;
      return 0;
    }
  }
  return uVar2;
}

