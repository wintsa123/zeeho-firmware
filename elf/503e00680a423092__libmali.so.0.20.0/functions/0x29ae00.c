// 功能：功能未能确认；可见将 1 写入 lVar3 偏移 0x610 处的操作。
// rea decompile_all
// name: FUN_0029ae00
// address: 0x29ae00
// body: available
// range: 0x29ae00-0x29af8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0029ae00(undefined8 *param_1)

{
  uint uVar1;
  ulong uVar2;
  void *__s;
  long lVar3;
  
  uVar2 = FUN_00284b00(param_1,param_1 + 0x2069);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  __s = (void *)FUN_003a45c0(param_1[1],0x798);
  param_1[0x214a] = __s;
  if (__s == (void *)0x0) {
    uVar2 = 2;
  }
  else {
    memset(__s,0,0x798);
    uVar1 = FUN_003a4580(param_1[0x214a],*param_1,8,0x5c0000000);
    if (uVar1 == 0) {
      lVar3 = FUN_003aec00(*param_1);
      *(undefined4 *)(param_1[0x214a] + 0x690) = *(undefined4 *)(lVar3 + 0x114);
      *(int *)(param_1[0x214a] + 0x714) = *(int *)(param_1[0x214a] + 0x690) << 6;
      uVar1 = FUN_003a5a80(param_1[0x214a] + 0x618,*param_1,*(undefined4 *)(param_1[0x214a] + 0x714)
                           ,0x60000000f);
      if (uVar1 == 0) {
        *(undefined4 *)(param_1[0x214a] + 0x710) = 0x800;
        uVar1 = FUN_003a5a80(param_1[0x214a] + 0x698,*param_1,
                             *(undefined4 *)(param_1[0x214a] + 0x710),0x60000000f);
        if (uVar1 == 0) {
          *(undefined4 *)(param_1[0x214a] + 0x790) = 0x40;
          uVar1 = FUN_003a5a80(param_1[0x214a] + 0x718,*param_1,
                               *(undefined4 *)(param_1[0x214a] + 0x790),0x60000080f);
          if (uVar1 == 0) {
            lVar3 = param_1[0x214a];
            *(code **)(lVar3 + 0x608) = FUN_0029ad60;
            *(undefined4 *)(lVar3 + 0x610) = 1;
            *(undefined4 *)(param_1 + 0x2147) = 0;
            return 0;
          }
          FUN_003a5ac0(param_1[0x214a] + 0x698);
        }
        FUN_003a5ac0(param_1[0x214a] + 0x618);
      }
      FUN_003a45a0(param_1[0x214a]);
    }
    uVar2 = (ulong)uVar1;
    FUN_003a4640(param_1[0x214a]);
  }
  FUN_00284bc0(param_1 + 0x2069);
  return uVar2;
}

