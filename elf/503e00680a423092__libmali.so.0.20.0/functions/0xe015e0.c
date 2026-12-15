// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e015e0
// address: 0xe015e0
// body: available
// range: 0xe015e0-0xe01983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00e015e0(undefined8 param_1,int param_2,long *param_3,uint param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  uint uVar7;
  long lVar8;
  void *local_50;
  uint local_48;
  undefined1 auStack_40 [32];
  undefined8 local_20;
  uint local_18;
  undefined8 local_10;
  uint local_8;
  
  uVar7 = param_4 & 6;
  if (uVar7 == 4) {
    puVar6 = (undefined8 *)*param_3;
    lVar8 = (long)((ulong)*(uint *)(param_3 + 1) * 8) >> 5;
    puVar1 = puVar6 + *(uint *)(param_3 + 1);
    while (lVar8 != 0) {
      cVar3 = FUN_00e01574(param_1,*puVar6);
      if (cVar3 == '\0') goto LAB_00e018a4;
      cVar3 = FUN_00e01574(param_1,puVar6[1]);
      if (cVar3 == '\0') {
        puVar6 = puVar6 + 1;
        goto LAB_00e018a4;
      }
      cVar3 = FUN_00e01574(param_1,puVar6[2]);
      if (cVar3 == '\0') {
        puVar6 = puVar6 + 2;
        goto LAB_00e018a4;
      }
      cVar3 = FUN_00e01574(param_1,puVar6[3]);
      lVar8 = lVar8 + -1;
      if (cVar3 == '\0') {
        puVar6 = puVar6 + 3;
        goto LAB_00e018a4;
      }
      puVar6 = puVar6 + 4;
    }
    lVar8 = (long)puVar1 - (long)puVar6 >> 3;
    if (lVar8 == 2) {
LAB_00e01968:
      cVar3 = FUN_00e01574(param_1,*puVar6);
      if (cVar3 != '\0') {
        puVar6 = puVar6 + 1;
LAB_00e01920:
        cVar3 = FUN_00e01574(param_1,*puVar6);
        if (cVar3 != '\0') goto LAB_00e018ac;
      }
LAB_00e018a4:
      if (puVar1 != puVar6) goto LAB_00e01620;
    }
    else {
      if (lVar8 == 3) {
        cVar3 = FUN_00e01574(param_1,*puVar6);
        if (cVar3 != '\0') {
          puVar6 = puVar6 + 1;
          goto LAB_00e01968;
        }
        goto LAB_00e018a4;
      }
      if (lVar8 == 1) goto LAB_00e01920;
    }
LAB_00e018ac:
    param_4 = param_4 | 6;
    uVar7 = 6;
  }
  if (uVar7 == 6) {
    return param_4;
  }
LAB_00e01620:
  uVar7 = param_4;
  if (((param_2 - 4U < 2) && ((int)param_3[1] == 2)) && (*(short *)(*(long *)*param_3 + 0x18) == 0))
  {
    lVar8 = *(long *)(*(long *)*param_3 + 0x20);
    uVar4 = 0x10;
    if (param_2 != 5) {
      uVar4 = 0xc;
    }
    if ((param_4 >> 2 & 1) == 0) {
      local_48 = *(uint *)(lVar8 + 0x20);
      if (local_48 < 0x41) {
        local_50 = *(void **)(lVar8 + 0x18);
      }
      else {
        FUN_00fd8bd8(&local_50,lVar8 + 0x18);
      }
      FUN_00e866b0(&local_20,&local_50);
      FUN_00e8bea4(auStack_40,uVar4,&local_20,2);
      FUN_00bd430c(&local_20);
      if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
        operator_delete__(local_50);
      }
      uVar5 = FUN_00e00ea8(param_1,*(undefined8 *)(*param_3 + 8));
      FUN_00de2124(&local_20,uVar5);
      cVar3 = FUN_00e88444(auStack_40,&local_20);
      FUN_00bd430c(&local_20);
      uVar7 = param_4 | 4;
      if (cVar3 == '\0') {
        uVar7 = param_4;
      }
      FUN_00bd430c(auStack_40);
    }
    if ((param_4 >> 1 & 1) == 0) {
      local_48 = *(uint *)(lVar8 + 0x20);
      if (local_48 < 0x41) {
        local_50 = *(void **)(lVar8 + 0x18);
      }
      else {
        FUN_00fd8bd8(&local_50,lVar8 + 0x18);
      }
      FUN_00e866b0(&local_20,&local_50);
      FUN_00e8bea4(auStack_40,uVar4,&local_20,1);
      FUN_00bd430c(&local_20);
      if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
        operator_delete__(local_50);
      }
      puVar6 = (undefined8 *)FUN_00e00ca4(param_1,*(undefined8 *)(*param_3 + 8));
      local_18 = *(uint *)(puVar6 + 1);
      if (local_18 < 0x41) {
        local_20 = *puVar6;
      }
      else {
        FUN_00fd8bd8(&local_20,puVar6);
      }
      local_8 = *(uint *)(puVar6 + 3);
      if (local_8 < 0x41) {
        local_10 = puVar6[2];
      }
      else {
        FUN_00fd8bd8(&local_10);
      }
      cVar3 = FUN_00e88444(auStack_40,&local_20);
      FUN_00bd430c(&local_20);
      uVar2 = uVar7 | 2;
      if (cVar3 == '\0') {
        uVar2 = uVar7;
      }
      FUN_00bd430c(auStack_40);
      return uVar2;
    }
  }
  return uVar7;
}

