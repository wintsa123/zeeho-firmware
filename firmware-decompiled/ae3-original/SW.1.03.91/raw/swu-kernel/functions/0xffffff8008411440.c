// 功能：功能未能确认；根据 (uint)param_2[1] 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008411440
// address: 0xffffff8008411440
// body: available
// range: 0xffffff8008411440-0xffffff80084114eb inclusive
// range: 0xffffff80084114f0-0xffffff8008411573 inclusive
// range: 0xffffff8008411578-0xffffff8008411603 inclusive
// range: 0xffffff8008411608-0xffffff800841168b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008411440
                (ulong param_1,byte *param_2,uint param_3,code *param_4,undefined8 param_5)

{
  byte bVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  
  FUN_ffffff8008014090();
  uVar6 = param_3;
  if ((param_1 & 0xffffffff) == 0) {
    lVar3 = 0;
  }
  else {
    uVar2 = 0;
    do {
      uVar4 = uVar2;
      uVar2 = (*param_4)(0,uVar4,param_2,param_5);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      if (param_2 == (byte *)0x0) goto LAB_ffffff8008411554;
      if (((uVar6 < 2) || (bVar1 = *param_2, uVar6 < bVar1)) || (0x2c < param_2[1] - 4)) {
LAB_ffffff80084114d0:
        return 0xffffffea;
      }
      uVar5 = (uint)bVar1;
      switch((uint)param_2[1]) {
      case 4:
        if (bVar1 != 9) {
          return 0xffffffea;
        }
        uVar2 = (*param_4)(1,param_2 + 2,param_2,param_5);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        if (param_2[8] == 0) goto LAB_ffffff8008411528;
        uVar2 = (*param_4)(2,param_2 + 8,param_2,param_5);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        uVar6 = uVar6 - 9;
        param_2 = param_2 + 9;
        break;
      case 5:
        if ((uVar5 - 7 & 0xfd) != 0) {
          return 0xffffffea;
        }
        if ((param_2[2] & 0xf) == 0) {
          return 0xffffffea;
        }
        uVar2 = (*param_4)(3,param_2 + 2,param_2,param_5);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        uVar6 = uVar6 - uVar5;
        param_2 = param_2 + bVar1;
        break;
      default:
        goto LAB_ffffff80084114d0;
      case 9:
        if (bVar1 != 3) {
          return 0xffffffea;
        }
        uVar6 = uVar6 - 3;
        param_2 = param_2 + 3;
        break;
      case 0xb:
        if (bVar1 != 8) {
          return 0xffffffea;
        }
        if ((param_2[7] != 0) && (uVar2 = (*param_4)(2,param_2 + 7,param_2,param_5), (int)uVar2 < 0)
           ) {
          return uVar2;
        }
LAB_ffffff8008411528:
        uVar6 = uVar6 - uVar5;
        param_2 = param_2 + bVar1;
        break;
      case 0x21:
        if (bVar1 != 9) {
          return 0xffffffea;
        }
        uVar6 = uVar6 - 9;
        param_2 = param_2 + 9;
        break;
      case 0x30:
        if (bVar1 != 6) {
          return 0xffffffea;
        }
        uVar6 = uVar6 - 6;
        param_2 = param_2 + 6;
      }
      uVar2 = uVar4 + 1;
    } while (uVar4 + 1 != (param_1 & 0xffffffff));
    lVar3 = uVar4 + 1;
  }
  uVar2 = (*param_4)(0,lVar3,0,param_5);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
LAB_ffffff8008411554:
  return (ulong)(param_3 - uVar6);
}

