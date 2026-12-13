// 功能：功能未能确认；可见将 1 写入 lVar5 偏移 0x338 处的操作。
// rea decompile_all
// name: FUN_ffffff800808a6d0
// address: 0xffffff800808a6d0
// body: available
// range: 0xffffff800808a6d0-0xffffff800808a89b inclusive
// range: 0xffffff800808a8a0-0xffffff800808a8b3 inclusive
// range: 0xffffff800808a8b8-0xffffff800808a8eb inclusive
// range: 0xffffff800808a8f0-0xffffff800808a92b inclusive
// range: 0xffffff800808a930-0xffffff800808a93f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800808a6d0(long param_1,long param_2,long param_3)

{
  char cVar1;
  int iVar2;
  ulong *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_3 + 0x58) == 0) {
    return 0;
  }
  if (**(long **)(param_3 + 0x40) == 0) {
    return 0;
  }
  if (param_2 == param_1) {
    lVar4 = *(long *)(param_2 + 0x10);
    if (*(long *)(param_2 + 8) != lVar4) goto LAB_ffffff800808a718;
    lVar4 = *(long *)(param_2 + 8) + 1;
  }
  else {
    lVar4 = *(long *)(param_2 + 0x10);
LAB_ffffff800808a718:
    lVar4 = lVar4 + 2;
  }
  if ((*(long *)(param_3 + 0x48) != *(long *)(param_3 + 0x50)) &&
     (*(long *)(param_3 + 0x70) - lVar4 < 0)) {
    return 0;
  }
  if (*(long *)(param_3 + 0x40) == *(long *)(param_3 + 0x48)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 1 - (int)(*(long *)(param_3 + 0x68) - lVar4 >> 0x3f);
  }
  lVar5 = param_3 + (long)iVar2 * 8;
  *(long *)(lVar5 + 0x40) = *(long *)(param_3 + 0x58);
  *(long *)(lVar5 + 0x60) = lVar4;
  while (iVar2 = iVar2 + 1, iVar2 != 4) {
    lVar5 = param_3 + (long)iVar2 * 8;
    *(undefined8 *)(lVar5 + 0x40) = *(undefined8 *)(param_3 + 0x58);
    *(long *)(lVar5 + 0x60) = lVar4;
  }
  lVar4 = *(long *)(param_3 + 0x170);
  if (param_2 == lVar4) {
    if (*(ulong *)(param_2 + 8) != *(ulong *)(param_2 + 0x10)) {
      lVar5 = (*(ulong *)(param_2 + 0x10) & 1) + 0x40;
      if (*(int *)(param_2 + lVar5 * 4 + 0x10) != 0) {
        return 0;
      }
LAB_ffffff800808a7b4:
      *(undefined4 *)(param_2 + lVar5 * 4 + 0x10) = 1;
      return 0;
    }
    lVar5 = (*(ulong *)(param_2 + 8) + 1 & 1) + 0x40;
    if (*(int *)(param_2 + lVar5 * 4 + 0x10) != 0) {
      return 0;
    }
    if (*(long *)(param_2 + 8) != *(long *)(param_2 + 0x10)) goto LAB_ffffff800808a7b4;
LAB_ffffff800808a918:
    lVar5 = *(long *)(lVar4 + 0x10);
    if (*(long *)(lVar4 + 8) == lVar5) {
      uVar6 = *(long *)(lVar4 + 8) + 1;
      goto LAB_ffffff800808a83c;
    }
  }
  else {
    lVar5 = (*(ulong *)(param_2 + 0x10) & 1) + 0x40;
    if (*(int *)(param_2 + lVar5 * 4 + 0x10) != 0) {
      return 0;
    }
    if ((*(ulong *)(param_2 + 8) != *(ulong *)(param_2 + 0x10)) ||
       (*(long *)(lVar4 + 8) != *(long *)(lVar4 + 0x10))) goto LAB_ffffff800808a7b4;
    FUN_ffffff8008683b40(lVar4);
    if (lVar4 == *(long *)(param_3 + 0x170)) goto LAB_ffffff800808a918;
    lVar5 = *(long *)(lVar4 + 0x10);
  }
  uVar6 = lVar5 + 2;
LAB_ffffff800808a83c:
  puVar3 = (ulong *)(param_3 + 0x60);
  do {
    if ((long)(uVar6 - *puVar3) < 0) {
      *puVar3 = uVar6;
    }
    puVar3 = puVar3 + 1;
  } while ((ulong *)(param_3 + 0x78) != puVar3);
  lVar5 = lVar4 + (uVar6 & 1) * 4;
  if ((((*(int *)(lVar5 + 0x110) == 0) &&
       (*(undefined4 *)(lVar5 + 0x110) = 1, *(long *)(lVar4 + 8) == *(long *)(lVar4 + 0x10))) &&
      (lVar5 = *(long *)(param_3 + 0x170), *(long *)(lVar5 + 0x318) != 0)) &&
     (cVar1 = FUN_ffffff8008088ff0(lVar5,param_3), cVar1 != '\0')) {
    uVar7 = 1;
    *(undefined2 *)(lVar5 + 0x338) = 1;
  }
  else {
    uVar7 = 0;
  }
  if (param_2 != lVar4) {
    FUN_ffffff8008683fb8(lVar4);
  }
  return uVar7;
}

