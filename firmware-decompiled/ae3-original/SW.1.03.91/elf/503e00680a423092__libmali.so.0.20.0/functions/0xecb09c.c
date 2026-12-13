// 功能：功能未能确认；可见将 0xff51afd7ed558ccd 写入 DAT_013e4780 的操作。
// rea decompile_all
// name: FUN_00ecb09c
// address: 0xecb09c
// body: available
// range: 0xecb09c-0xecb217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00ecb09c(undefined8 *param_1,undefined8 *param_2,undefined1 *param_3,undefined1 *param_4,
                 undefined4 *param_5,long *param_6)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined2 uStack_72;
  
  if (((DAT_013e4788 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_013e4788), iVar1 != 0)) {
    DAT_013e4780 = DAT_013faef0;
    if (DAT_013faef0 == 0) {
      DAT_013e4780 = 0xff51afd7ed558ccd;
    }
    __cxa_guard_release(&DAT_013e4788);
  }
  uVar5 = DAT_013e4780;
  lVar2 = FUN_01007460(*param_1,param_1[1]);
  uVar3 = FUN_01007460(*param_2,param_2[1]);
  uStack_72 = (undefined2)(uVar3 >> 0x30);
  uVar4 = lVar2 * -0x4b6d499041670d8d - uVar3;
  uVar6 = *param_6 * -0x651e95c4d06fbfb1 ^ uVar5;
  uVar3 = uVar5 + 0x1e + lVar2 * -0x4b6d499041670d8d +
          ((uVar3 ^ 0xc949d7c7509e6557) >> 0x14 | (uVar3 ^ 0xc949d7c7509e6557) << 0x2c) +
          *param_6 * 0x651e95c4d06fbfb1;
  uVar5 = ((uVar4 >> 0x2b | uVar4 * 0x200000) +
           CONCAT44(*param_5,CONCAT13(*param_4,CONCAT12(*param_3,uStack_72))) * -0x3c5a37a36834ced9
           + (uVar6 >> 0x1e | uVar6 << 0x22) ^ uVar3) * -0x622015f714c7d297;
  uVar5 = (uVar5 ^ uVar3 ^ uVar5 >> 0x2f) * -0x622015f714c7d297;
  return (uVar5 ^ uVar5 >> 0x2f) * -0x622015f714c7d297;
}

