// 功能：功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_007c333c
// address: 0x7c333c
// body: available
// range: 0x7c333c-0x7c34f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007c333c(undefined8 param_1,long param_2,long *param_3)

{
  undefined1 *__src;
  undefined1 *puVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  size_t sVar5;
  ulong uVar6;
  void *__src_00;
  undefined1 *local_90;
  uint local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  local_88 = 0;
  puVar1 = auStack_80;
  local_84 = 0x20;
  sVar5 = *(long *)(param_2 + 0x10) << 2;
  uVar4 = (long)sVar5 >> 2;
  __src_00 = *(void **)(param_2 + 8);
  local_90 = puVar1;
  if (uVar4 < 0x21) {
    if (sVar5 == 0) {
      local_88 = 0;
      uVar2 = 0;
      goto LAB_007c3418;
    }
LAB_007c3380:
    memcpy(puVar1,__src_00,sVar5);
    uVar2 = (ulong)local_88;
  }
  else {
    FUN_00ffe354(&local_90,puVar1,uVar4,4);
    uVar2 = (ulong)local_88;
    puVar1 = local_90 + uVar2 * 4;
    if (sVar5 != 0) goto LAB_007c3380;
  }
  uVar2 = uVar2 + uVar4;
  local_88 = (uint)uVar2;
  if (local_90 != auStack_80) {
    if ((long *)*param_3 != param_3 + 2) {
      free((long *)*param_3);
    }
    *param_3 = (long)local_90;
    *(uint *)(param_3 + 1) = local_88;
    *(undefined4 *)((long)param_3 + 0xc) = local_84;
    return;
  }
LAB_007c3418:
  uVar6 = uVar2 & 0xffffffff;
  uVar4 = (ulong)*(uint *)(param_3 + 1);
  uVar3 = uVar2 & 0xffffffff;
  if (uVar4 < uVar3) {
    if (*(uint *)((long)param_3 + 0xc) < uVar3) {
      *(undefined4 *)(param_3 + 1) = 0;
      sVar5 = 0;
      FUN_00ffe354(param_3,param_3 + 2,uVar3,4);
      uVar6 = (ulong)local_88;
      puVar1 = local_90;
    }
    else if (uVar4 == 0) {
      sVar5 = 0;
      puVar1 = auStack_80;
    }
    else {
      sVar5 = uVar4 << 2;
      memmove((void *)*param_3,auStack_80,sVar5);
      uVar6 = (ulong)local_88;
      puVar1 = local_90;
    }
    __src = puVar1 + sVar5;
    if (__src != puVar1 + uVar6 * 4) {
      memcpy((void *)(*param_3 + sVar5),__src,(long)(puVar1 + uVar6 * 4) - (long)__src);
      puVar1 = local_90;
    }
  }
  else {
    puVar1 = auStack_80;
    if (uVar3 != 0) {
      memmove((void *)*param_3,auStack_80,uVar3 << 2);
      puVar1 = local_90;
    }
  }
  *(int *)(param_3 + 1) = (int)uVar2;
  if (puVar1 == auStack_80) {
    return;
  }
  free(puVar1);
  return;
}

