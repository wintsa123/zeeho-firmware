// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80083bf4f8
// address: 0xffffff80083bf4f8
// body: available
// range: 0xffffff80083bf4f8-0xffffff80083bf573 inclusive
// range: 0xffffff80083bf578-0xffffff80083bf64b inclusive
// range: 0xffffff80083bf650-0xffffff80083bf677 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083bf4f8(long param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(*(long *)(param_1 + 0x2c0) + 0x3a0);
  uVar1 = *(uint *)(*(long *)(param_1 + 8) + 0x94);
  *(undefined1 *)(lVar6 + 0x611) = 0;
  if (*(char *)(param_1 + 0x304) < '\0') {
    *(uint *)(lVar6 + 0x600) = uVar1;
    *(undefined4 *)(lVar6 + 0x604) = 0;
  }
  else {
    *(uint *)(lVar6 + 0x604) = *(int *)(param_1 + 0x2ec) * uVar1;
    uVar3 = uVar1 * *(int *)(param_1 + 0x2e8);
    if (uVar3 < *(uint *)(param_1 + 0x2f4)) {
      uVar3 = *(uint *)(param_1 + 0x2f4);
    }
    *(uint *)(lVar6 + 0x600) = uVar3;
  }
  *(char *)(param_1 + 0x303) = (char)param_2;
  switch(param_2) {
  case 1:
    uVar3 = *(uint *)(param_1 + 0x2e4);
    if (uVar3 == 0) {
      iVar2 = (uVar1 >> 9) * 0x7fffff;
    }
    else {
      if (0x7fffff < uVar3) {
        uVar3 = 0x7fffff;
      }
      iVar2 = uVar3 * (uVar1 >> 9);
    }
    break;
  case 2:
    uVar3 = *(uint *)(param_1 + 0x2e0);
    uVar4 = 0x7fffff;
    goto joined_r0xffffff80083bf658;
  case 3:
    uVar3 = *(uint *)(param_1 + 0x2e0);
    uVar4 = 0xffff;
joined_r0xffffff80083bf658:
    uVar5 = uVar4;
    if ((uVar3 != 0) && (uVar5 = uVar3, uVar4 < uVar3)) {
      uVar5 = uVar4;
    }
    iVar2 = (uVar1 >> 9) * uVar5;
    *(byte *)(lVar6 + 0x611) = *(byte *)(param_1 + 0x304) >> 7;
    break;
  case 4:
    uVar3 = *(uint *)(param_1 + 0x2e0);
    uVar4 = 0xffff;
    if (uVar3 != 0) {
      if (0xffff < uVar3) {
        uVar3 = 0xffff;
      }
      uVar4 = uVar3;
    }
    *(undefined1 *)(lVar6 + 0x611) = 1;
    iVar2 = (uVar1 >> 9) * uVar4;
    break;
  case 5:
    FUN_ffffff80082511e8(lVar6,0);
    *(ulong *)(lVar6 + 0x440) = *(ulong *)(lVar6 + 0x440) & 0xffffffffffffbfff;
    return;
  default:
    iVar2 = 0;
  }
  FUN_ffffff80082511e8(lVar6,iVar2);
  *(ulong *)(lVar6 + 0x440) = *(ulong *)(lVar6 + 0x440) | 0x4000;
  return;
}

