// 功能：功能未能确认；根据 *puVar5 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008494f48
// address: 0xffffff8008494f48
// body: available
// range: 0xffffff8008494f48-0xffffff8008495053 inclusive
// range: 0xffffff8008495058-0xffffff8008495077 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008494f48(long *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  undefined4 *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  if (param_2 == 0) {
    return 0;
  }
  lVar8 = param_1[0x23];
  if (*(char *)(*param_1 + 0x6d9) == '\0') {
    uVar2 = daif;
    daif = uVar2 | 0x80;
  }
  FUN_ffffff8008494948(param_1);
  puVar5 = *(undefined4 **)(lVar8 + 0x100);
  switch(*puVar5) {
  case 3:
  case 5:
    iVar3 = FUN_ffffff800849e850(param_1);
    if (iVar3 < 0) goto switchD_ffffff8008494fe4_caseD_4;
    puVar5 = *(undefined4 **)(lVar8 + 0x100);
  case 2:
    uVar7 = *(ulong *)(lVar8 + 0xd8);
    lVar6 = **(long **)(lVar8 + 0x108);
    uVar2 = (*(long *)(lVar8 + 0x80) + *(long *)(puVar5 + 2)) - lVar6;
    if ((long)uVar2 < 0) {
      uVar4 = uVar2 + uVar7;
    }
    else {
      uVar4 = uVar2 - uVar7;
      if (uVar2 < uVar7) {
        uVar4 = uVar2;
      }
    }
    uVar4 = *(long *)(lVar8 + 0x80) - uVar4;
    if ((long)uVar4 < 1) {
      param_2 = 0;
    }
    else {
      if (uVar4 < param_2) {
        param_2 = uVar4;
      }
      lVar6 = lVar6 - param_2;
      lVar1 = lVar6 + uVar7;
      if (-1 < lVar6) {
        lVar1 = lVar6;
      }
      **(long **)(lVar8 + 0x108) = lVar1;
    }
    break;
  case 4:
switchD_ffffff8008494fe4_caseD_4:
    param_2 = 0xffffffffffffffe0;
    break;
  default:
    param_2 = 0xffffffffffffffb3;
    break;
  case 7:
    param_2 = 0xffffffffffffffaa;
  }
  FUN_ffffff8008494a40(param_1);
  if (*(char *)(*param_1 + 0x6d9) == '\0') {
    uVar2 = daif;
    daif = uVar2 & 0xffffffffffffff7f;
  }
  return param_2;
}

