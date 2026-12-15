// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00feca10
// address: 0xfeca10
// body: available
// range: 0xfeca10-0xfecc8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00feca10(undefined8 *param_1,long *param_2)

{
  ulong __size;
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  void *pvVar5;
  long *plVar6;
  ulong uVar7;
  long *__ptr;
  long lVar8;
  void *pvVar9;
  long lVar10;
  size_t sVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined1 auVar14 [16];
  
  lVar8 = *param_2;
  lVar10 = (ulong)*(uint *)(param_1 + 1) * 4;
  lVar4 = (lVar8 + 3U & 0xfffffffffffffffc) - lVar8;
  param_2[10] = param_2[10] + lVar10;
  if ((ulong)(param_2[1] - lVar8) < (ulong)(lVar10 + lVar4)) {
    __size = lVar10 + 3;
    if (__size < 0x1001) {
      uVar12 = *(uint *)(param_2 + 3);
      sVar11 = 0x40000000000;
      if (uVar12 >> 7 < 0x1e) {
        sVar11 = 0x1000L << ((ulong)(uVar12 >> 7) & 0x3f);
      }
      pvVar5 = malloc(sVar11);
      if (pvVar5 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar12 = *(uint *)(param_2 + 3);
      }
      if (*(uint *)((long)param_2 + 0x1c) <= uVar12) {
        FUN_00ffe354(param_2 + 2,param_2 + 4,0,8);
        uVar12 = *(uint *)(param_2 + 3);
      }
      pvVar9 = (void *)((long)pvVar5 + 3U & 0xfffffffffffffffc);
      *(void **)(param_2[2] + (ulong)uVar12 * 8) = pvVar5;
      param_2[1] = (long)pvVar5 + sVar11;
      *param_2 = (long)((long)pvVar9 + lVar10);
      *(int *)(param_2 + 3) = (int)param_2[3] + 1;
    }
    else {
      pvVar9 = malloc(__size);
      if (pvVar9 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      uVar12 = *(uint *)(param_2 + 9);
      if (uVar12 < *(uint *)((long)param_2 + 0x4c)) {
        plVar6 = (long *)param_2[8];
        lVar4 = (ulong)uVar12 << 4;
      }
      else {
        uVar1 = (ulong)*(uint *)((long)param_2 + 0x4c) + 2;
        uVar7 = uVar1 | uVar1 >> 1;
        uVar7 = uVar7 | uVar7 >> 2;
        uVar7 = uVar7 | uVar7 >> 4;
        uVar7 = uVar7 | uVar7 >> 8;
        uVar1 = (uVar7 | uVar7 >> 0x10 | uVar1 >> 0x20) + 1;
        if (uVar1 < 0x100000000) {
          sVar11 = uVar1 * 0x10;
          uVar13 = (undefined4)uVar1;
        }
        else {
          uVar13 = 0xffffffff;
          sVar11 = 0xffffffff0;
        }
        plVar6 = malloc(sVar11);
        if (plVar6 == (long *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar12 = *(uint *)(param_2 + 9);
        }
        __ptr = (long *)param_2[8];
        lVar4 = (ulong)uVar12 * 0x10;
        plVar3 = plVar6;
        for (plVar2 = __ptr; plVar2 != __ptr + (ulong)uVar12 * 2; plVar2 = plVar2 + 2) {
          if (plVar3 != (long *)0x0) {
            lVar8 = plVar2[1];
            *plVar3 = *plVar2;
            plVar3[1] = lVar8;
          }
          plVar3 = plVar3 + 2;
        }
        if (__ptr != param_2 + 10) {
          free(__ptr);
          uVar12 = *(uint *)(param_2 + 9);
          lVar4 = (ulong)uVar12 << 4;
        }
        param_2[8] = (long)plVar6;
        *(undefined4 *)((long)param_2 + 0x4c) = uVar13;
      }
      if ((long)plVar6 + lVar4 != 0) {
        *(void **)((long)plVar6 + lVar4) = pvVar9;
        *(ulong *)((long)plVar6 + lVar4 + 8) = __size;
        uVar12 = *(uint *)(param_2 + 9);
      }
      pvVar9 = (void *)((long)pvVar9 + 3U & 0xfffffffffffffffc);
      *(uint *)(param_2 + 9) = uVar12 + 1;
    }
  }
  else {
    pvVar9 = (void *)(lVar8 + lVar4);
    *param_2 = (long)((long)pvVar9 + lVar10);
  }
  uVar12 = *(uint *)(param_1 + 1);
  if ((ulong)uVar12 != 0) {
    pvVar9 = memmove(pvVar9,(void *)*param_1,(ulong)uVar12 << 2);
  }
  auVar14._8_4_ = uVar12;
  auVar14._0_8_ = pvVar9;
  auVar14._12_4_ = 0;
  return auVar14;
}

