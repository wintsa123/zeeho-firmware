// 功能：功能未能确认；可见将 4 写入 param_1 偏移 0x44 处的操作。
// rea decompile_all
// name: FUN_ffffff8008169870
// address: 0xffffff8008169870
// body: available
// range: 0xffffff8008169870-0xffffff8008169953 inclusive
// range: 0xffffff8008169958-0xffffff800816998b inclusive
// range: 0xffffff8008169990-0xffffff8008169a3b inclusive
// range: 0xffffff8008169a40-0xffffff8008169a83 inclusive
// range: 0xffffff8008169a88-0xffffff8008169a93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_ffffff8008169870(long param_1)

{
  long lVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  undefined8 uVar7;
  code *pcVar8;
  
  FUN_ffffff8008014090();
  if (DAT_ffffff80089be930 != 0) {
    lVar1 = sp_el0;
    iVar4 = *(int *)(*(long *)(param_1 + 200) + 4);
    if (((*(int *)(*(long *)(lVar1 + 0x5c0) + 0x1c) != iVar4) &&
        ((**(ushort **)(param_1 + 0x30) & 0x202) == 0x202)) &&
       (iVar2 = *(int *)(*(ushort **)(param_1 + 0x30) + 2), iVar4 != iVar2 || iVar2 == -1)) {
      pcVar5 = (char *)0xfffffffffffffff6;
      if ((*(uint *)(param_1 + 0x38) & 0x40) == 0) {
        pcVar5 = (char *)0xfffffffffffffff3;
      }
      return pcVar5;
    }
  }
  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | 0x10;
  *(undefined8 *)(*(long *)(param_1 + 0x50) + 0x20) = 0;
  lVar6 = *(long *)(param_1 + 200);
  lVar1 = *(long *)(param_1 + 0x50) + (ulong)*(uint *)(param_1 + 0x48) * 0x30 + -0x30;
  uVar7 = *(undefined8 *)(lVar1 + 8);
  if ((*(uint *)(param_1 + 0x38) >> 6 & 1) == 0) {
LAB_ffffff8008169910:
    FUN_ffffff800817b120(lVar1);
LAB_ffffff8008169918:
    *(undefined4 *)(param_1 + 0x44) = 4;
    pcVar5 = *(char **)(lVar6 + 0x208);
    if (pcVar5 == (char *)0x0) {
      pcVar8 = *(code **)(*(long *)(lVar6 + 0x20) + 8);
      if ((*(uint *)(param_1 + 0x38) >> 6 & 1) == 0) {
        pcVar5 = (char *)(*pcVar8)(uVar7,lVar6,lVar1 + 0x10);
      }
      else {
        pcVar5 = (char *)(*pcVar8)(0,lVar6,lVar1 + 0x10);
        if (pcVar5 == (char *)0xfffffffffffffff6) {
          iVar4 = FUN_ffffff80081696a8(param_1,0,0);
          if (iVar4 != 0) goto LAB_ffffff8008169984;
          pcVar5 = (char *)(*pcVar8)(uVar7,lVar6,lVar1 + 0x10);
        }
      }
      if (pcVar5 == (char *)0x0) goto LAB_ffffff80081699b4;
      if ((char *)0xfffffffffffff000 < pcVar5) goto LAB_ffffff8008169940;
    }
    if (*pcVar5 != '/') {
      if (*pcVar5 == '\0') {
LAB_ffffff80081699b4:
        return &DAT_ffffff800879ae00;
      }
      goto LAB_ffffff8008169940;
    }
    if (*(long *)(param_1 + 0x20) == 0) {
      FUN_ffffff80081668c8(param_1);
    }
    iVar4 = FUN_ffffff80081669c8(param_1);
    if (iVar4 == 0) {
      do {
        pcVar5 = pcVar5 + 1;
      } while (*pcVar5 == '/');
      if ((*pcVar5 == '\0') || (pcVar5 == (char *)0x0)) goto LAB_ffffff80081699b4;
      goto LAB_ffffff8008169940;
    }
  }
  else {
    cVar3 = FUN_ffffff800817af38(lVar1,lVar6,1);
    if (cVar3 == '\0') goto LAB_ffffff8008169918;
    iVar4 = FUN_ffffff80081696a8(param_1,0,0);
    if (iVar4 == 0) goto LAB_ffffff8008169910;
  }
LAB_ffffff8008169984:
  pcVar5 = (char *)0xfffffffffffffff6;
LAB_ffffff8008169940:
  return pcVar5;
}

