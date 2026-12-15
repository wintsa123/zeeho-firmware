// 功能：功能未能确认；函数体调用了 FUN_010056b0、FUN_00ec7f1c。
// rea decompile_all
// name: FUN_00efd52c
// address: 0xefd52c
// body: available
// range: 0xefd52c-0xefd6bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00efd52c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   long param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined1 local_1c;
  undefined8 *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  plVar4 = *(long **)(param_1 + 0x60);
  local_30 = param_2;
  local_28 = param_3;
  iVar1 = FUN_010056b0(plVar4,param_2,param_3);
  if (iVar1 != -1) {
    lVar3 = *plVar4;
    if ((lVar3 + (long)iVar1 * 8 != lVar3 + (ulong)*(uint *)(plVar4 + 1) * 8) &&
       (plVar4 = *(long **)(*(long *)(lVar3 + (long)iVar1 * 8) + 8), plVar4 != (long *)0x0)) {
      uVar2 = FUN_00ec7f1c(plVar4);
      lVar3 = FUN_00f09308(param_4,uVar2);
      if (*plVar4 == lVar3) {
        return plVar4;
      }
      plVar4 = (long *)FUN_00e9aa2c(plVar4,lVar3,0);
      return plVar4;
    }
  }
  local_18[0] = &local_30;
  local_8 = 5;
  local_7 = 1;
  uVar2 = *(undefined4 *)(param_1 + 0xc4);
  if (*(char *)(param_6 + 1) == '\0') {
    local_1c = 0;
    plVar4 = (long *)FUN_00f0bd04(0x80);
  }
  else {
    local_20 = *param_6;
    local_1c = 1;
    plVar4 = (long *)FUN_00f0bd04(0x80);
  }
  FUN_00ec6a40(plVar4,param_4,0,uVar2,local_18,0,&local_20);
  if ((*(byte *)((long)plVar4 + 0x21) >> 5 & 1) == 0) {
    plVar4[0xe] = param_5;
  }
  plVar4[5] = param_1;
  if (((*(byte *)((long)plVar4 + 0x17) >> 5 & 1) != 0) && (*(long *)(param_1 + 0x60) != 0)) {
    FUN_00f11d08(*(long *)(param_1 + 0x60),plVar4);
  }
  lVar3 = *(long *)(param_1 + 0x18);
  plVar4[8] = param_1 + 0x18;
  plVar4[7] = lVar3;
  *(long **)(lVar3 + 8) = plVar4 + 7;
  *(long **)(param_1 + 0x18) = plVar4 + 7;
  return plVar4;
}

