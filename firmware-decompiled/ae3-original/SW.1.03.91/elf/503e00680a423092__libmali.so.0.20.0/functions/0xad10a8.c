// 功能：功能未能确认；可见对 malloc 的调用。
// rea decompile_all
// name: FUN_00ad10a8
// address: 0xad10a8
// body: available
// range: 0xad10a8-0xad132f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad10a8(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  long lVar3;
  void *pvVar4;
  ulong *puVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 *puVar8;
  size_t __size;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined4 *puVar12;
  byte bVar13;
  uint uVar14;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 *local_30;
  undefined4 *local_20;
  undefined8 uStack_18;
  undefined4 *local_10;
  
  param_1 = (undefined8 *)*param_1;
  if ((int)param_2[1] == 0) {
    plVar6 = (long *)*param_1;
    lVar10 = param_2[9];
    uVar9 = param_1[2];
    lVar11 = *plVar6;
    lVar3 = (lVar11 + 0xfU & 0xfffffffffffffff0) - lVar11;
    plVar6[10] = plVar6[10] + 0x10;
    if ((ulong)(plVar6[1] - lVar11) < lVar3 + 0x10U) {
      uVar14 = *(uint *)(plVar6 + 3);
      __size = 0x40000000000;
      if (uVar14 >> 7 < 0x1e) {
        __size = 0x1000L << ((ulong)(uVar14 >> 7) & 0x3f);
      }
      pvVar4 = malloc(__size);
      if (pvVar4 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar14 = *(uint *)(plVar6 + 3);
      }
      local_20 = pvVar4;
      if (*(uint *)((long)plVar6 + 0x1c) <= uVar14) {
        FUN_00ffe354(plVar6 + 2,plVar6 + 4,0,8);
        uVar14 = *(uint *)(plVar6 + 3);
      }
      puVar12 = (undefined4 *)((long)pvVar4 + 0xfU & 0xfffffffffffffff0);
      *(undefined4 **)(plVar6[2] + (ulong)uVar14 * 8) = local_20;
      *plVar6 = (long)(puVar12 + 4);
      plVar6[1] = (long)pvVar4 + __size;
      *(int *)(plVar6 + 3) = (int)plVar6[3] + 1;
    }
    else {
      puVar12 = (undefined4 *)(lVar11 + lVar3);
      *plVar6 = (long)(puVar12 + 4);
    }
    *puVar12 = (int)lVar10;
    *(undefined8 *)(puVar12 + 2) = uVar9;
    uVar14 = *(uint *)(param_2 + 9);
    local_20 = puVar12;
    if (*(uint *)((long)param_2 + 0x4c) <= uVar14) {
      FUN_00ffe354(param_2 + 8,param_2 + 10,0,8);
      uVar14 = *(uint *)(param_2 + 9);
    }
    *(undefined4 **)(param_2[8] + (ulong)uVar14 * 8) = local_20;
    *(int *)(param_2 + 9) = (int)param_2[9] + 1;
  }
  else {
    uVar7 = param_1[2];
    puVar5 = (ulong *)FUN_009f8ac0(param_2,uVar7);
    if ((puVar5 == (ulong *)(*param_2 + (ulong)*(uint *)(param_2 + 1) * 0x18)) ||
       ((*(uint *)((uVar7 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar7 >> 1) & 3) <
        (*(uint *)((*puVar5 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar5 >> 1) & 3))) {
      puVar12 = (undefined4 *)0x0;
    }
    else {
      puVar12 = (undefined4 *)puVar5[2];
    }
  }
  lVar10 = param_1[3];
  puVar8 = *(undefined8 **)param_1[1];
  puVar1 = puVar8 + (ulong)*(uint *)((long *)param_1[1] + 1) * 3;
  if (puVar8 != puVar1) {
    bVar13 = 0;
    bVar2 = false;
    do {
      if (lVar10 == puVar8[2]) {
        uStack_38 = puVar8[1];
        local_40 = *puVar8;
        local_30 = puVar12;
        local_20 = (undefined4 *)local_40;
        uStack_18 = uStack_38;
        local_10 = puVar12;
        lVar3 = FUN_009fe35c(param_2,&local_40);
        bVar2 = true;
        if ((*(ulong *)(lVar3 + 8) >> 1 & 3) == 3) {
          bVar13 = 1;
        }
      }
      puVar8 = puVar8 + 3;
    } while (puVar1 != puVar8);
    *(byte *)param_1[4] = bVar13 | *(byte *)param_1[4];
    if (bVar2) {
      *(undefined8 *)(puVar12 + 2) = *(undefined8 *)(param_1[3] + 8);
    }
  }
  return;
}

