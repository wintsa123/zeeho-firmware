// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_004c0840
// address: 0x4c0840
// body: available
// range: 0x4c0840-0x4c08f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c0840(long param_1,char *param_2,long param_3,ulong param_4)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  size_t sVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  
  sVar4 = strlen(param_2);
  lVar5 = FUN_003d4880(param_1 + 8,param_2,sVar4 & 0xffffffff);
  if ((lVar5 != 0) && (param_4 != 0)) {
    uVar8 = 1;
    uVar7 = 0;
    uVar6 = 0;
    do {
      uVar6 = uVar6 + 1;
      cVar3 = *(char *)(*(long *)(lVar5 + 0x10) + uVar8);
      uVar8 = (ulong)((int)uVar8 + 2);
      cVar1 = cVar3 + -0x30;
      if (9 < (byte)(cVar3 - 0x30U)) {
        cVar1 = cVar3 + -0x57;
      }
      *(char *)(param_3 + uVar7) = cVar1 << 4;
      cVar3 = *(char *)(*(long *)(lVar5 + 0x10) + (ulong)(uVar6 * 2));
      bVar2 = cVar3 - 0x30;
      if (9 < (byte)(cVar3 - 0x30U)) {
        bVar2 = cVar3 + 0xa9;
      }
      *(byte *)(param_3 + uVar7) = cVar1 << 4 | bVar2;
      uVar7 = (ulong)uVar6;
    } while (uVar7 < param_4);
  }
  return;
}

