// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_003a8c5c
// address: 0x3a8c5c
// body: available
// range: 0x3a8c5c-0x3a8c5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_003a8c5c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4,
            undefined8 param_5)

{
  uint uVar1;
  int iVar2;
  undefined8 *__ptr;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  char cVar7;
  int iVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  
  plVar10 = (long *)*param_1;
  __ptr = malloc(0xa0);
  if (__ptr == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  *__ptr = 0x98;
  puVar11 = __ptr + 1;
  FUN_0053b320(*(undefined8 *)(*plVar10 + 0x88fc8));
  if (puVar11 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  __ptr[4] = 0;
  __ptr[5] = 0;
  uVar1 = *(uint *)(param_1 + 4);
  __ptr[0xe] = param_1;
  *(uint *)(__ptr + 6) = uVar1;
  __ptr[0x11] = 0;
  __ptr[0x13] = 0;
  if (param_4 == 0) {
    puVar12 = (undefined8 *)0x0;
    if (uVar1 < 5) {
      puVar12 = (undefined8 *)(&PTR_PTR_0139be10)[uVar1];
    }
    uVar6 = param_1[5];
    iVar8 = 1;
    do {
      if (iVar8 == 1) {
        __ptr[10] = param_2;
        __ptr[8] = param_3;
        iVar2 = (*(code *)*puVar12)(*plVar10,__ptr + 6,__ptr + 10,uVar6);
      }
      else {
        FUN_003a8540(plVar10,0xffffffffffffffff);
        FUN_003a8900(plVar10,0xffffffffffffffff);
        __ptr[10] = param_2;
        __ptr[8] = param_3;
        iVar2 = (*(code *)*puVar12)(*plVar10,__ptr + 6,__ptr + 10,uVar6);
        if (iVar8 == 2) {
          if (iVar2 != 0) goto LAB_003a8e6c;
          break;
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar2 != 0);
    lVar3 = __ptr[10];
    lVar5 = plVar10[0x1004a];
    plVar10[0x1004a] = lVar3 + lVar5;
    uVar4 = (ulong)(lVar3 + lVar5) >> 3;
    if (uVar4 + 0x1000000 <= (ulong)plVar10[0x10048]) {
      FUN_003a8900(plVar10,plVar10[0x10048] - uVar4 >> 4);
    }
    uVar9 = __ptr[10];
    uVar4 = __ptr[8];
LAB_003a8d10:
    __ptr[0x12] = uVar9;
    if (uVar4 < 2) {
      cVar7 = '\0';
    }
    else {
      cVar7 = '@' - (char)LZCOUNT(uVar4 - 1);
    }
    *(char *)(__ptr + 0xd) = cVar7;
    FUN_0053b240(plVar10 + 9,__ptr + 2);
    __ptr[1] = param_5;
  }
  else {
    uVar9 = *(ulong *)(param_4 + 0x10);
    __ptr[10] = uVar9;
    __ptr[8] = uVar9;
    if (uVar1 == 4) {
      __ptr[9] = *(undefined8 *)(param_4 + 0x18);
      lVar3 = FUN_003a8320();
      __ptr[7] = lVar3;
      uVar4 = uVar9;
      if (lVar3 != 0) goto LAB_003a8d10;
    }
LAB_003a8e6c:
    uVar6 = *__ptr;
    puVar11 = (undefined8 *)0x0;
    free(__ptr);
    FUN_0053b380(*(undefined8 *)(*plVar10 + 0x88fc8),uVar6);
  }
  return puVar11;
}

