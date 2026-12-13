// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_ffffff800819c028
// address: 0xffffff800819c028
// body: available
// range: 0xffffff800819c028-0xffffff800819c0fb inclusive
// range: 0xffffff800819c100-0xffffff800819c123 inclusive
// range: 0xffffff800819c128-0xffffff800819c163 inclusive
// range: 0xffffff800819c168-0xffffff800819c1ab inclusive
// range: 0xffffff800819c1b0-0xffffff800819c1fb inclusive
// range: 0xffffff800819c200-0xffffff800819c207 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800819c028(long param_1,uint param_2,ulong param_3,ulong param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  
  FUN_ffffff8008014090();
  lVar5 = param_3 + param_4 + -1;
  lVar2 = **(long **)(param_1 + 0xf0);
  lVar7 = lVar2 + -0xe0;
  lVar6 = *(long *)(*(long *)(lVar2 + -0x58) + 0x3a0);
  if ((param_2 & 0xffffffe8) != 0) {
    return -0x5f;
  }
  lVar3 = *(long *)(*(long *)(lVar2 + -0xd8) + 0x48);
  if (lVar3 <= (long)param_3) {
    return -0x16;
  }
  if (lVar3 <= lVar5) {
    if ((param_2 & 1) == 0) {
      return -0x16;
    }
    param_4 = lVar3 - param_3;
    lVar5 = lVar3 + -1;
  }
  if (lVar6 == 0) {
    uVar4 = 0x1ff;
  }
  else {
    uVar4 = 0x1ff;
    if (*(ushort *)(lVar6 + 0x608) != 0) {
      uVar4 = (ulong)(int)(*(ushort *)(lVar6 + 0x608) - 1);
    }
  }
  if (((param_4 | param_3) & uVar4) != 0) {
    return -0x16;
  }
  uVar8 = *(undefined8 *)(*(long *)(lVar2 + -0xd8) + 0x30);
  FUN_ffffff8008111df0(uVar8,param_3,lVar5);
  if (0xe < param_2 - 3) {
switchD_ffffff800819c114_caseD_4:
    return -0x5f;
  }
  lVar3 = (long)param_4 >> 9;
  lVar2 = (long)param_3 >> 9;
  switch(param_2) {
  case 3:
    if (((uint)*(undefined8 *)(lVar6 + 0x440) >> 0xe & 1) == 0) {
      return -0x5f;
    }
    if (*(char *)(lVar6 + 0x611) == '\0') {
      return -0x5f;
    }
    iVar1 = FUN_ffffff8008255c78(lVar7,lVar2,lVar3,0x24000c0,0);
    break;
  default:
    goto switchD_ffffff800819c114_caseD_4;
  case 7:
    if (((uint)*(undefined8 *)(lVar6 + 0x440) >> 0xe & 1) == 0) {
      return -0x5f;
    }
    iVar1 = FUN_ffffff8008255c78(lVar7,lVar2,lVar3,0x24000c0,0);
    break;
  case 0x10:
  case 0x11:
    iVar1 = FUN_ffffff8008255d28(lVar7,lVar2,lVar3,0x24000c0,0);
    if (iVar1 != 0) goto LAB_ffffff800819c14c;
    goto LAB_ffffff800819c168;
  }
  if (iVar1 == 0) {
LAB_ffffff800819c168:
    iVar1 = FUN_ffffff80081117b8(uVar8,(long)param_3 >> 0xc,lVar5 >> 0xc);
  }
LAB_ffffff800819c14c:
  return (long)iVar1;
}

