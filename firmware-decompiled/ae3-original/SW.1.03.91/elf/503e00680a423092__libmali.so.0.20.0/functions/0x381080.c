// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00381080
// address: 0x381080
// body: available
// range: 0x381080-0x38129b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00381080(long param_1,long param_2,uint param_3,long *param_4,long param_5)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  undefined1 *__dest;
  undefined8 uVar4;
  size_t sVar5;
  void *__src;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
  FUN_003a4640(*(undefined8 *)(param_1 + 0x18));
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  FUN_003a4640(*(undefined8 *)(param_1 + 0x28));
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  if ((int)param_3 < 1) {
    return 0;
  }
  lVar2 = FUN_003a45c0(param_2 + 0x84f90,
                       -(ulong)(param_3 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_3 << 2);
  *(long *)(param_1 + 0x28) = lVar2;
  if (lVar2 == 0) {
    return 2;
  }
  if (param_5 != 0) {
    lVar6 = 0;
    uVar8 = (ulong)(param_3 - 1);
    lVar7 = 0;
    pcVar3 = (char *)*param_4;
    if (pcVar3 == (char *)0x0) goto LAB_00381148;
    do {
      iVar1 = *(int *)(param_5 + lVar6);
      if (iVar1 < 0) {
        sVar5 = strlen(pcVar3);
        iVar1 = (int)sVar5;
      }
      *(int *)(lVar2 + lVar6) = iVar1;
      lVar7 = lVar7 + iVar1;
      while( true ) {
        lVar6 = lVar6 + 4;
        if (lVar6 == (uVar8 + 1) * 4) goto LAB_0038115c;
        lVar2 = *(long *)(param_1 + 0x28);
        pcVar3 = *(char **)((long)param_4 + lVar6 * 2);
        if (pcVar3 != (char *)0x0) break;
LAB_00381148:
        *(undefined4 *)(lVar2 + lVar6) = 0;
      }
    } while( true );
  }
  uVar8 = (ulong)(param_3 - 1);
  lVar6 = 0;
  lVar7 = 0;
  while( true ) {
    pcVar3 = *(char **)((long)param_4 + lVar6 * 2);
    if (pcVar3 == (char *)0x0) {
      iVar1 = 0;
    }
    else {
      sVar5 = strlen(pcVar3);
      iVar1 = (int)sVar5;
      lVar7 = lVar7 + iVar1;
    }
    *(int *)(lVar2 + lVar6) = iVar1;
    lVar6 = lVar6 + 4;
    if (lVar6 == (uVar8 + 1) * 4) break;
    lVar2 = *(long *)(param_1 + 0x28);
  }
LAB_0038115c:
  *(long *)(param_1 + 0x20) = lVar7 + 1;
  __dest = (undefined1 *)FUN_003a45c0(param_2 + 0x84f90);
  *(undefined1 **)(param_1 + 0x18) = __dest;
  if (__dest == (undefined1 *)0x0) {
    FUN_003a4640(*(undefined8 *)(param_1 + 0x28));
    *(undefined8 *)(param_1 + 0x28) = 0;
    uVar4 = 2;
  }
  else {
    *(uint *)(param_1 + 0x30) = param_3;
    lVar2 = 0;
    do {
      __src = *(void **)((long)param_4 + lVar2 * 2);
      if (__src != (void *)0x0) {
        memcpy(__dest,__src,(long)*(int *)(*(long *)(param_1 + 0x28) + lVar2));
        __dest = __dest + *(int *)(*(long *)(param_1 + 0x28) + lVar2);
      }
      lVar2 = lVar2 + 4;
    } while (lVar2 != (uVar8 + 1) * 4);
    *__dest = 0;
    uVar4 = 0;
  }
  return uVar4;
}

