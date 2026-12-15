// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00bf4180
// address: 0xbf4180
// body: available
// range: 0xbf4180-0xbf433f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00bf4180(undefined8 *param_1,long param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  void *local_30;
  uint local_28;
  undefined8 *local_20;
  long local_18;
  void *local_10;
  uint local_8;
  
  local_20 = (undefined8 *)0x0;
  local_18 = 0;
  local_8 = 1;
  local_10 = (void *)0x0;
  if (*(char *)(param_2 + 0x10) == '7') {
    cVar1 = FUN_00ece93c(param_2,*(undefined8 *)(param_2 + 0x28));
    if (cVar1 != '\0') goto LAB_00bf41f4;
    cVar1 = FUN_00eced74(param_2);
    if ((cVar1 == '\0') && ((*(ushort *)(param_2 + 0x12) & 1) == 0)) {
      puVar3 = *(undefined8 **)(param_2 + -0x18);
      if (*(char *)(puVar3 + 2) != '9') {
LAB_00bf4274:
        puVar3 = local_20;
        goto LAB_00bf41bc;
      }
      cVar1 = FUN_00ece93c(puVar3,*(undefined8 *)(param_2 + 0x28));
      if (cVar1 == '\0') {
        FUN_00ecdb60(puVar3);
        uVar2 = FUN_00efe4a4();
        cVar1 = FUN_00daf500(puVar3,uVar2,0,0);
        if (cVar1 != '\0') {
          local_28 = FUN_00e9f49c(uVar2,*puVar3);
          if (local_28 < 0x41) {
            local_30 = (void *)0x0;
          }
          else {
            FUN_00fd8a88(&local_30,0,0);
          }
          if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
            operator_delete__(local_10);
          }
          local_10 = local_30;
          local_8 = local_28;
          cVar1 = thunk_FUN_00eff770(puVar3,uVar2,&local_10);
          if (cVar1 != '\0') {
            local_18 = param_2;
            goto LAB_00bf41bc;
          }
          goto LAB_00bf4274;
        }
      }
LAB_00bf41f4:
      *param_1 = 0;
      param_1[1] = 0;
      *(undefined4 *)(param_1 + 3) = 1;
      param_1[2] = 0;
    }
    else {
      *param_1 = 0;
      param_1[1] = 0;
      *(undefined4 *)(param_1 + 3) = 1;
      param_1[2] = 0;
    }
    if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
      operator_delete__(local_10);
      return param_1;
    }
  }
  else {
    local_18 = 0;
    puVar3 = (undefined8 *)0x0;
    local_8 = 1;
LAB_00bf41bc:
    *param_1 = puVar3;
    param_1[1] = local_18;
    *(uint *)(param_1 + 3) = local_8;
    param_1[2] = local_10;
  }
  return param_1;
}

