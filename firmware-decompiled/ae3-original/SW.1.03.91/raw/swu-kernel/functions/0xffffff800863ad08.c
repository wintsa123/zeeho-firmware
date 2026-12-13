// 功能：功能未能确认；根据 param_3 - 5 分派处理分支。
// rea decompile_all
// name: FUN_ffffff800863ad08
// address: 0xffffff800863ad08
// body: available
// range: 0xffffff800863ad08-0xffffff800863ae23 inclusive
// range: 0xffffff800863ae28-0xffffff800863ae4b inclusive
// range: 0xffffff800863ae50-0xffffff800863ae73 inclusive
// range: 0xffffff800863ae78-0xffffff800863ae8b inclusive
// range: 0xffffff800863ae90-0xffffff800863aeeb inclusive
// range: 0xffffff800863aef0-0xffffff800863af1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff800863ad08(long param_1,long *param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_ffffff8008014090();
  bVar1 = param_3 != 1;
  if (((!bVar1 || *(int *)((long)param_2 + 0x1c) == -1) &&
      (!bVar1 || *(int *)((long)param_2 + 0x74) == -1)) &&
     (((short)param_2[4] == 0 ||
      (((uint)bVar1 & (uint)(((ulong)*(uint *)((long)param_2 + 0x14) ^ 0x40) >> 6) & 1) == 0)))) {
    switch(param_3 - 5) {
    case 0:
    case 1:
      if ((*(uint *)((long)param_2 + 0x14) >> 6 & 1) == 0) goto switchD_ffffff800863ae20_caseD_6;
      goto LAB_ffffff800863adb0;
    case 2:
    case 3:
      uVar3 = *(uint *)(param_2 + 2) & 0xffffffcd;
      break;
    default:
      if ((*(char *)((long)param_2 + 0x25) != '\0') || (*(int *)((long)param_2 + 0x3c) != 0))
      goto switchD_ffffff800863ae20_caseD_6;
      uVar3 = *(uint *)(param_2 + 3) >> 2 & 1;
    }
    if (uVar3 == 0) {
      if (1 < param_3 - 5) {
        if ((*(uint *)((long)param_2 + 0x14) >> 6 & 1) != 0) goto switchD_ffffff800863ae20_caseD_6;
LAB_ffffff800863adb0:
        *(uint *)(param_2 + 2) = *(uint *)(param_2 + 2) & 0xffffffbf;
      }
      if ((((param_3 & 0xfffffffb) == 1) ||
          (((((*(uint *)(param_2 + 3) & 3) == 0 && (*param_2 == 0)) && (param_2[9] == 0)) &&
           ((param_2[5] == 0 && (param_2[6] == 0)))))) && ((param_3 < 2 || (param_2[1] == 0)))) {
        uVar3 = 0;
        switch(param_3) {
        case 0:
        case 1:
          if ((*(uint *)(param_2 + 2) & 0xffffff41) == 0) {
            uVar2 = 0;
            if ((*(uint *)(param_1 + 0x3c) >> 0xf & 1) != 0) {
              return 0;
            }
            uVar3 = *(uint *)(param_2 + 2) & 0xa0;
            goto joined_r0xffffff800863aed0;
          }
          break;
        case 2:
          uVar3 = 0;
          if ((*(uint *)(param_2 + 2) & 2) == 0) {
            uVar3 = 0xffffffa1;
          }
          return uVar3;
        case 3:
        case 4:
          uVar3 = *(uint *)(param_2 + 2) & 0xfffffffd;
          uVar2 = *(uint *)(param_2 + 2) & 0xfffffffd;
joined_r0xffffff800863aed0:
          if (uVar3 == 0) {
            return uVar2;
          }
          break;
        case 5:
          if ((*(uint *)(param_2 + 2) & 0xfffffff5) == 0) {
            if ((*(uint *)((long)param_2 + 0x14) >> 1 & 1) == 0) {
              return 0;
            }
            if (*param_2 != 0) {
              return 0;
            }
          }
          break;
        case 6:
          break;
        case 7:
          if ((*(uint *)(param_2 + 3) >> 2 & 1) == 0) {
            return 0;
          }
          break;
        case 8:
          if ((*(byte *)((long)param_2 + 0x25) & 0xfd) == 0) {
            return 0;
          }
          break;
        default:
          goto switchD_ffffff800863ae20_default;
        }
      }
    }
  }
switchD_ffffff800863ae20_caseD_6:
  uVar3 = 0xffffffea;
switchD_ffffff800863ae20_default:
  return uVar3;
}

