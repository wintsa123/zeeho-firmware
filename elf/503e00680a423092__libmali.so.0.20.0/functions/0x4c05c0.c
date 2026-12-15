// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_004c05c0
// address: 0x4c05c0
// body: available
// range: 0x4c05c0-0x4c06c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004c05c0(undefined8 *param_1,char *param_2,char *param_3)

{
  int iVar1;
  size_t sVar2;
  char *__s;
  undefined8 *puVar3;
  long lVar4;
  
  sVar2 = strlen(param_2);
  iVar1 = (int)sVar2 + 1;
  __s = (char *)FUN_003d5880(*param_1,iVar1);
  if (__s != (char *)0x0) {
    FUN_0053e980(__s,iVar1,param_2,sVar2 & 0xffffffff);
    sVar2 = strlen(__s);
    puVar3 = (undefined8 *)FUN_003d5880(*param_1,0x18);
    if ((puVar3 != (undefined8 *)0x0) &&
       (iVar1 = FUN_003d4c00(param_1 + 1,__s,sVar2 & 0xffffffff,puVar3), iVar1 != 0)) {
      *puVar3 = __s;
      *(undefined4 *)(puVar3 + 1) = 1;
      sVar2 = strlen(param_3);
      iVar1 = (int)sVar2 + 1;
      lVar4 = FUN_003d5880(*param_1,iVar1);
      if (lVar4 != 0) {
        FUN_0053e980(lVar4,iVar1,param_3,sVar2 & 0xffffffff);
        puVar3[2] = lVar4;
        return 1;
      }
      puVar3[2] = 0;
    }
  }
  return 0;
}

