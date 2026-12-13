// 功能：功能未能确认；函数体调用了 FUN_00ea5374、FUN_009ea6b0。
// rea decompile_all
// name: FUN_009ea6b0
// address: 0x9ea6b0
// body: available
// range: 0x9ea6b0-0x9ea80b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_009ea6b0(long param_1,char *param_2)

{
  ulong uVar1;
  long *plVar2;
  uint uVar3;
  ulong uVar4;
  char *pcVar5;
  long lVar6;
  char *local_48;
  undefined1 local_39;
  undefined8 local_38;
  char **local_30;
  undefined8 local_28;
  long *local_20;
  undefined8 *local_18;
  char **local_10;
  undefined8 *local_8;
  
  local_48 = param_2;
  local_48 = (char *)FUN_00ea5374(param_2);
  uVar4 = *(ulong *)(param_1 + 0x80);
  uVar1 = 0;
  if (uVar4 != 0) {
    uVar1 = (ulong)local_48 / uVar4;
  }
  lVar6 = (long)local_48 - uVar1 * uVar4;
  plVar2 = *(long **)(*(long *)(param_1 + 0x78) + lVar6 * 8);
  if (plVar2 != (long *)0x0) {
    plVar2 = (long *)*plVar2;
    pcVar5 = (char *)plVar2[1];
    do {
      if (local_48 == pcVar5) goto LAB_009ea78c;
      plVar2 = (long *)*plVar2;
      if (plVar2 == (long *)0x0) break;
      pcVar5 = (char *)plVar2[1];
      uVar1 = 0;
      if (uVar4 != 0) {
        uVar1 = (ulong)pcVar5 / uVar4;
      }
    } while (lVar6 == (long)pcVar5 - uVar1 * uVar4);
  }
  local_38 = 0;
  if ((byte)(*local_48 - 0x12U) < 2) {
    local_38 = FUN_009ea6b0(param_1,*(undefined8 *)
                                     (local_48 + (ulong)*(uint *)(local_48 + 8) * -8 + 8));
  }
  local_30 = &local_48;
  local_20 = (long *)&local_39;
  local_39 = 1;
  local_8 = &local_38;
  local_18 = &local_28;
  local_28 = 0;
  local_10 = local_30;
  plVar2 = (long *)FUN_009ea50c(param_1 + 0x78,0,&DAT_01293678,&local_30,&local_20);
  if (*local_48 == '\x11') {
    uVar3 = *(uint *)(param_1 + 0xb8);
    plVar2 = plVar2 + 2;
    local_20 = plVar2;
    if (*(uint *)(param_1 + 0xbc) <= uVar3) {
      FUN_00ffe354(param_1 + 0xb0,param_1 + 0xc0,0,8);
      uVar3 = *(uint *)(param_1 + 0xb8);
    }
    *(long **)(*(long *)(param_1 + 0xb0) + (ulong)uVar3 * 8) = local_20;
    *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
  }
  else {
LAB_009ea78c:
    plVar2 = plVar2 + 2;
  }
  return plVar2;
}

