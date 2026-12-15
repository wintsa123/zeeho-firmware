// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e170b0
// address: 0xe170b0
// body: available
// range: 0xe170b0-0xe1723f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00e170b0(long *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  undefined8 *puVar6;
  long local_38;
  undefined8 *local_30;
  uint local_28;
  uint local_24;
  undefined8 auStack_20 [4];
  
  cVar2 = FUN_00eb716c(*(undefined8 *)(*param_1 + 0x20));
  cVar4 = cVar2;
  if ((((cVar2 == '\0') && (*(char *)(param_3 + 0x10) != 'N')) &&
      (cVar3 = FUN_00eb6d5c(*(undefined8 *)(*param_1 + 0x20),*(undefined8 *)(param_3 + 0x28),
                            *(undefined8 *)(param_2 + 0x28)), cVar3 != '\0')) &&
     (cVar3 = FUN_00e163d4(*(undefined8 *)(*param_1 + 0x28),param_2,param_3), cVar3 != '\0')) {
    local_28 = 0;
    local_24 = 4;
    local_38 = param_2;
    local_30 = auStack_20;
    do {
      lVar5 = FUN_00e16d74(param_1,local_38,param_3,1);
      cVar4 = cVar2;
      if (lVar5 == 0) goto LAB_00e171cc;
      if (local_24 <= local_28) {
        FUN_00ffe354(&local_30,auStack_20,0,8);
      }
      local_30[local_28] = local_38;
      local_28 = local_28 + 1;
      cVar4 = FUN_00eb716c(*(undefined8 *)(*param_1 + 0x20),lVar5,param_3);
      puVar1 = local_30;
      local_38 = lVar5;
    } while (cVar4 == '\0');
    puVar6 = local_30 + local_28;
    while (puVar1 != puVar6) {
      FUN_00e17010(param_1,puVar6[-1]);
      puVar6 = puVar6 + -1;
      FUN_00ecdcbc(*puVar6,param_3);
    }
LAB_00e171cc:
    if (local_30 != auStack_20) {
      free(local_30);
    }
  }
  return cVar4;
}

