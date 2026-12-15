// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_005ed150
// address: 0x5ed150
// body: available
// range: 0x5ed150-0x5ed43b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005ed150(long param_1,undefined4 param_2,char param_3,long param_4)

{
  bool bVar1;
  undefined8 uVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  void *pvVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 *local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10 [2];
  
  uVar2 = FUN_006cd280(&DAT_013e1790);
  lVar10 = *(long *)(param_1 + 0x3c8);
  local_28 = (undefined8 *)0x0;
  uVar12 = *(undefined8 *)(lVar10 + 0x38);
  puVar3 = (ulong *)FUN_00a510d4(uVar12,*(long *)(*(long *)(param_1 + 0x10) + 8) + 0x4d40,&local_28,
                                 0);
  FUN_00a240d8(lVar10 + 0x10,puVar3);
  uVar11 = local_20;
  uVar9 = *(ulong *)(lVar10 + 0x18U);
  puVar3[1] = lVar10 + 0x18U;
  uVar9 = uVar9 & 0xfffffffffffffff8;
  *puVar3 = *puVar3 & 7 | uVar9;
  *(ulong **)(uVar9 + 8) = puVar3;
  *(ulong *)(lVar10 + 0x18) = (ulong)puVar3 | *(ulong *)(lVar10 + 0x18) & 7;
  local_20 = (undefined8 *)CONCAT71(local_20._1_7_,1);
  local_18 = 0;
  local_20._4_4_ = SUB84(uVar11,4);
  local_20 = (undefined8 *)(CONCAT44(local_20._4_4_,(undefined4)local_20) & 0xfffffffffff000ff);
  local_10[0] = uVar2;
  FUN_00a5f49c(puVar3,uVar12,&local_20);
  if (local_28 != (undefined8 *)0x0) {
    FUN_00ef1b74(&local_28);
  }
  local_20 = (undefined8 *)FUN_005ece88(param_1,puVar3);
  *(byte *)((long)local_20 + 0xfd) = *(byte *)((long)local_20 + 0xfd) | 4;
  plVar6 = *(long **)(param_1 + 0x970);
  if (plVar6 == *(long **)(param_1 + 0x978)) {
    FUN_005e1f14(param_1 + 0x968,&local_20);
  }
  else {
    lVar10 = 0;
    if (plVar6 != (long *)0x0) {
      *plVar6 = (long)local_20;
      lVar10 = *(long *)(param_1 + 0x970);
    }
    *(long *)(param_1 + 0x970) = lVar10 + 8;
  }
  bVar1 = false;
  if (param_3 != '\0') {
    bVar1 = (int)(*(long *)(param_1 + 0x9b8) - *(long *)(param_1 + 0x9b0) >> 3) == 0;
  }
  lVar10 = *(long *)(param_1 + 0x3c8);
  lVar8 = *(long *)(*(long *)(lVar10 + 0x38) + 0x148);
  puVar4 = operator_new(0xa90);
  FUN_005f415c(puVar4,param_1 + 0x9a0,param_2);
  *puVar4 = &PTR_FUN_01363c60;
  *(undefined4 *)((long)puVar4 + 0x4c) = 0x10;
  puVar4[8] = puVar4 + 10;
  *(undefined4 *)(puVar4 + 9) = 0;
  puVar4[0x14a] = param_1;
  *(undefined1 *)(puVar4 + 0x14b) = 0;
  *(undefined1 *)((long)puVar4 + 0xa59) = 0;
  *(bool *)((long)puVar4 + 0xa5a) = bVar1;
  *(bool *)((long)puVar4 + 0xa5b) = lVar10 == lVar8;
  uVar11 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x9a0) + 0x38) + 0x18);
  pvVar5 = operator_new(0x10);
  FUN_006c373c(pvVar5,uVar11);
  puVar4[0x14c] = pvVar5;
  *(undefined4 *)((long)puVar4 + 0xa6c) = 0;
  *(undefined4 *)(puVar4 + 0x14e) = 0;
  *(undefined4 *)(puVar4 + 0x14d) = 3;
  lVar10 = *(long *)(*(long *)(*(long *)(param_1 + 0x9a0) + 0x38) + 8);
  puVar4[0x150] = puVar3;
  *(undefined4 *)(puVar4 + 0x151) = 0xffffffff;
  puVar4[0x14f] = lVar10 + 0x308;
  *(undefined8 **)(param_1 + 0x9f8) = puVar4;
  puVar7 = *(undefined8 **)(param_1 + 0x9b8);
  local_28 = puVar4;
  if (puVar7 == *(undefined8 **)(param_1 + 0x9c0)) {
    FUN_005e2940(param_1 + 0x9b0,&local_28);
  }
  else {
    lVar10 = 0;
    if (puVar7 != (undefined8 *)0x0) {
      *puVar7 = puVar4;
      lVar10 = *(long *)(param_1 + 0x9b8);
    }
    *(long *)(param_1 + 0x9b8) = lVar10 + 8;
  }
  if ((param_4 != 0) && ((*(ulong *)(*(long *)(*(long *)(param_4 + 8) + 0x18) + 0x10) & 1) != 0)) {
    lVar10 = *(long *)(param_1 + 0x9f8);
    local_20 = local_10;
    local_18 = 0;
    FUN_005dec58(lVar10,2,&local_20);
    if (*(long *)(lVar10 + 0xa80) != 0) {
      *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0xa80) + 0x28) + 0x10) =
           *(undefined8 *)(lVar10 + 0x30);
    }
    if (local_20 != local_10) {
      free(local_20);
      return;
    }
  }
  return;
}

