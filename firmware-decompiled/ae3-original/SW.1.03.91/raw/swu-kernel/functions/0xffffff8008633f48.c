// 功能：功能未能确认；根据 uVar3 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008633f48
// address: 0xffffff8008633f48
// body: available
// range: 0xffffff8008633f48-0xffffff8008634013 inclusive
// range: 0xffffff8008634018-0xffffff80086340c3 inclusive
// range: 0xffffff80086340c8-0xffffff80086340e3 inclusive
// range: 0xffffff80086340e8-0xffffff80086340fb inclusive
// range: 0xffffff8008634100-0xffffff800863411b inclusive
// range: 0xffffff8008634120-0xffffff8008634163 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008633f48(long param_1,long param_2,uint param_3,byte param_4,long param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  FUN_ffffff8008014090();
  if (5 < param_3) {
    return 0xffffffea;
  }
  if ((param_4 < (param_5 != 0)) && ((*(uint *)(param_1 + 0x2d4) >> 8 & 1) == 0)) {
    return 0xffffffea;
  }
  if ((param_4 & param_5 == 0) != 0) {
    return 0xffffffea;
  }
  iVar2 = *(int *)(param_2 + 0x18);
  uVar3 = iVar2 - 0xfac01;
  switch(uVar3) {
  case 0:
  case 4:
    if (3 < (int)param_3) {
      return 0xffffffea;
    }
    break;
  case 1:
  case 3:
  case 7:
  case 8:
  case 9:
    if ((param_4 & param_3 != 0) != 0) {
      return 0xffffffea;
    }
    goto joined_r0xffffff8008634114;
  default:
    break;
  case 5:
  case 10:
  case 0xb:
  case 0xc:
    if (param_4 != 0 || (int)param_3 < 4) {
      return 0xffffffea;
    }
joined_r0xffffff8008634114:
    if (uVar3 < 0xd) goto LAB_ffffff8008634030;
    goto switchD_ffffff8008634044_caseD_8633fbc;
  }
  if (0xc < uVar3) {
switchD_ffffff8008634044_caseD_8633fbc:
    if (*(long *)(param_2 + 8) != 0) {
      switch(uVar3) {
      case 0:
      case 4:
        goto switchD_ffffff8008633fe0_caseD_0;
      case 1:
      case 3:
      case 5:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
        goto switchD_ffffff8008633fe0_caseD_1;
      }
    }
    goto switchD_ffffff8008633fe0_caseD_2;
  }
LAB_ffffff8008634030:
  switch((long)(char)(&switchD_ffffff8008634044::switchdataD_ffffff80087107f0)[uVar3] * 4 +
         -0x7ff79cbfb8) {
  case -0x7ff79cc044:
    goto switchD_ffffff8008634044_caseD_8633fbc;
  case -0x7ff79cc01c:
    if (*(int *)(param_2 + 0x10) != 5) {
      return 0xffffffea;
    }
    goto LAB_ffffff8008634144;
  default:
    if (*(int *)(param_2 + 0x10) != 0x20) {
      return 0xffffffea;
    }
    if (*(long *)(param_2 + 8) == 0) break;
switchD_ffffff8008633fe0_caseD_1:
    if (*(int *)(param_2 + 0x14) != 6) {
      return 0xffffffea;
    }
    break;
  case -0x7ff79cbf60:
    if (*(int *)(param_2 + 0x10) != 0x10) {
      return 0xffffffea;
    }
    if (*(long *)(param_2 + 8) != 0) goto switchD_ffffff8008633fe0_caseD_1;
    break;
  case -0x7ff79cbec8:
    if (*(int *)(param_2 + 0x10) != 0xd) {
      return 0xffffffea;
    }
LAB_ffffff8008634144:
    if (*(long *)(param_2 + 8) != 0) {
      return 0xffffffea;
    }
  }
switchD_ffffff8008633fe0_caseD_2:
  if (0 < *(int *)(param_1 + 0x304)) {
    piVar4 = *(int **)(param_1 + 0x308);
    if (iVar2 != *piVar4) {
      piVar1 = piVar4 + (*(int *)(param_1 + 0x304) - 1);
      do {
        if (piVar1 == piVar4) {
          return 0xffffffea;
        }
        piVar4 = piVar4 + 1;
      } while (iVar2 != *piVar4);
    }
    return 0;
  }
switchD_ffffff8008633fe0_caseD_0:
  return 0xffffffea;
}

