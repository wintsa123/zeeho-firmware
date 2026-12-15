// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_006c44e0
// address: 0x6c44e0
// body: available
// range: 0x6c44e0-0x6c469b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_006c44e0(long *param_1,byte *param_2)

{
  uint uVar1;
  size_t __n;
  byte *__src;
  ulong uVar2;
  ulong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  uVar1 = *(uint *)(param_1 + 1);
  uVar6 = (ulong)uVar1;
  pbVar5 = (byte *)*param_1;
  pbVar4 = pbVar5 + uVar6;
  __src = pbVar5;
  while (0 < (long)uVar6) {
    uVar2 = (long)uVar6 >> 1;
    uVar3 = uVar2;
    if (__src[uVar2] < *param_2) {
      uVar3 = uVar6;
    }
    else {
      while( true ) {
        uVar2 = (long)uVar3 >> 1;
        if (uVar3 == 0) goto LAB_006c4548;
        if (__src[uVar2] < *param_2) break;
        uVar3 = uVar2;
      }
    }
    __src = __src + uVar2 + 1;
    uVar6 = (uVar3 - uVar2) - 1;
  }
LAB_006c4548:
  if (pbVar4 == __src) {
    if (*(uint *)((long)param_1 + 0xc) <= uVar1) {
      FUN_00ffe354(param_1,param_1 + 2,0,1);
      pbVar4 = (byte *)(*param_1 + (ulong)*(uint *)(param_1 + 1));
    }
    *pbVar4 = *param_2;
    uVar1 = (int)param_1[1] + 1;
    *(uint *)(param_1 + 1) = uVar1;
    __src = (byte *)(*param_1 + ((ulong)uVar1 - 1));
  }
  else {
    if (*__src == *param_2) {
      auVar7._8_8_ = 0;
      auVar7._0_8_ = __src;
      return auVar7;
    }
    if (*(uint *)((long)param_1 + 0xc) <= uVar1) {
      FUN_00ffe354(param_1,param_1 + 2,0,1);
      __src = __src + (*param_1 - (long)pbVar5);
      pbVar4 = (byte *)(*param_1 + (ulong)*(uint *)(param_1 + 1));
    }
    *pbVar4 = pbVar4[-1];
    uVar6 = (ulong)*(uint *)(param_1 + 1);
    __n = (*param_1 + (uVar6 - 1)) - (long)__src;
    if (__n != 0) {
      memmove((void *)(*param_1 + (uVar6 - __n)),__src,__n);
      uVar6 = (ulong)*(uint *)(param_1 + 1);
    }
    *(int *)(param_1 + 1) = (int)(uVar6 + 1);
    if ((__src <= param_2) && (param_2 < (byte *)(*param_1 + (uVar6 + 1 & 0xffffffff)))) {
      param_2 = param_2 + 1;
    }
    *__src = *param_2;
  }
  auVar8._8_8_ = 1;
  auVar8._0_8_ = __src;
  return auVar8;
}

