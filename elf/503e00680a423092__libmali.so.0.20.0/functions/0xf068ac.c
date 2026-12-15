// 功能：功能未能确认；可见将 0xff51afd7ed558ccd 写入 DAT_013e4780 的操作。
// rea decompile_all
// name: FUN_00f068ac
// address: 0xf068ac
// body: available
// range: 0xf068ac-0xf06a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00f068ac(long *param_1,long *param_2,long *param_3)

{
  byte bVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined1 local_80;
  undefined7 uStack_7f;
  undefined1 local_78;
  undefined7 uStack_77;
  
  lVar2 = param_1[2];
  lVar11 = *param_1;
  if ((int)lVar2 == 0) {
    *param_3 = 0;
  }
  else {
    uVar6 = FUN_00f059a4(*param_2,*param_2 + param_2[1] * 8);
    if (((DAT_013e4788 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_013e4788), iVar5 != 0)) {
      DAT_013e4780 = DAT_013faef0;
      if (DAT_013faef0 == 0) {
        DAT_013e4780 = 0xff51afd7ed558ccd;
      }
      __cxa_guard_release(&DAT_013e4788);
    }
    bVar1 = *(byte *)(param_2 + 2);
    uStack_7f = (undefined7)(uVar6 >> 8);
    iVar5 = 1;
    uVar7 = CONCAT17(bVar1,uStack_7f) + 9;
    lVar12 = 0;
    uVar7 = uVar7 >> 9 | uVar7 << 0x37;
    uVar10 = (DAT_013e4780 ^ uVar6 ^ uVar7) * -0x622015f714c7d297;
    lVar8 = (uVar10 ^ uVar7 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
    uVar4 = ((uint)lVar8 ^ (uint)((ulong)lVar8 >> 0x2f)) * -0x14c7d297 ^ (uint)(uVar6 >> 8);
    while( true ) {
      uVar4 = (int)lVar2 - 1U & uVar4;
      lVar9 = *(long *)(lVar11 + (ulong)uVar4 * 8);
      lVar8 = lVar11 + (ulong)uVar4 * 8;
      if (lVar9 == -8) break;
      if (lVar9 == -0x10) {
        if (lVar12 == 0) {
          lVar12 = lVar8;
        }
      }
      else if ((uint)bVar1 == (*(uint *)(lVar9 + 8) >> 9 & 1)) {
        local_78 = (undefined1)param_2[1];
        uStack_77 = (undefined7)((ulong)param_2[1] >> 8);
        local_80 = (undefined1)*param_2;
        uStack_7f = (undefined7)((ulong)*param_2 >> 8);
        cVar3 = FUN_00f05ff8(&local_80,*(undefined8 *)(lVar9 + 0x10),*(undefined4 *)(lVar9 + 0xc));
        if (cVar3 != '\0') {
          *param_3 = lVar8;
          return cVar3;
        }
      }
      uVar4 = iVar5 + uVar4;
      iVar5 = iVar5 + 1;
    }
    if (lVar12 == 0) {
      lVar12 = lVar8;
    }
    *param_3 = lVar12;
  }
  return '\0';
}

