// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00fa8094
// address: 0xfa8094
// body: available
// range: 0xfa8094-0xfa81cb inclusive
// range: 0xfa823c-0xfa824f inclusive
// range: 0xfa82bc-0xfa834f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fa8094(long param_1,undefined8 *param_2,long param_3)

{
  undefined1 *__dest;
  undefined1 uVar1;
  undefined1 *puVar2;
  long lVar3;
  ulong __n;
  size_t __n_00;
  void *pvVar4;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [24];
  
  if (param_3 == 0) {
    return;
  }
  FUN_00fa6634(param_1 + 8,param_1 + 0x3a4,auStack_20,2);
  FUN_00fa65c8(param_3,*(undefined8 *)(param_1 + 8));
  if (param_2 == param_2 + param_3 * 7) {
    FUN_00fa62b0(param_1 + 8,auStack_20,auStack_18);
    return;
  }
  __n = param_2[1];
  pvVar4 = (void *)*param_2;
  FUN_00fa65c8(__n,*(undefined8 *)(param_1 + 8));
  lVar3 = *(long *)(param_1 + 8);
  if ((ulong)(*(long *)(lVar3 + 0x10) - (long)*(void **)(lVar3 + 0x18)) < __n) {
    FUN_0101f278(lVar3,pvVar4,__n);
    lVar3 = *(long *)(param_1 + 8);
  }
  else if (__n != 0) {
    memcpy(*(void **)(lVar3 + 0x18),pvVar4,__n);
    *(ulong *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + __n;
    lVar3 = *(long *)(param_1 + 8);
  }
  __n_00 = param_2[3];
  pvVar4 = (void *)param_2[2];
  FUN_00fa65c8(__n_00,lVar3);
  lVar3 = *(long *)(param_1 + 8);
  puVar2 = *(undefined1 **)(lVar3 + 0x10);
  __dest = *(undefined1 **)(lVar3 + 0x18);
  if ((ulong)((long)puVar2 - (long)__dest) < __n_00) {
    FUN_0101f278(lVar3,pvVar4,__n_00);
    lVar3 = *(long *)(param_1 + 8);
    __dest = *(undefined1 **)(lVar3 + 0x18);
    puVar2 = *(undefined1 **)(lVar3 + 0x10);
LAB_00fa8198:
    uVar1 = *(undefined1 *)(param_2 + 4);
    if (puVar2 <= __dest) {
LAB_00fa82ec:
      FUN_0101f140(lVar3);
      goto LAB_00fa81b0;
    }
  }
  else {
    if (__n_00 == 0) goto LAB_00fa8198;
    memcpy(__dest,pvVar4,__n_00);
    *(size_t *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + __n_00;
    lVar3 = *(long *)(param_1 + 8);
    __dest = *(undefined1 **)(lVar3 + 0x18);
    uVar1 = *(undefined1 *)(param_2 + 4);
    if (*(undefined1 **)(lVar3 + 0x10) <= __dest) goto LAB_00fa82ec;
  }
  *(undefined1 **)(lVar3 + 0x18) = __dest + 1;
  *__dest = uVar1;
LAB_00fa81b0:
                    /* WARNING: Could not recover jumptable at 0x00fa81c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00fa81cc + (long)(char)(&DAT_0130aab0)[*(byte *)(param_2 + 4)] * 4))();
  return;
}

