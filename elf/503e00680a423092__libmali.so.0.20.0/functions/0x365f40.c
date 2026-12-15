// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_00365f40
// address: 0x365f40
// body: available
// range: 0x365f40-0x366183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00365f40(long param_1,long *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  void *__s;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  size_t __n;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  
  if ((ulong)param_2[2] < 2) {
    return 0;
  }
  param_1 = param_1 + 0x84ed0;
  __n = param_2[2] * 0x28;
  __s = (void *)FUN_003a4440(param_1,__n);
  if (__s == (void *)0x0) {
    return 2;
  }
  memset(__s,0,__n);
  uVar2 = (int)param_2[2] - 1;
  uVar10 = (ulong)uVar2;
  if ((int)uVar2 < 0) {
    puVar7 = (undefined8 *)FUN_003a4440(param_1,param_2[1] << 5);
    if (puVar7 == (undefined8 *)0x0) {
      return 2;
    }
    goto LAB_003660bc;
  }
  uVar11 = -(ulong)(uVar2 >> 0x1f) & 0xffffffe000000000 | uVar10 << 5;
  puVar7 = (undefined8 *)0x0;
  puVar12 = (undefined8 *)0x0;
  puVar5 = (undefined8 *)((long)__s + (long)(int)uVar2 * 0x28);
  puVar8 = (undefined8 *)0x0;
  do {
    while( true ) {
      puVar6 = puVar5;
      lVar4 = *(long *)(*param_2 + uVar11);
      iVar9 = (int)uVar10;
      *(int *)(puVar6 + 3) = iVar9;
      if (*(char *)(lVar4 + 0x84) == '\0') break;
      if (puVar7 == (undefined8 *)0x0) {
        puVar7 = puVar6;
      }
      else {
        puVar7[1] = puVar6;
        *puVar6 = puVar7;
        puVar7 = puVar6;
      }
LAB_00365fd4:
      uVar10 = (ulong)(iVar9 - 1U);
      uVar11 = uVar11 - 0x20;
      puVar5 = puVar6 + -5;
      if (iVar9 - 1U == 0xffffffff) goto LAB_00366034;
    }
    iVar3 = FUN_0053e6a0(*(undefined8 *)(lVar4 + 0x50),"gl_mali",7);
    if (iVar3 != 0) {
      if (puVar12 == (undefined8 *)0x0) {
        puVar12 = puVar6;
      }
      else {
        puVar12[1] = puVar6;
        *puVar6 = puVar12;
        puVar12 = puVar6;
      }
      goto LAB_00365fd4;
    }
    if (puVar8 == (undefined8 *)0x0) {
      puVar8 = puVar6;
      goto LAB_00365fd4;
    }
    puVar8[1] = puVar6;
    uVar10 = (ulong)(iVar9 - 1U);
    *puVar6 = puVar8;
    uVar11 = uVar11 - 0x20;
    puVar5 = puVar6 + -5;
    puVar8 = puVar6;
  } while (iVar9 - 1U != 0xffffffff);
LAB_00366034:
  if (puVar12 == (undefined8 *)0x0) {
    if (puVar8 == (undefined8 *)0x0) goto LAB_00366078;
    if (puVar7 != (undefined8 *)0x0) goto LAB_0036605c;
    puVar7 = (undefined8 *)FUN_003a4440(param_1,param_2[1] << 5);
    if (puVar7 == (undefined8 *)0x0) {
      return 2;
    }
  }
  else {
    if (puVar7 != (undefined8 *)0x0) {
      for (puVar5 = puVar7; (undefined8 *)*puVar5 != (undefined8 *)0x0;
          puVar5 = (undefined8 *)*puVar5) {
      }
      *puVar5 = puVar12;
      puVar12[1] = puVar5;
      puVar12 = puVar7;
    }
    puVar7 = puVar12;
    if (puVar8 != (undefined8 *)0x0) {
LAB_0036605c:
      for (puVar5 = puVar7; (undefined8 *)*puVar5 != (undefined8 *)0x0;
          puVar5 = (undefined8 *)*puVar5) {
      }
      *puVar5 = puVar8;
      puVar8[1] = puVar5;
    }
LAB_00366078:
    puVar8 = puVar7;
    puVar7 = (undefined8 *)FUN_003a4440(param_1,param_2[1] << 5);
    if (puVar7 == (undefined8 *)0x0) {
      return 2;
    }
    if (puVar8 == (undefined8 *)0x0) goto LAB_003660bc;
  }
  puVar5 = puVar7;
  do {
    puVar12 = (undefined8 *)(*param_2 + (ulong)*(uint *)(puVar8 + 3) * 0x20);
    uVar1 = puVar12[1];
    *puVar5 = *puVar12;
    puVar5[1] = uVar1;
    uVar1 = puVar12[3];
    puVar5[2] = puVar12[2];
    puVar5[3] = uVar1;
    puVar8 = (undefined8 *)*puVar8;
    puVar5 = puVar5 + 4;
  } while (puVar8 != (undefined8 *)0x0);
LAB_003660bc:
  *param_2 = (long)puVar7;
  return 0;
}

