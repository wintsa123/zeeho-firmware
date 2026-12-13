// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff800842f678
// address: 0xffffff800842f678
// body: available
// range: 0xffffff800842f678-0xffffff800842f83b inclusive
// range: 0xffffff800842f840-0xffffff800842f88b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800842f678(long param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  FUN_ffffff8008014090();
  iVar2 = (int)(param_1 / 0x15180);
  uVar5 = iVar2 / 0x16d + 0x7b1;
  uVar6 = iVar2 / 0x16d + 0x7b2;
  param_2[6] = (iVar2 + 4) % 7;
  iVar2 = ((uVar5 / 100 - (uVar5 >> 2)) - uVar5 / 400) + uVar6 * -0x16d + iVar2 + 0xafaa7;
  if (iVar2 < 0) {
    uVar7 = uVar5 & 3;
    if ((uVar7 != 0) || (iVar1 = 0x16e, uVar5 % 100 == 0)) {
      iVar1 = (uVar5 % 400 == 0) + 0x16d;
    }
    iVar2 = iVar2 + iVar1;
  }
  else {
    uVar7 = uVar6 & 3;
    uVar5 = uVar6;
  }
  param_2[5] = uVar5 - 0x76c;
  uVar6 = 0x1f;
  param_2[7] = iVar2 + 1;
  lVar3 = 0;
  while (((uVar7 == 0 && (uVar5 % 100 != 0)) || (uVar5 % 400 == 0))) {
    iVar1 = iVar2 - (uVar6 + ((int)lVar3 == 1));
    if (iVar1 < 0) goto LAB_ffffff800842f7e0;
LAB_ffffff800842f7b0:
    iVar2 = iVar1;
    lVar4 = lVar3 + 1;
    if (lVar4 == 0xb) goto LAB_ffffff800842f7e4;
    uVar6 = (uint)(byte)(&DAT_ffffff80086f8571)[lVar3];
    lVar3 = lVar4;
  }
  iVar1 = iVar2 - uVar6;
  if (-1 < (int)(iVar2 - uVar6)) goto LAB_ffffff800842f7b0;
LAB_ffffff800842f7e0:
  lVar4 = lVar3;
LAB_ffffff800842f7e4:
  param_2[3] = iVar2 + 1;
  param_2[4] = (uint)lVar4;
  param_2[8] = 0;
  uVar6 = (uint)((param_1 % 0x15180 & 0xffffffffU) / 0xe10);
  uVar5 = (int)(param_1 % 0x15180) + uVar6 * -0xe10;
  param_2[1] = uVar5 / 0x3c;
  param_2[2] = uVar6;
  *param_2 = uVar5 % 0x3c;
  return;
}

