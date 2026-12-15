// 功能：功能未能确认；可见对 memmove、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00a7e264
// address: 0xa7e264
// body: available
// range: 0xa7e264-0xa7e55b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00a7e4d8) */

void FUN_00a7e264(undefined8 *param_1)

{
  long lVar1;
  void *__src;
  long *plVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  void *__dest;
  size_t __n;
  long *plVar7;
  undefined8 *puVar8;
  
  puVar5 = (undefined8 *)*param_1;
  if (param_1[2] - (long)puVar5 >> 3 == 0) {
    puVar5 = operator_new(8);
    *puVar5 = 0;
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1);
    }
    *param_1 = puVar5;
    param_1[1] = puVar5 + 1;
    param_1[2] = puVar5 + 1;
  }
  else {
    __dest = (void *)param_1[1];
    if ((long)__dest - (long)puVar5 >> 3 == 0) {
      __src = (void *)((long)&DAT_012964c0 + ((long)__dest - (long)puVar5));
      __n = (long)&UNK_012964c8 - (long)__src;
      if ((long)__n >> 3 != 0) {
        __dest = memmove(__dest,__src,__n);
      }
      param_1[1] = (long)__dest + __n;
    }
    else {
      *puVar5 = 0;
      param_1[1] = puVar5 + 1;
    }
  }
  iVar3 = *(int *)(param_1 + 4);
  if ((iVar3 == 0) && (*(int *)((long)param_1 + 0x24) == 0)) {
    return;
  }
  uVar4 = *(uint *)(param_1 + 5);
  if ((uVar4 <= (uint)(iVar3 * 4)) || (uVar4 < 0x41)) {
    plVar7 = (long *)param_1[3];
    plVar2 = plVar7 + (ulong)uVar4 * 9;
    for (; plVar7 != plVar2; plVar7 = plVar7 + 9) {
      if (*plVar7 != -8) {
        if ((*plVar7 != -0x10) && ((long *)plVar7[5] != plVar7 + 7)) {
          free((long *)plVar7[5]);
        }
        *plVar7 = -8;
      }
    }
LAB_00a7e3cc:
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)((long)param_1 + 0x24) = 0;
    return;
  }
  plVar7 = (long *)param_1[3];
  plVar2 = plVar7 + (ulong)uVar4 * 9;
  if (plVar7 == plVar2) {
    if (iVar3 == 0) goto LAB_00a7e350;
    if (iVar3 == 1) {
      uVar6 = 0x40;
      goto LAB_00a7e444;
    }
LAB_00a7e4e4:
    uVar6 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar3 + -1) & 0x1f);
    if ((int)uVar6 < 0x41) {
      uVar6 = 0x40;
    }
  }
  else {
    do {
      if (((*plVar7 != -8) && (*plVar7 != -0x10)) && ((long *)plVar7[5] != plVar7 + 7)) {
        free((long *)plVar7[5]);
      }
      plVar7 = plVar7 + 9;
    } while (plVar2 != plVar7);
    uVar4 = *(uint *)(param_1 + 5);
    if (iVar3 == 0) {
      if (uVar4 == 0) goto LAB_00a7e3cc;
LAB_00a7e350:
      operator_delete((void *)param_1[3]);
      *(undefined4 *)(param_1 + 5) = 0;
      param_1[3] = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)((long)param_1 + 0x24) = 0;
      return;
    }
    uVar6 = 0x40;
    if (iVar3 != 1) goto LAB_00a7e4e4;
  }
  if (uVar4 == uVar6) {
    puVar5 = (undefined8 *)param_1[3];
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)((long)param_1 + 0x24) = 0;
    puVar8 = puVar5 + (ulong)uVar4 * 9;
    for (; puVar5 != puVar8; puVar5 = puVar5 + 9) {
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = 0xfffffffffffffff8;
      }
    }
    return;
  }
LAB_00a7e444:
  operator_delete((void *)param_1[3]);
  uVar4 = (uVar6 << 2) / 3 + 1;
  uVar4 = uVar4 | uVar4 >> 1;
  uVar4 = uVar4 | uVar4 >> 2;
  uVar4 = uVar4 | uVar4 >> 4;
  uVar4 = uVar4 | uVar4 >> 8;
  lVar1 = (ulong)(uVar4 | uVar4 >> 0x10) + 1;
  *(int *)(param_1 + 5) = (int)lVar1;
  puVar5 = operator_new(lVar1 * 0x48);
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[3] = puVar5;
  *(undefined4 *)((long)param_1 + 0x24) = 0;
  puVar8 = puVar5 + (ulong)*(uint *)(param_1 + 5) * 9;
  for (; puVar5 != puVar8; puVar5 = puVar5 + 9) {
    if (puVar5 != (undefined8 *)0x0) {
      *puVar5 = 0xfffffffffffffff8;
    }
  }
  return;
}

