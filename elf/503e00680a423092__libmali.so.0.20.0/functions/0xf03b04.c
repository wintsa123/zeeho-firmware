// 功能：功能未能确认；可见逐字节比较两段内存、计算字符串长度的操作。
// rea decompile_all
// name: FUN_00f03b04
// address: 0xf03b04
// body: available
// range: 0xf03b04-0xf03bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00f03b04(long param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  size_t __n;
  undefined8 *puVar4;
  char *pcVar5;
  undefined1 auVar6 [16];
  
  bVar1 = false;
  puVar4 = (undefined8 *)(param_1 + (ulong)*(uint *)(param_1 + 8) * -8);
  if (*(char *)*puVar4 == '\0') {
    pcVar5 = (char *)puVar4[1];
    if (((*pcVar5 == '\0') && (auVar6 = FUN_00ef0c6c(), auVar6._8_8_ == 0xd)) &&
       (iVar2 = memcmp(auVar6._0_8_,"ProfileFormat",0xd), iVar2 == 0)) {
      auVar6 = FUN_00ef0c6c(pcVar5);
      __n = auVar6._8_8_;
      sVar3 = 0;
      if (param_2 != (char *)0x0) {
        sVar3 = strlen(param_2);
      }
      bVar1 = false;
      if ((__n == sVar3) && (bVar1 = true, __n != 0)) {
        iVar2 = memcmp(auVar6._0_8_,param_2,__n);
        bVar1 = iVar2 == 0;
      }
    }
  }
  return bVar1;
}

