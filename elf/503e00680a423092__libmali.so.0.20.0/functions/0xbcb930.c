// 功能：功能未能确认；检查 uVar4 与掩码 0x3f 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00bcb930
// address: 0xbcb930
// body: available
// range: 0xbcb930-0xbcbaeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00bcb930(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long local_38;
  ulong local_30;
  long local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  if (((DAT_013e4788 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_013e4788), iVar1 != 0)) {
    DAT_013e4780 = DAT_013faef0;
    if (DAT_013faef0 == 0) {
      DAT_013e4780 = -0xae502812aa7333;
    }
    __cxa_guard_release(&DAT_013e4788);
  }
  uVar4 = param_2 - param_1;
  if (uVar4 < 0x41) {
    lVar2 = FUN_00bbcdf0(param_1,uVar4);
    return lVar2;
  }
  lVar2 = param_1 + (uVar4 & 0xffffffffffffffc0);
  FUN_00a77050(&local_38,param_1,DAT_013e4780);
  while (param_1 = param_1 + 0x40, lVar2 != param_1) {
    FUN_00722028(&local_38,param_1);
  }
  if ((uVar4 & 0x3f) != 0) {
    FUN_00722028(&local_38,param_2 + -0x40);
  }
  uVar5 = (local_8 ^ local_18) * -0x622015f714c7d297;
  uVar3 = (local_10 ^ local_20) * -0x622015f714c7d297;
  uVar5 = (uVar5 ^ local_8 ^ uVar5 >> 0x2f) * -0x622015f714c7d297;
  uVar3 = (uVar3 ^ local_10 ^ uVar3 >> 0x2f) * -0x622015f714c7d297;
  uVar5 = local_38 + (uVar5 ^ uVar5 >> 0x2f) * -0x622015f714c7d297 +
          (uVar4 ^ uVar4 >> 0x2f) * -0x4b6d499041670d8d;
  uVar4 = (uVar5 ^ local_28 + (local_30 ^ local_30 >> 0x2f) * -0x4b6d499041670d8d +
                   (uVar3 ^ uVar3 >> 0x2f) * -0x622015f714c7d297) * -0x622015f714c7d297;
  uVar4 = (uVar4 ^ uVar5 ^ uVar4 >> 0x2f) * -0x622015f714c7d297;
  return (uVar4 ^ uVar4 >> 0x2f) * -0x622015f714c7d297;
}

