// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00fe833c
// address: 0xfe833c
// body: available
// range: 0xfe833c-0xfe847b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00fe833c(long *param_1,void *param_2,size_t param_3,size_t *param_4)

{
  long *plVar1;
  ulong uVar2;
  size_t *psVar3;
  size_t sVar4;
  size_t *__dest;
  long lVar5;
  long *plVar6;
  ulong unaff_x23;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  uVar2 = FUN_010054c4();
  lVar7 = *param_1;
  uVar2 = uVar2 & 0xffffffff;
  lVar5 = *(long *)(lVar7 + uVar2 * 8);
  if ((lVar5 != 0) && (unaff_x23 = 0, lVar5 != -8)) {
    auVar8._8_8_ = 0;
    auVar8._0_8_ = lVar7 + uVar2 * 8;
    return auVar8;
  }
  if (lVar5 == -8) {
    *(int *)(param_1 + 2) = (int)param_1[2] + -1;
  }
  psVar3 = malloc(param_3 + 0x11);
  if (psVar3 == (size_t *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  else {
    sVar4 = *param_4;
    *psVar3 = param_3;
    psVar3[1] = sVar4;
  }
  __dest = psVar3 + 2;
  if (param_3 != 0) {
    __dest = memcpy(__dest,param_2,param_3);
  }
  *(undefined1 *)((long)__dest + param_3) = 0;
  *(size_t **)(lVar7 + uVar2 * 8) = psVar3;
  *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
  uVar2 = FUN_01005994(param_1,uVar2);
  plVar6 = (long *)(*param_1 + (uVar2 & 0xffffffff) * 8);
  lVar5 = *(long *)(*param_1 + (uVar2 & 0xffffffff) * 8);
  if ((lVar5 == 0) || (lVar5 == -8)) {
    plVar1 = plVar6 + 1;
    do {
      do {
        plVar6 = plVar1;
        plVar1 = plVar6 + 1;
      } while (*plVar6 == 0);
    } while (*plVar6 == -8);
  }
  auVar9._8_8_ = unaff_x23 & 0xffffffffffffff00 | 1;
  auVar9._0_8_ = plVar6;
  return auVar9;
}

