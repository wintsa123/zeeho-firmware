// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_01007474
// address: 0x1007474
// body: available
// range: 0x1007474-0x10076df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_01007474(undefined8 *param_1,void *param_2,size_t param_3)

{
  ulong __size;
  ulong uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long *__ptr;
  void *__dest;
  long *plVar6;
  long *plVar7;
  int iVar8;
  size_t sVar9;
  ulong uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined1 auVar13 [16];
  
  __size = param_3 + 1;
  plVar7 = (long *)*param_1;
  __dest = (void *)*plVar7;
  plVar7[10] = plVar7[10] + __size;
  if ((ulong)(plVar7[1] - (long)__dest) < __size) {
    if (__size < 0x1001) {
      uVar11 = *(uint *)(plVar7 + 3);
      sVar9 = 0x40000000000;
      if (uVar11 >> 7 < 0x1e) {
        sVar9 = 0x1000L << ((ulong)(uVar11 >> 7) & 0x3f);
      }
      __dest = malloc(sVar9);
      if (__dest == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar11 = *(uint *)(plVar7 + 3);
      }
      if (*(uint *)((long)plVar7 + 0x1c) <= uVar11) {
        FUN_00ffe354(plVar7 + 2,plVar7 + 4,0,8);
        uVar11 = *(uint *)(plVar7 + 3);
      }
      *(void **)(plVar7[2] + (ulong)uVar11 * 8) = __dest;
      plVar7[1] = (long)__dest + sVar9;
      *plVar7 = (long)__dest + __size;
      *(int *)(plVar7 + 3) = (int)plVar7[3] + 1;
      goto joined_r0x010075bc;
    }
    __dest = malloc(__size);
    if (__dest == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    uVar10 = (ulong)*(uint *)(plVar7 + 9);
    if (*(uint *)(plVar7 + 9) < *(uint *)((long)plVar7 + 0x4c)) {
      plVar4 = (long *)plVar7[8];
    }
    else {
      uVar1 = (ulong)*(uint *)((long)plVar7 + 0x4c) + 2;
      uVar5 = uVar1 | uVar1 >> 1;
      uVar5 = uVar5 | uVar5 >> 2;
      uVar5 = uVar5 | uVar5 >> 4;
      uVar5 = uVar5 | uVar5 >> 8;
      uVar1 = (uVar5 | uVar5 >> 0x10 | uVar1 >> 0x20) + 1;
      if (uVar1 < 0x100000000) {
        sVar9 = uVar1 * 0x10;
        uVar12 = (undefined4)uVar1;
      }
      else {
        uVar12 = 0xffffffff;
        sVar9 = 0xffffffff0;
      }
      plVar4 = malloc(sVar9);
      if (plVar4 == (long *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar10 = (ulong)*(uint *)(plVar7 + 9);
      }
      __ptr = (long *)plVar7[8];
      plVar2 = __ptr + uVar10 * 2;
      if (__ptr != plVar2) {
        plVar6 = plVar4;
        do {
          if (plVar6 != (long *)0x0) {
            lVar3 = __ptr[1];
            *plVar6 = *__ptr;
            plVar6[1] = lVar3;
          }
          __ptr = __ptr + 2;
          plVar6 = plVar6 + 2;
        } while (plVar2 != __ptr);
        __ptr = (long *)plVar7[8];
      }
      if (__ptr != plVar7 + 10) {
        free(__ptr);
      }
      uVar10 = (ulong)*(uint *)(plVar7 + 9);
      plVar7[8] = (long)plVar4;
      *(undefined4 *)((long)plVar7 + 0x4c) = uVar12;
    }
    iVar8 = (int)uVar10;
    if (plVar4 + uVar10 * 2 != (long *)0x0) {
      plVar4[uVar10 * 2] = (long)__dest;
      (plVar4 + uVar10 * 2)[1] = __size;
      iVar8 = (int)plVar7[9];
    }
    *(int *)(plVar7 + 9) = iVar8 + 1;
  }
  else {
    *plVar7 = (long)__dest + __size;
joined_r0x010075bc:
    if (param_3 == 0) goto LAB_01007590;
  }
  __dest = memcpy(__dest,param_2,param_3);
LAB_01007590:
  *(undefined1 *)((long)__dest + param_3) = 0;
  auVar13._8_8_ = param_3;
  auVar13._0_8_ = __dest;
  return auVar13;
}

