// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00e7823c
// address: 0xe7823c
// body: available
// range: 0xe7823c-0xe78453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e7823c(undefined8 param_1,long param_2,long param_3,void *param_4,ulong param_5)

{
  ulong uVar1;
  undefined8 uVar2;
  uint uVar3;
  size_t __n;
  ulong uVar4;
  undefined1 *local_50;
  uint local_48;
  uint local_44;
  undefined1 local_40 [64];
  
  if (param_5 == 0) {
LAB_00e78280:
    uVar3 = 2;
    if ((param_3 == 0) && (uVar3 = 1, param_2 == 0)) {
      return 0;
    }
  }
  else {
    uVar1 = param_5 - 1;
    if (*(long *)((long)param_4 + (param_5 - 1) * 8) == 0) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        if (*(long *)((long)param_4 + (uVar1 - 1) * 8) != 0) goto LAB_00e78350;
      }
      goto LAB_00e78280;
    }
    uVar1 = param_5;
LAB_00e78350:
    uVar3 = (int)uVar1 + 2;
    if (uVar3 == 0) goto LAB_00e78280;
    local_48 = 0;
    local_44 = 8;
    if (8 < uVar3) {
      local_50 = local_40;
      FUN_00ffe354(&local_50,local_40,uVar3,8);
      uVar1 = (ulong)local_48;
      if (local_44 <= local_48) {
        FUN_00ffe354(&local_50,local_40,0,8);
        uVar1 = (ulong)local_48;
      }
      goto LAB_00e782a8;
    }
  }
  local_50 = local_40;
  local_44 = 8;
  local_48 = 0;
  uVar1 = 0;
LAB_00e782a8:
  *(long *)(local_50 + uVar1 * 8) = param_2;
  uVar1 = (ulong)local_48 + 1;
  local_48 = (uint)uVar1;
  if (uVar3 != 1) {
    uVar1 = uVar1 & 0xffffffff;
    if (local_44 <= local_48) {
      FUN_00ffe354(&local_50,local_40,0,8);
      uVar1 = (ulong)local_48;
    }
    *(long *)(local_50 + uVar1 * 8) = param_3;
    uVar1 = (ulong)local_48 + 1;
    local_48 = (uint)uVar1;
    if (uVar3 != 2) {
      uVar1 = uVar1 & 0xffffffff;
      uVar4 = (ulong)(uVar3 - 2);
      if (param_5 < uVar3 - 2) {
        uVar4 = param_5;
      }
      __n = uVar4 << 3;
      uVar4 = (long)__n >> 3;
      if (local_44 - uVar1 < uVar4) {
        FUN_00ffe354(&local_50,local_40,uVar4 + uVar1,8);
        uVar1 = (ulong)local_48;
      }
      if (__n != 0) {
        memcpy(local_50 + uVar1 * 8,param_4,__n);
        uVar1 = (ulong)local_48;
      }
      uVar1 = uVar1 + uVar4;
      local_48 = (uint)uVar1;
    }
  }
  uVar2 = FUN_00e77f5c(param_1,local_50,uVar1 & 0xffffffff);
  if (local_50 != local_40) {
    free(local_50);
  }
  return uVar2;
}

