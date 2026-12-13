// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0096cd78
// address: 0x96cd78
// body: available
// range: 0x96cd78-0x96d06f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_0096cd78(long *param_1,void *param_2,size_t param_3,ulong *param_4,undefined8 *param_5)

{
  long *plVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  ulong uVar6;
  undefined8 *puVar7;
  size_t *__dest;
  uint uVar8;
  long lVar9;
  code *pcVar10;
  long lVar11;
  size_t __size;
  size_t *psVar12;
  ulong unaff_x21;
  long lVar13;
  long *plVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  uVar3 = FUN_010054c4();
  lVar13 = *param_1;
  uVar3 = uVar3 & 0xffffffff;
  lVar9 = *(long *)(lVar13 + uVar3 * 8);
  if ((lVar9 != 0) && (unaff_x21 = 0, lVar9 != -8)) {
    auVar15._8_8_ = 0;
    auVar15._0_8_ = lVar13 + uVar3 * 8;
    return auVar15;
  }
  if (lVar9 == -8) {
    *(int *)(param_1 + 2) = (int)param_1[2] + -1;
  }
  plVar14 = (long *)param_1[3];
  lVar9 = param_3 + 0x39;
  lVar11 = *plVar14;
  lVar4 = (lVar11 + 7U & 0xfffffffffffffff8) - lVar11;
  plVar14[10] = plVar14[10] + lVar9;
  if ((ulong)(plVar14[1] - lVar11) < (ulong)(lVar4 + lVar9)) {
    uVar6 = param_3 + 0x40;
    if (uVar6 < 0x1001) {
      uVar8 = *(uint *)(plVar14 + 3);
      __size = 0x40000000000;
      if (uVar8 >> 7 < 0x1e) {
        __size = 0x1000L << ((ulong)(uVar8 >> 7) & 0x3f);
      }
      pvVar5 = malloc(__size);
      if (pvVar5 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar8 = *(uint *)(plVar14 + 3);
      }
      if (*(uint *)((long)plVar14 + 0x1c) <= uVar8) {
        FUN_00ffe354(plVar14 + 2,plVar14 + 4,0,8);
        uVar8 = *(uint *)(plVar14 + 3);
      }
      psVar12 = (size_t *)((long)pvVar5 + 7U & 0xfffffffffffffff8);
      *(void **)(plVar14[2] + (ulong)uVar8 * 8) = pvVar5;
      plVar14[1] = (long)pvVar5 + __size;
      *plVar14 = (long)psVar12 + lVar9;
      *(int *)(plVar14 + 3) = (int)plVar14[3] + 1;
    }
    else {
      pvVar5 = malloc(uVar6);
      if (pvVar5 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      uVar8 = *(uint *)(plVar14 + 9);
      if (*(uint *)((long)plVar14 + 0x4c) <= uVar8) {
        FUN_005bea4c(plVar14 + 8,0);
        uVar8 = *(uint *)(plVar14 + 9);
      }
      lVar9 = plVar14[8] + (ulong)uVar8 * 0x10;
      if (lVar9 != 0) {
        *(void **)(plVar14[8] + (ulong)uVar8 * 0x10) = pvVar5;
        *(ulong *)(lVar9 + 8) = uVar6;
        uVar8 = *(uint *)(plVar14 + 9);
      }
      psVar12 = (size_t *)((long)pvVar5 + 7U & 0xfffffffffffffff8);
      *(uint *)(plVar14 + 9) = uVar8 + 1;
    }
  }
  else {
    psVar12 = (size_t *)(lVar11 + lVar4);
    *plVar14 = (long)psVar12 + lVar9;
  }
  if (psVar12 != (size_t *)0x0) {
    *psVar12 = param_3;
    uVar6 = *param_4;
    pcVar10 = (code *)*param_5;
    psVar12[1] = uVar6;
    puVar7 = (undefined8 *)(uVar6 & 0xfffffffffffffff8);
    uVar2 = (*pcVar10)(puVar7 + 3,*puVar7);
    *(undefined4 *)(psVar12 + 2) = uVar2;
    psVar12[3] = 0;
    psVar12[4] = 0;
    psVar12[5] = 0;
  }
  __dest = psVar12 + 7;
  if (param_3 != 0) {
    __dest = memcpy(__dest,param_2,param_3);
  }
  *(undefined1 *)((long)__dest + param_3) = 0;
  *(size_t **)(lVar13 + uVar3 * 8) = psVar12;
  *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
  uVar3 = FUN_01005994(param_1,uVar3);
  plVar14 = (long *)(*param_1 + (uVar3 & 0xffffffff) * 8);
  lVar9 = *(long *)(*param_1 + (uVar3 & 0xffffffff) * 8);
  if ((lVar9 == 0) || (lVar9 == -8)) {
    plVar1 = plVar14 + 1;
    do {
      do {
        plVar14 = plVar1;
        plVar1 = plVar14 + 1;
      } while (*plVar14 == 0);
    } while (*plVar14 == -8);
  }
  auVar16._8_8_ = unaff_x21 & 0xffffffffffffff00 | 1;
  auVar16._0_8_ = plVar14;
  return auVar16;
}

