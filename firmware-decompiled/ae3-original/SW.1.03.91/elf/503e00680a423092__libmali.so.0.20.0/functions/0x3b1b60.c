// 功能：功能未能确认；可见对 getpid、fopen 的调用。
// rea decompile_all
// name: FUN_003b1b60
// address: 0x3b1b60
// body: available
// range: 0x3b1b60-0x3b1c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_003b1b60(undefined1 *param_1,ulong param_2)

{
  char cVar1;
  __pid_t _Var2;
  uint uVar3;
  char *pcVar4;
  FILE *__stream;
  char *pcVar5;
  char *__filename;
  ulong uVar6;
  ulong uVar7;
  undefined1 uStack0000000000000000;
  char local_200 [512];
  
  *param_1 = 0;
  __filename = local_200;
  _Var2 = getpid();
  pcVar4 = (char *)FUN_0053e5e0(__filename,0x200,"/proc/%d/cmdline",_Var2);
  if (((int)pcVar4 < 0x200) &&
     (__stream = fopen(__filename,"r"), pcVar4 = (char *)0x0, __stream != (FILE *)0x0)) {
    pcVar5 = fgets(__filename,0x200,__stream);
    uVar3 = fclose(__stream);
    pcVar4 = (char *)(ulong)uVar3;
    if (pcVar5 != (char *)0x0) {
      uVar6 = 0;
      do {
        cVar1 = *__filename;
        __filename = __filename + 1;
        uVar7 = (ulong)((int)uVar6 + 1);
        if (cVar1 == '/') {
          uVar7 = 0;
        }
        else {
          if (uVar6 < param_2) {
            param_1[uVar6] = cVar1;
          }
          if (cVar1 == '\0') break;
        }
        uVar6 = uVar7;
      } while (__filename != &uStack0000000000000000);
      param_1[param_2 - 1] = 0;
      return __filename;
    }
  }
  return pcVar4;
}

