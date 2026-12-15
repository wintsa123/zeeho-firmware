// 功能：功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00f03a2c
// address: 0xf03a2c
// body: available
// range: 0xf03a2c-0xf03b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f03a2c(long param_1,char *param_2,undefined8 *param_3)

{
  int iVar1;
  size_t __n;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined1 auVar6 [16];
  
  if (param_1 == 0) {
    return 0;
  }
  uVar4 = 0;
  if ((*(int *)(param_1 + 8) == 2) && (**(char **)(param_1 + -0x10) == '\0')) {
    pcVar5 = *(char **)(param_1 + -8);
    uVar4 = 0;
    if (*pcVar5 == '\x01') {
      auVar6 = FUN_00ef0c6c(*(char **)(param_1 + -0x10));
      if (param_2 == (char *)0x0) {
        if (auVar6._8_8_ != 0) {
          return 0;
        }
      }
      else {
        __n = strlen(param_2);
        if ((__n != auVar6._8_8_) ||
           ((__n != 0 && (iVar1 = memcmp(auVar6._0_8_,param_2,__n), iVar1 != 0)))) {
          return 0;
        }
      }
      lVar2 = *(long *)(pcVar5 + 0x80);
      puVar3 = *(undefined8 **)(lVar2 + 0x18);
      if (0x40 < *(uint *)(lVar2 + 0x20)) {
        puVar3 = (undefined8 *)*puVar3;
      }
      *param_3 = puVar3;
      uVar4 = 1;
    }
  }
  return uVar4;
}

