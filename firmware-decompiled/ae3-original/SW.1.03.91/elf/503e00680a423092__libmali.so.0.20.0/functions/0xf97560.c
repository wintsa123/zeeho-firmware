// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00f97560
// address: 0xf97560
// body: available
// range: 0xf97560-0xf97703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f97560(long *param_1,void *param_2,ulong param_3)

{
  ulong uVar1;
  size_t __n;
  void *__dest;
  undefined4 *puVar2;
  size_t sVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  char *local_48 [2];
  undefined1 local_38;
  undefined1 local_37;
  undefined4 local_30 [2];
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_18;
  long local_10;
  long local_8;
  
  lVar6 = 0;
  local_28 = (**(code **)(*param_1 + 0x48))();
  local_20 = 0;
  local_30[0] = 9;
  local_1c = 0;
  local_18 = (void *)0x0;
  local_10 = 0;
  local_8 = 0;
  if (param_3 != 0) {
    local_18 = operator_new(param_3);
    lVar6 = (long)local_18 + param_3;
    local_8 = lVar6;
    memmove(local_18,param_2,param_3);
  }
  lVar5 = param_1[4];
  local_10 = lVar6;
  if ((param_1[3] == lVar5) || (*(long *)(lVar5 + -0x50) != 0)) {
    local_37 = 1;
    local_48[0] = "this directive must appear between .cfi_startproc and .cfi_endproc directives";
    local_38 = 3;
    FUN_00f6d3ac(param_1[1],0,local_48);
  }
  else if (lVar5 != 0x58) {
    puVar2 = *(undefined4 **)(lVar5 + -0x30);
    if (puVar2 == *(undefined4 **)(lVar5 + -0x28)) {
      FUN_00f97304(lVar5 + -0x38,local_30);
    }
    else {
      lVar4 = 0;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = local_30[0];
        __dest = (void *)0x0;
        *(undefined8 *)(puVar2 + 2) = local_28;
        puVar2[4] = local_20;
        puVar2[5] = local_1c;
        *(undefined8 *)(puVar2 + 6) = 0;
        *(undefined8 *)(puVar2 + 8) = 0;
        uVar1 = lVar6 - (long)local_18;
        *(undefined8 *)(puVar2 + 10) = 0;
        if (uVar1 != 0) {
          __dest = operator_new(uVar1);
        }
        *(void **)(puVar2 + 6) = __dest;
        *(void **)(puVar2 + 8) = __dest;
        *(ulong *)(puVar2 + 10) = (long)__dest + uVar1;
        __n = local_10 - (long)local_18;
        sVar3 = 0;
        if (__n != 0) {
          __dest = memmove(__dest,local_18,__n);
          sVar3 = __n;
        }
        *(size_t *)(puVar2 + 8) = (long)__dest + sVar3;
        lVar4 = *(long *)(lVar5 + -0x30);
      }
      *(long *)(lVar5 + -0x30) = lVar4 + 0x30;
    }
  }
  if (local_18 != (void *)0x0) {
    operator_delete(local_18);
  }
  return;
}

