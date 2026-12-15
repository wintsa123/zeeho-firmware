// 功能：功能未能确认；可见将 0xff51afd7ed558ccd 写入 DAT_013e4780 的操作。
// rea decompile_all
// name: FUN_0072254c
// address: 0x72254c
// body: available
// range: 0x72254c-0x7226b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0072254c(undefined1 *param_1,undefined1 *param_2,long *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined6 uStack_7e;
  undefined2 uStack_78;
  undefined2 uStack_72;
  undefined2 uStack_70;
  
  if (((DAT_013e4788 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_013e4788), iVar2 != 0)) {
    DAT_013e4780 = DAT_013faef0;
    if (DAT_013faef0 == 0) {
      DAT_013e4780 = 0xff51afd7ed558ccd;
    }
    __cxa_guard_release(&DAT_013e4788);
  }
  lVar4 = *param_3;
  uStack_7e = (undefined6)lVar4;
  uStack_78 = (undefined2)((ulong)lVar4 >> 0x30);
  uStack_72 = (undefined2)*param_5;
  uStack_70 = (undefined2)((uint)*param_5 >> 0x10);
  lVar1 = CONCAT26(uStack_70,CONCAT24(uStack_72,*param_4));
  uVar3 = CONCAT26(uStack_72,CONCAT42(*param_4,uStack_78));
  lVar6 = CONCAT62(uStack_7e,CONCAT11(*param_2,*param_1)) * -0x4b6d499041670d8d;
  uVar8 = lVar1 * -0x651e95c4d06fbfb1 ^ DAT_013e4780;
  uVar7 = lVar6 - uVar3;
  uVar3 = uVar3 ^ 0xc949d7c7509e6557;
  uVar5 = DAT_013e4780 + 0x12 + lVar6 + (uVar3 >> 0x14 | uVar3 << 0x2c) + lVar1 * 0x651e95c4d06fbfb1
  ;
  uVar3 = ((uVar8 >> 0x1e | uVar8 << 0x22) + (uVar7 >> 0x2b | uVar7 * 0x200000) +
           lVar4 * -0x3c5a37a36834ced9 ^ uVar5) * -0x622015f714c7d297;
  uVar3 = (uVar3 ^ uVar5 ^ uVar3 >> 0x2f) * -0x622015f714c7d297;
  return (uVar3 ^ uVar3 >> 0x2f) * -0x622015f714c7d297;
}

