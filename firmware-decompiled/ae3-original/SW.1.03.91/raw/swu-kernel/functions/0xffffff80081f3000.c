// 功能：功能未能确认；检查 bVar3 与掩码 0xc0 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80081f3000
// address: 0xffffff80081f3000
// body: available
// range: 0xffffff80081f3000-0xffffff80081f3103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081f3000(byte *param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  long lVar6;
  ulong uVar7;
  
  FUN_ffffff8008014090();
  bVar1 = *param_1;
  uVar7 = (ulong)bVar1;
  if ((char)bVar1 < '\0') {
    if (1 < param_2) {
      pbVar5 = param_1 + 1;
      bVar3 = param_1[1] ^ 0x80;
      if ((bVar3 & 0xc0) == 0) {
        uVar4 = 0xe0;
        iVar2 = 1;
        lVar6 = -0x7ff794a580;
        while( true ) {
          iVar2 = iVar2 + 1;
          uVar7 = (ulong)bVar3 | uVar7 << 6;
          if (uVar4 == 0) break;
          if ((bVar1 & uVar4) == *(uint *)(lVar6 + 0x24)) {
            uVar7 = uVar7 & *(ulong *)(lVar6 + 0x30);
            if (uVar7 < *(ulong *)(lVar6 + 0x38) || 0x10ffff < uVar7) {
              return -1;
            }
            goto LAB_ffffff80081f30d4;
          }
          if (iVar2 == param_2) {
            return -1;
          }
          pbVar5 = pbVar5 + 1;
          bVar3 = *pbVar5 ^ 0x80;
          if ((bVar3 & 0xc0) != 0) {
            return -1;
          }
          uVar4 = *(uint *)(lVar6 + 0x40);
          lVar6 = lVar6 + 0x20;
        }
      }
    }
  }
  else {
    uVar7 = (ulong)bVar1 & 0x7f;
    iVar2 = 1;
LAB_ffffff80081f30d4:
    if ((uVar7 & 0xfffff800) != 0xd800) {
      *param_3 = (int)uVar7;
      return iVar2;
    }
  }
  return -1;
}

