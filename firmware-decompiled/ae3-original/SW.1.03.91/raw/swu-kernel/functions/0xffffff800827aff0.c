// 功能：功能未能确认；函数体调用了 FUN_ffffff8008086b80、FUN_ffffff8008086d88。
// rea decompile_all
// name: FUN_ffffff800827aff0
// address: 0xffffff800827aff0
// body: available
// range: 0xffffff800827aff0-0xffffff800827b10b inclusive
// range: 0xffffff800827b110-0xffffff800827b117 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800827aff0(char *param_1,char *param_2,long param_3,long param_4,long param_5)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  char *pcVar4;
  ulong uVar5;
  char cVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  long local_20 [4];
  
  iVar1 = *(byte *)(param_5 + 1) - 0x30;
  if (2 < *(byte *)(param_5 + 1) - 0x32) {
    iVar1 = 1;
  }
  FUN_ffffff8008086b80();
  uVar9 = 0;
  do {
    lVar3 = *(long *)(param_3 + 0x18);
    uVar8 = uVar9 & 0xffffffff;
    local_20[uVar9] = *(long *)(param_3 + 0x28);
    uVar5 = uVar9 + 1;
    iVar7 = (int)uVar9;
    if (lVar3 == param_3) {
      lVar3 = 0;
      if (iVar7 != 0) {
        lVar3 = (long)iVar7;
        local_20[lVar3] = (long)&DAT_ffffff800879ae00;
      }
      goto LAB_ffffff800827b064;
    }
    uVar9 = uVar5;
    param_3 = lVar3;
  } while ((int)uVar5 < iVar1);
  lVar3 = (long)iVar7;
LAB_ffffff800827b064:
  uVar9 = param_4 >> 0x30 & 0xffffffff;
  pcVar4 = (char *)local_20[lVar3];
  uVar10 = (uint)(short)((ulong)param_4 >> 0x30);
  if (uVar10 != 0) {
    uVar5 = 0;
    do {
      cVar6 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      if (cVar6 == '\0') {
        cVar6 = '/';
        if ((int)uVar8 == 0) {
          uVar9 = uVar5;
          break;
        }
        uVar2 = (int)uVar8 - 1;
        uVar8 = (ulong)uVar2;
        pcVar4 = (char *)local_20[(int)uVar2];
      }
      uVar2 = (int)uVar5 + 1;
      uVar5 = (ulong)uVar2;
      if (param_1 < param_2) {
        *param_1 = cVar6;
      }
      param_1 = param_1 + 1;
    } while (uVar2 != uVar10);
  }
  FUN_ffffff8008086d88();
  FUN_ffffff8008279e30(param_1,uVar9,param_2,param_4);
  return;
}

