// 功能：功能未能确认；可见将 0 写入 plVar6 偏移 4 处的操作。
// rea decompile_all
// name: FUN_ffffff800840e910
// address: 0xffffff800840e910
// body: available
// range: 0xffffff800840e910-0xffffff800840ea33 inclusive
// range: 0xffffff800840ea38-0xffffff800840eab3 inclusive
// range: 0xffffff800840eab8-0xffffff800840eb1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800840e910(long param_1,int param_2,int param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  byte *pbVar5;
  long *plVar6;
  undefined1 local_18 [24];
  
  FUN_ffffff8008014090();
  local_18[0] = 0;
  iVar2 = 0;
  if (*(int *)(param_1 + 0x14c) != 0) {
    FUN_ffffff800827cc18
              (local_18,s___H_c__u_ffffff80087cd178,
               (&LAB_ffffff80086f6408)[*(int *)(param_1 + 0x14c)],*(undefined4 *)(param_1 + 0x150));
    iVar2 = *(int *)(param_1 + 0x14c);
  }
  uVar3 = *(uint *)(param_1 + 0x150);
  if (*(uint *)(param_1 + 0x154) == 0) {
    param_3 = 3;
  }
  else if (uVar3 < *(uint *)(param_1 + 0x154)) {
    *(uint *)(param_1 + 0x154) = uVar3;
    *(byte *)(param_1 + 0x164) = *(byte *)(param_1 + 0x164) | 4;
  }
  *(uint *)(param_1 + 0x15c) = uVar3;
  *(uint *)(param_1 + 0x160) = uVar3;
  if ((iVar2 != param_3) && (*(int *)(param_1 + 0x154) != 0)) {
LAB_ffffff800840eaf8:
    *(byte *)(param_1 + 0x164) = *(byte *)(param_1 + 0x164) | 4;
    return 0xffffffea;
  }
  iVar2 = *(int *)(param_1 + 0x9c);
  if (iVar2 == param_2) {
    plVar6 = *(long **)(param_1 + 0x138);
    if (plVar6 != (long *)0x0) goto LAB_ffffff800840e9a0;
LAB_ffffff800840eac4:
    *(byte *)(param_1 + 0x164) = *(byte *)(param_1 + 0x164) & 0xef;
    if (*(char *)(param_1 + 0xa0) != '\x12' && *(char *)(param_1 + 0xa0) != '\x03') {
      return 0xffffffea;
    }
    bVar4 = *(byte *)(param_1 + 0xa1) & 0x1f;
    *(byte *)(param_1 + 0xa1) = bVar4;
    if (param_2 < 2) {
      return 0;
    }
  }
  else {
    if (iVar2 < param_2) goto LAB_ffffff800840eaf8;
    plVar6 = *(long **)(param_1 + 0x138);
    param_2 = iVar2;
    if (plVar6 == (long *)0x0) goto LAB_ffffff800840eac4;
LAB_ffffff800840e9a0:
    if (*(char *)(param_1 + 0xa0) != '\x03') {
      *(undefined4 *)((long)plVar6 + 0x1c) = 0;
      *(undefined4 *)(plVar6 + 4) = 0;
      *(byte *)(plVar6 + 3) = *(byte *)(plVar6 + 3) & 0xbf;
      if ((*(int *)((long)plVar6 + 0x24) != 0) &&
         (*(char *)(param_1 + 0xa0) != '\x12' && *(char *)(param_1 + 0xa0) != '\x03')) {
        *(int *)((long)plVar6 + 0x1c) = *(int *)((long)plVar6 + 0x24);
        *(undefined4 *)((long)plVar6 + 0x24) = 0;
        return 0xffffffea;
      }
    }
    bVar4 = *(byte *)(param_1 + 0xa1) & 0x1f;
    *(byte *)(param_1 + 0xa1) = bVar4;
    if (param_2 < 2) goto LAB_ffffff800840ea0c;
  }
  uVar3 = 1;
  pbVar5 = (byte *)(param_1 + 0xa2);
  while( true ) {
    uVar1 = uVar3 & 0x1f;
    uVar3 = uVar3 + 1;
    if ((bVar4 != 0) && ((1 << (ulong)uVar1 & param_4) == 0)) {
      if (plVar6 == (long *)0x0) {
        return 0xffffffea;
      }
      *(undefined4 *)((long)plVar6 + 0x1c) = 0x52400;
      return 0xffffffea;
    }
    if (param_2 <= (int)uVar3) break;
    bVar4 = *pbVar5;
    pbVar5 = pbVar5 + 1;
  }
  if (plVar6 == (long *)0x0) {
    return 0;
  }
LAB_ffffff800840ea0c:
  if (*plVar6 == 0 && param_5 != 0) {
    *(undefined4 *)((long)plVar6 + 0x1c) = 0x23a00;
    return 0xffffffea;
  }
  return 0;
}

