// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084118c0
// address: 0xffffff80084118c0
// body: available
// range: 0xffffff80084118c0-0xffffff8008411a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084118c0(long param_1,uint param_2)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  code *pcVar4;
  short sVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  bool bVar10;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_1 + 0x6c) == 1) {
    *(undefined4 *)(param_1 + 0x6c) = 2;
  }
  uVar7 = param_2;
  switch(param_2) {
  case 0:
  case 1:
  case 2:
  case 3:
    bVar10 = true;
    uVar9 = 6;
    uVar7 = 5;
    break;
  case 4:
  case 5:
    bVar10 = false;
    uVar9 = param_2;
    break;
  case 6:
    bVar10 = false;
    uVar9 = 5;
    break;
  default:
    FUN_ffffff80080fcfec(s__d__unknown_event__this_should_n_ffffff80087cd3f8,param_2);
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008411904);
    (*pcVar4)();
  }
  uVar3 = *(ushort *)(param_1 + 0x74);
  pbVar1 = (byte *)(param_1 + 0x70);
  if (uVar3 == 0) {
    uVar7 = 0;
    sVar5 = 1;
  }
  else {
    pbVar6 = pbVar1;
    pbVar8 = pbVar1;
    do {
      while (bVar2 = *pbVar6, bVar10 == (uVar9 == bVar2 || uVar7 == bVar2)) {
        pbVar6 = pbVar6 + 1;
        *pbVar8 = bVar2;
        pbVar8 = pbVar8 + 1;
        if (pbVar6 == pbVar1 + (ulong)(uVar3 - 1) + 1) goto LAB_ffffff8008411990;
      }
      pbVar6 = pbVar6 + 1;
    } while (pbVar6 != pbVar1 + (ulong)(uVar3 - 1) + 1);
LAB_ffffff8008411990:
    uVar7 = (uint)((long)pbVar8 - (long)pbVar1) & 0xffff;
    sVar5 = (short)((long)pbVar8 - (long)pbVar1) + 1;
  }
  *(short *)(param_1 + 0x74) = sVar5;
  *(char *)(param_1 + (int)uVar7 + 0x70) = (char)param_2;
  FUN_ffffff800806db78(param_1 + 0x80,3,1);
  if (*(long *)(param_1 + 0x148) == 0) {
    return;
  }
  FUN_ffffff80081ab958(*(long *)(param_1 + 0x148),1);
  return;
}

