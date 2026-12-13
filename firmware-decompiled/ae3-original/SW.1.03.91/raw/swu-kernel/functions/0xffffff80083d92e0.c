// 功能：功能未能确认；可见将 param_3 写入 param_2 偏移 0x350 处的操作。
// rea decompile_all
// name: FUN_ffffff80083d92e0
// address: 0xffffff80083d92e0
// body: available
// range: 0xffffff80083d92e0-0xffffff80083d93bb inclusive
// range: 0xffffff80083d93c0-0xffffff80083d93eb inclusive
// range: 0xffffff80083d93f0-0xffffff80083d93fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80083d92e0(long param_1,long param_2,ulong param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_b0 [13];
  char local_a3;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008270300
            (auStack_b0,*(long *)(param_1 + 0x768) + (long)*(int *)(param_2 + 800) * 0xac,0xac);
  if (((*(byte *)(param_2 + 0x410) >> 2 & 1) == 0) || (local_a3 == '\0')) {
    lVar3 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c5620,s_clear_update_marker_ffffff80086f3fc0,0x60,
               *(undefined4 *)(lVar3 + 0x408));
    FUN_ffffff8008271810();
  }
  local_a3 = 0;
  if (*(int *)(param_2 + 0x33c) == 4) {
    uVar1 = *(uint *)(param_2 + 0x340);
    *(ulong *)(param_2 + 0x350) = param_3;
    *(byte *)(param_2 + 0x410) = *(byte *)(param_2 + 0x410) & 0xfd;
    iVar2 = 0;
    if ((ulong)uVar1 != 0) {
      iVar2 = (int)(param_3 / uVar1);
    }
    iVar5 = (int)param_3 - iVar2 * uVar1;
    *(int *)(param_2 + 0x344) = iVar2;
    *(int *)(param_2 + 0x348) = iVar5;
    if (iVar5 == 0) {
      *(uint *)(param_2 + 0x348) = uVar1;
    }
    else {
      *(int *)(param_2 + 0x344) = iVar2 + 1;
    }
  }
  FUN_ffffff8008681820(param_1 + 0x770);
  uVar4 = FUN_ffffff80083d7108(param_1,*(undefined4 *)(param_2 + 800),auStack_b0);
  *(byte *)(param_2 + 0x410) = *(byte *)(param_2 + 0x410) & 0xfb;
  FUN_ffffff8008681908(param_1 + 0x770);
  return uVar4;
}

