// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0025d47c
// address: 0x25d47c
// body: available
// range: 0x25d47c-0x25d47f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0025d47c(long param_1,long param_2,uint param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  void *__dest;
  undefined8 *__s;
  int iVar8;
  undefined8 *puVar9;
  void *pvVar10;
  long *plVar11;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uVar4 = *(uint *)(param_2 + 0x5e0);
  __dest = (void *)FUN_003a45c0(*(undefined8 *)(param_1 + 8));
  if (__dest == (void *)0x0) {
    FUN_002b8dc0(param_1,2);
    return 0;
  }
  if (*(void **)(param_2 + 0x5d8) != (void *)0x0) {
    memcpy(__dest,*(void **)(param_2 + 0x5d8),(ulong)uVar4 * 0x50);
  }
  __s = (undefined8 *)((long)__dest + (ulong)uVar4 * 0x50);
  memset(__s,0,(ulong)(param_3 - uVar4) * 0x50);
  plVar11 = *(long **)(param_2 + 0x5c8);
  uStack_10 = 0;
  uStack_8 = 0;
  if (plVar11 != (long *)0x0) {
    do {
      pvVar10 = (void *)((long)__dest +
                        (ulong)(uint)((int)((long)plVar11 - *(long *)(param_2 + 0x5d8) >> 4) *
                                     -0x33333333) * 0x50);
      if (((int)plVar11[2] != 0) &&
         (iVar6 = FUN_0053bd20(param_2 + 0x588,(int)plVar11[2],pvVar10), iVar6 != 0)) {
        return 0;
      }
      FUN_0053b240(&uStack_10,pvVar10);
      plVar11 = (long *)*plVar11;
    } while (plVar11 != (long *)0x0);
  }
  iVar6 = uVar4 + 1;
  puVar3 = (undefined8 *)((long)__dest + (ulong)param_3 * 0x50);
  if (__s != puVar3) {
    lVar1 = param_2 + 0x588;
    puVar9 = __s;
    iVar8 = iVar6;
    do {
      while (cVar5 = FUN_0053bc00(lVar1,iVar8), cVar5 != '\0') {
        iVar6 = iVar6 + 1;
        iVar8 = iVar6;
      }
      *(int *)(puVar9 + 2) = iVar6;
      iVar7 = FUN_0053bd20(lVar1,iVar8,puVar9);
      if (iVar7 != 0) {
        do {
          FUN_0053c080(lVar1,*(undefined4 *)(__s + 2),0);
          __s = (undefined8 *)*__s;
        } while (__s != (undefined8 *)0x0);
        FUN_003a4640(__dest);
        FUN_002b8dc0(param_1,2);
        return 0;
      }
      puVar2 = puVar9 + 10;
      FUN_0053b240(&uStack_10,puVar9);
      puVar9 = puVar2;
    } while (puVar3 != puVar2);
    do {
      puVar9 = __s + 10;
      FUN_0053c080(lVar1,*(undefined4 *)(__s + 2),0);
      *(undefined4 *)(__s + 2) = 0;
      __s = puVar9;
    } while (puVar3 != puVar9);
  }
  FUN_003a4640(*(undefined8 *)(param_2 + 0x5d8));
  *(uint *)(param_2 + 0x5e0) = param_3;
  *(undefined8 *)(param_2 + 0x5c8) = uStack_10;
  *(undefined8 *)(param_2 + 0x5d0) = uStack_8;
  *(void **)(param_2 + 0x5d8) = __dest;
  return 1;
}

