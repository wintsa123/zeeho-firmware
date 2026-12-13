// 功能：功能未能确认；可见将 1 写入 param_2 偏移 7 处的操作。
// rea decompile_all
// name: FUN_ffffff80083ef1d0
// address: 0xffffff80083ef1d0
// body: available
// range: 0xffffff80083ef1d0-0xffffff80083ef2e3 inclusive
// range: 0xffffff80083ef2e8-0xffffff80083ef313 inclusive
// range: 0xffffff80083ef318-0xffffff80083ef38b inclusive
// range: 0xffffff80083ef390-0xffffff80083ef3ab inclusive
// range: 0xffffff80083ef3b0-0xffffff80083ef3d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083ef1d0(long param_1,undefined8 *param_2)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  FUN_ffffff8008014090();
  puVar4 = *(undefined8 **)(param_1 + 0x2b0);
  cVar2 = *(char *)((long)param_2 + 0x23);
  if (cVar2 == '\x02') {
    if ((*(ushort *)(param_1 + 0x2be) & 0x300) == 0) {
      return -0x16;
    }
    if (*(char *)((long)param_2 + 0x24) != '\x04') goto LAB_ffffff80083ef224;
LAB_ffffff80083ef360:
    uVar1 = *(ushort *)(param_1 + 0x2be);
joined_r0xffffff80083ef3cc:
    if ((uVar1 >> 9 & 1) == 0) {
      return -0x16;
    }
    cVar2 = *(char *)((long)param_2 + 0x25);
    if (cVar2 == '\x02') goto LAB_ffffff80083ef374;
LAB_ffffff80083ef230:
    if ((cVar2 == '\x04') && ((*(ushort *)(param_1 + 0x2be) >> 0xb & 1) == 0)) {
      return -0x16;
    }
    cVar2 = *(char *)((long)puVar4 + 0x3fc);
  }
  else {
    if (*(char *)((long)param_2 + 0x24) == '\x02') {
      uVar1 = *(ushort *)(param_1 + 0x2be);
      if ((uVar1 & 0x300) == 0) {
        return -0x16;
      }
      if (cVar2 == '\x04') goto joined_r0xffffff80083ef3cc;
    }
    else if ((cVar2 == '\x04') || (*(char *)((long)param_2 + 0x24) == '\x04'))
    goto LAB_ffffff80083ef360;
LAB_ffffff80083ef224:
    cVar2 = *(char *)((long)param_2 + 0x25);
    if (cVar2 != '\x02') goto LAB_ffffff80083ef230;
LAB_ffffff80083ef374:
    if ((*(ushort *)(param_1 + 0x2be) & 0xc00) == 0) {
      return -0x16;
    }
    cVar2 = *(char *)((long)puVar4 + 0x3fc);
  }
  if ((cVar2 != '\0') && (iVar3 = FUN_ffffff8008383108(*puVar4,4), iVar3 < 0)) {
    FUN_ffffff8008371618(puVar4,s_Failed_to_power_device___d_ffffff80087c8fb8,iVar3);
    return iVar3;
  }
  FUN_ffffff8008681820(puVar4 + 99);
  FUN_ffffff8008681820(puVar4 + 0x5d);
  if ((long *)puVar4[0xaf] == (long *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined8 *)(*(long *)puVar4[0xaf] + 0x60);
    iVar3 = FUN_ffffff80083ee2b8(puVar4 + 0x84,uVar5,param_2 + 5,*param_2,param_2[2],2);
    if (iVar3 == 0) {
      *(undefined1 *)(param_2 + 7) = 1;
      iVar3 = (*(code *)puVar4[0x8a])(param_1,param_2);
      cVar2 = *(char *)(param_2 + 7);
      goto joined_r0xffffff80083ef338;
    }
  }
  iVar3 = (*(code *)puVar4[0x8a])(param_1,param_2);
  cVar2 = *(char *)(param_2 + 7);
joined_r0xffffff80083ef338:
  if (cVar2 != '\0') {
    FUN_ffffff80083edb10(uVar5,param_2 + 5,2);
  }
  FUN_ffffff8008681908(puVar4 + 0x5d);
  FUN_ffffff8008681908(puVar4 + 99);
  if (*(char *)((long)puVar4 + 0x3fc) != '\0') {
    FUN_ffffff80083829f0(*puVar4,5);
  }
  return iVar3;
}

