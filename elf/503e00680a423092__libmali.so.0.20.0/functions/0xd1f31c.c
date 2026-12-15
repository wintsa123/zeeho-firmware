// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00d1f31c
// address: 0xd1f31c
// body: available
// range: 0xd1f31c-0xd1f4bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d1f344) */

undefined4 FUN_00d1f31c(void **param_1,void **param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  void *pvVar4;
  void *local_20;
  uint local_18;
  undefined1 local_14;
  void *local_10;
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 1);
  uVar2 = *(uint *)(param_2 + 1);
  if (uVar1 == uVar2) {
    if (*(char *)((long)param_2 + 0xc) == *(char *)((long)param_1 + 0xc)) {
      if (*(char *)((long)param_2 + 0xc) == '\0') {
        uVar3 = FUN_00fd9610();
        return uVar3;
      }
    }
    else if (*(char *)((long)param_1 + 0xc) == '\0') {
      if (uVar1 < 0x41) {
        pvVar4 = *param_1;
      }
      else {
        pvVar4 = *(void **)((long)*param_1 + (ulong)(uVar1 - 1 >> 6) * 8);
      }
      if (((ulong)pvVar4 & 1L << (ulong)(uVar1 - 1 & 0x3f)) != 0) {
        return 0xffffffff;
      }
    }
    else {
      if (uVar2 < 0x41) {
        pvVar4 = *param_2;
      }
      else {
        pvVar4 = *(void **)((long)*param_2 + (ulong)(uVar2 - 1 >> 6) * 8);
      }
      if (((ulong)pvVar4 & 1L << (ulong)(uVar2 - 1 & 0x3f)) != 0) {
        return 1;
      }
    }
    uVar3 = FUN_00fd9598(param_1,param_2);
    return uVar3;
  }
  if (uVar1 < uVar2) {
    if (*(char *)((long)param_1 + 0xc) == '\0') {
      FUN_00fda408(param_1,uVar2);
    }
    else {
      FUN_00fda5a0(&local_10,param_1,uVar2);
    }
    local_14 = *(undefined1 *)((long)param_1 + 0xc);
    local_20 = local_10;
    param_1 = &local_20;
    local_18 = local_8;
  }
  else {
    if (*(char *)((long)param_2 + 0xc) == '\0') {
      FUN_00fda408(param_2);
    }
    else {
      FUN_00fda5a0(&local_10,param_2,uVar1);
    }
    local_14 = *(undefined1 *)((long)param_2 + 0xc);
    local_20 = local_10;
    param_2 = &local_20;
    local_18 = local_8;
  }
  uVar3 = FUN_00d1f31c(param_1,param_2);
  if (local_18 < 0x41) {
    return uVar3;
  }
  if (local_20 == (void *)0x0) {
    return uVar3;
  }
  operator_delete__(local_20);
  return uVar3;
}

