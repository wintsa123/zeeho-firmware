// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f67d4c
// address: 0xf67d4c
// body: available
// range: 0xf67d4c-0xf67fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00f67d4c(undefined8 *param_1,long *param_2,void *param_3,size_t param_4)

{
  size_t __n;
  undefined4 uVar1;
  bool bVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  size_t *psVar6;
  size_t *__dest;
  long *plVar7;
  void *pvVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  lVar11 = param_2[4];
  if (lVar11 == 0) {
    pvVar8 = operator_new(0xe0);
    FUN_00f83f88(pvVar8,1,0,0);
    *(undefined4 *)((long)pvVar8 + 0x48) = 0;
    *(undefined4 *)((long)pvVar8 + 0x4c) = 0x20;
    *(undefined1 *)((long)pvVar8 + 0x30) = 0;
    *(long *)((long)pvVar8 + 0x70) = (long)pvVar8 + 0x80;
    *(undefined1 *)((long)pvVar8 + 0x31) = 0;
    *(undefined4 *)((long)pvVar8 + 0x7c) = 4;
    *(undefined8 *)((long)pvVar8 + 0x38) = 0;
    *(long *)((long)pvVar8 + 0x40) = (long)pvVar8 + 0x50;
    *(undefined4 *)((long)pvVar8 + 0x78) = 0;
    param_2[4] = (long)pvVar8;
    uVar3 = *(uint *)((long)pvVar8 + 0x48);
    if (*(uint *)((long)pvVar8 + 0x4c) <= uVar3) {
      FUN_00ffe354((long)pvVar8 + 0x40,(long)pvVar8 + 0x50,0,1);
      uVar3 = *(uint *)((long)pvVar8 + 0x48);
    }
    *(undefined1 *)(*(long *)((long)pvVar8 + 0x40) + (ulong)uVar3) = 0;
    *(int *)((long)pvVar8 + 0x48) = *(int *)((long)pvVar8 + 0x48) + 1;
    lVar11 = param_2[4];
  }
  uVar1 = *(undefined4 *)(lVar11 + 0x48);
  uVar4 = FUN_010054c4(param_2,param_3,param_4);
  lVar12 = *param_2;
  puVar5 = *(undefined8 **)(lVar12 + (uVar4 & 0xffffffff) * 8);
  if ((puVar5 != (undefined8 *)0x0) && (puVar5 != (undefined8 *)&DAT_fffffffffffffff8)) {
    uVar1 = *(undefined4 *)(puVar5 + 1);
    param_1[1] = *puVar5;
    *param_1 = puVar5 + 2;
    *(undefined4 *)(param_1 + 2) = uVar1;
    return param_1;
  }
  if (puVar5 == (undefined8 *)&DAT_fffffffffffffff8) {
    *(int *)(param_2 + 2) = (int)param_2[2] + -1;
  }
  psVar6 = malloc(param_4 + 0x11);
  if (psVar6 == (size_t *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  else {
    *psVar6 = param_4;
    *(undefined4 *)(psVar6 + 1) = uVar1;
  }
  __dest = psVar6 + 2;
  if (param_4 != 0) {
    __dest = memcpy(__dest,param_3,param_4);
  }
  *(undefined1 *)((long)__dest + param_4) = 0;
  *(size_t **)(lVar12 + (uVar4 & 0xffffffff) * 8) = psVar6;
  *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + 1;
  uVar4 = FUN_01005994(param_2,uVar4 & 0xffffffff);
  puVar5 = (undefined8 *)(*param_2 + (uVar4 & 0xffffffff) * 8);
  plVar7 = *(long **)(*param_2 + (uVar4 & 0xffffffff) * 8);
  puVar9 = puVar5;
  if (plVar7 == (long *)0x0) goto LAB_00f67eec;
  bVar2 = plVar7 == (long *)&DAT_fffffffffffffff8;
  do {
    puVar9 = puVar5;
    if (!bVar2) {
      lVar10 = *plVar7;
      uVar4 = (ulong)*(uint *)(lVar11 + 0x48);
      uVar3 = *(uint *)(lVar11 + 0x4c);
      __n = lVar10 + 1;
      lVar12 = plVar7[1];
      *param_1 = plVar7 + 2;
      param_1[1] = lVar10;
      *(int *)(param_1 + 2) = (int)lVar12;
      if (uVar3 - uVar4 < __n) {
        FUN_00ffe354(lVar11 + 0x40,lVar11 + 0x50,uVar4 + __n,1);
        uVar4 = (ulong)*(uint *)(lVar11 + 0x48);
      }
      if (__n != 0) {
        memcpy((void *)(*(long *)(lVar11 + 0x40) + uVar4),plVar7 + 2,__n);
        uVar4 = (ulong)*(uint *)(lVar11 + 0x48);
      }
      *(int *)(lVar11 + 0x48) = (int)uVar4 + (int)__n;
      return param_1;
    }
LAB_00f67eec:
    do {
      puVar5 = puVar9 + 1;
      plVar7 = (long *)*puVar5;
      bVar2 = plVar7 == (long *)&DAT_fffffffffffffff8;
      if (plVar7 != (long *)0x0) break;
      puVar5 = puVar9 + 2;
      plVar7 = (long *)*puVar5;
      bVar2 = plVar7 == (long *)&DAT_fffffffffffffff8;
      puVar9 = puVar5;
    } while (plVar7 == (long *)0x0);
  } while( true );
}

