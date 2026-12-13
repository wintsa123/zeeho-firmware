// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008348098
// address: 0xffffff8008348098
// body: available
// range: 0xffffff8008348098-0xffffff80083480d3 inclusive
// range: 0xffffff80083480d8-0xffffff800834819b inclusive
// range: 0xffffff80083481a0-0xffffff80083481c3 inclusive
// range: 0xffffff80083481c8-0xffffff80083481df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008348098(long param_1,undefined4 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  ulong uVar6;
  
  FUN_ffffff8008014090();
  switch(param_2) {
  case 0:
    puVar4 = *(undefined2 **)(param_1 + 0x1d8);
    uVar6 = (ulong)(*(long *)(param_1 + 0x188) - (long)puVar4) >> 1;
    break;
  case 1:
    puVar4 = *(undefined2 **)(param_1 + 0x180);
    uVar6 = (ulong)((int)((ulong)(*(long *)(param_1 + 0x1d8) - (long)puVar4) >> 1) + 1);
    break;
  case 3:
    uVar1 = *(undefined2 *)(param_1 + 0x200);
    puVar4 = *(undefined2 **)(param_1 + 0x1a8);
    uVar2 = *(uint *)(param_1 + 0x1b0) >> 1;
    iVar3 = uVar2 - 1;
    if (uVar2 != 0) {
      do {
        puVar5 = puVar4 + 1;
        *puVar4 = uVar1;
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -2;
        puVar4 = puVar4 + 2;
        *puVar5 = uVar1;
      } while (iVar3 != -1);
    }
    FUN_ffffff8008347368(param_1);
    if (param_1 == **(long **)(param_1 + 0x300)) {
      FUN_ffffff8008347e68(param_1,0);
    }
  case 2:
    puVar4 = *(undefined2 **)(param_1 + 0x180);
    uVar6 = (ulong)(uint)(*(int *)(param_1 + 0x16c) * *(int *)(param_1 + 0x170));
    break;
  default:
    goto switchD_ffffff80083480d0_default;
  }
  uVar1 = *(undefined2 *)(param_1 + 0x200);
  iVar3 = ((uint)uVar6 & 0x7fffffff) - 1;
  if ((uVar6 & 0x7fffffff) != 0) {
    do {
      iVar3 = iVar3 + -1;
      *puVar4 = uVar1;
      puVar4 = puVar4 + 1;
    } while (iVar3 != -1);
  }
  if ((param_1 == **(long **)(param_1 + 0x300)) && (_DAT_ffffff8008acd908 == 0)) {
    FUN_ffffff8008346698(param_1);
  }
  *(byte *)(param_1 + 0x282) = *(byte *)(param_1 + 0x282) & 0xbf;
switchD_ffffff80083480d0_default:
  return;
}

