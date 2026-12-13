// 功能：功能未能确认；可见将 0xffffffff 写入 param_2 偏移 4 处的操作。
// rea decompile_all
// name: FUN_ffffff8008646f78
// address: 0xffffff8008646f78
// body: available
// range: 0xffffff8008646f78-0xffffff800864719b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008646f78(long param_1,long *param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  ushort *puVar6;
  long lVar7;
  undefined1 auStack_18 [8];
  long local_10;
  long lStack_8;
  
  FUN_ffffff8008014090();
  param_2[4] = 0;
  param_2[5] = 0;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0xffffffff;
  *(undefined4 *)((long)param_2 + 0x24) = 0xffffffff;
  lVar5 = *(long *)(param_1 + 0x20);
  if (*(long *)(lVar5 + 0x280) == 0) {
    if (*(long *)(lVar5 + 0x38) != 0) {
      *param_2 = *(long *)(lVar5 + 0x38) + 4;
      *(uint *)(param_2 + 2) = **(ushort **)(*(long *)(param_1 + 0x20) + 0x38) - 4;
      lVar5 = *(long *)(param_1 + 0x20);
    }
    if (*(long *)(lVar5 + 0x50) != 0) {
      param_2[1] = *(long *)(lVar5 + 0x50) + 4;
      *(uint *)((long)param_2 + 0x14) = **(ushort **)(*(long *)(param_1 + 0x20) + 0x50) - 4;
      lVar5 = *(long *)(param_1 + 0x20);
    }
    if (*(long *)(lVar5 + 0x40) != 0) {
      *(uint *)(param_2 + 4) = (uint)*(byte *)(*(long *)(lVar5 + 0x40) + 4);
      lVar5 = *(long *)(param_1 + 0x20);
    }
    if (*(long *)(lVar5 + 0x48) != 0) {
      *(undefined4 *)(param_2 + 3) = *(undefined4 *)(*(long *)(lVar5 + 0x48) + 4);
      lVar5 = *(long *)(param_1 + 0x20);
    }
    lVar7 = *(long *)(lVar5 + 0x58);
    cVar1 = lVar7 != 0;
    *(char *)(param_2 + 5) = cVar1;
    lVar5 = *(long *)(*(long *)(param_1 + 0x20) + 0x140);
    cVar2 = lVar5 != 0;
    *(char *)((long)param_2 + 0x29) = cVar2;
    if (lVar7 != 0) {
      *(undefined1 *)((long)param_2 + 0x2a) = 1;
      *(undefined1 *)((long)param_2 + 0x2b) = 1;
    }
    if (lVar5 != 0) {
      *(undefined1 *)((long)param_2 + 0x2b) = 1;
    }
    lVar5 = *(long *)(param_1 + 0x20);
    if (*(long *)(lVar5 + 0x1b8) != 0) {
      uVar3 = *(uint *)(*(long *)(lVar5 + 0x1b8) + 4);
      *(uint *)((long)param_2 + 0x24) = uVar3;
      if (2 < uVar3) {
        return 0xffffffea;
      }
      lVar5 = *(long *)(param_1 + 0x20);
    }
    puVar6 = *(ushort **)(lVar5 + 0x370);
    if (puVar6 != (ushort *)0x0) {
      uVar4 = FUN_ffffff8008298710(auStack_18,2,puVar6 + 2,*puVar6 - 4,&DAT_ffffff8008710bf0);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      cVar1 = (char)param_2[5];
      cVar2 = *(char *)((long)param_2 + 0x29);
      *(bool *)((long)param_2 + 0x2a) = local_10 != 0;
      *(bool *)((long)param_2 + 0x2b) = lStack_8 != 0;
    }
  }
  else {
    uVar4 = FUN_ffffff8008642e88(*(long *)(lVar5 + 0x280),param_2);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    cVar1 = (char)param_2[5];
    cVar2 = *(char *)((long)param_2 + 0x29);
  }
  if (cVar1 == '\0') {
    if (cVar2 == '\0') {
      if (*(uint *)(param_2 + 4) == 0xffffffff) {
        return 0;
      }
      uVar3 = 0;
      if (5 < *(uint *)(param_2 + 4)) {
        uVar3 = 0xffffffea;
      }
      return (ulong)uVar3;
    }
    if ((*(char *)((long)param_2 + 0x2a) == '\0') && (*(char *)((long)param_2 + 0x2b) != '\0')) {
      if ((int)param_2[4] == -1) {
        return 0;
      }
      uVar3 = 0;
      if (1 < (int)param_2[4] - 4U) {
        uVar3 = 0xffffffea;
      }
      return (ulong)uVar3;
    }
  }
  else if (cVar2 == '\0') {
    if (*(uint *)(param_2 + 4) == 0xffffffff) {
      return 0;
    }
    uVar3 = 0;
    if (3 < *(uint *)(param_2 + 4)) {
      uVar3 = 0xffffffea;
    }
    return (ulong)uVar3;
  }
  return 0xffffffea;
}

