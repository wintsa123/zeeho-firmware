// 功能：功能未能确认；可见计算字符串长度、比较两个字符串的操作。
// rea decompile_all
// name: FUN_004c0160
// address: 0x4c0160
// body: available
// range: 0x4c0160-0x4c0273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004c0160(long param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  long lVar3;
  undefined8 uVar4;
  
  sVar2 = strlen(param_2);
  lVar3 = FUN_003d4880(param_1 + 8,param_2,sVar2 & 0xffffffff);
  if (lVar3 == 0) {
    uVar4 = 0xffff;
    iVar1 = strcmp(param_2,"gles.location");
    if ((iVar1 != 0) && (iVar1 = strcmp(param_2,"gles.binding"), iVar1 != 0)) {
      uVar4 = 0xffffffffffffffff;
      iVar1 = strcmp(param_2,"current_variant_flags");
      if ((iVar1 != 0) && (iVar1 = strcmp(param_2,"srt_index"), iVar1 != 0)) {
        uVar4 = 0x400;
        iVar1 = strcmp(param_2,"max_nodes_in_bb");
        if (iVar1 != 0) {
          uVar4 = 0xffffffff;
          iVar1 = strcmp(param_2,"structured_buffer_idx");
          if (iVar1 != 0) {
            uVar4 = 0;
            iVar1 = strcmp(param_2,"spirv.read_resources");
            if ((iVar1 != 0) && (iVar1 = strcmp(param_2,"spirv.written_resources"), iVar1 != 0)) {
              iVar1 = strcmp(param_2,"spirv.xfb_binding");
              uVar4 = 0xffff;
              if (iVar1 != 0) {
                uVar4 = 0;
              }
            }
          }
        }
      }
    }
  }
  else {
    uVar4 = *(undefined8 *)(lVar3 + 0x10);
  }
  return uVar4;
}

