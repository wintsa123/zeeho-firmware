// 功能：功能未能确认；可见将 1 写入 param_3 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_ffffff80086541a0
// address: 0xffffff80086541a0
// body: available
// range: 0xffffff80086541a0-0xffffff800865437f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80086541a0(long param_1,long *param_2,uint *param_3,int param_4)

{
  ushort uVar1;
  char cVar2;
  long lVar3;
  ushort *puVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  
  FUN_ffffff8008014090();
  param_3[8] = 0;
  param_3[9] = 0;
  param_3[10] = 0;
  param_3[0xb] = 0;
  param_3[0] = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  param_3[6] = 0;
  param_3[7] = 0;
  param_3[0xc] = 0;
  param_3[0xd] = 0;
  param_3[0xe] = 0;
  param_3[0xf] = 0;
  param_3[0x10] = 0;
  param_3[0x11] = 0;
  *(bool *)(param_3 + 0xb) = *(long *)(*param_2 + 0x220) != 0;
  if (*(long *)(*param_2 + 0x330) == 0) {
    *(undefined2 *)((long)param_3 + 0x2e) = 0x8e88;
    lVar3 = *param_2;
  }
  else {
    uVar1 = *(ushort *)(*(long *)(*param_2 + 0x330) + 4);
    *(ushort *)((long)param_3 + 0x2e) = uVar1 >> 8 | uVar1 << 8;
    if ((*(uint *)(param_1 + 0x2d4) & 0x80) == 0 && uVar1 != 0x888e) {
      return 0xffffffea;
    }
    lVar3 = *param_2;
    if (*(long *)(lVar3 + 0x338) != 0) {
      *(undefined1 *)(param_3 + 0xc) = 1;
      lVar3 = *param_2;
    }
  }
  puVar4 = *(ushort **)(lVar3 + 0x248);
  if (puVar4 != (ushort *)0x0) {
    uVar1 = *puVar4;
    uVar6 = (uint)((ulong)(long)(int)(uVar1 - 4) >> 2);
    param_3[2] = uVar6;
    if ((uVar1 - 4 & 3) != 0 || param_4 < (int)uVar6) {
      return 0xffffffea;
    }
    puVar5 = param_3 + 3;
    FUN_ffffff8008270300(puVar5,puVar4 + 2);
    if (0 < (int)uVar6) {
      iVar7 = 0;
      do {
        uVar6 = *puVar5;
        iVar7 = iVar7 + 1;
        puVar5 = puVar5 + 1;
        cVar2 = FUN_ffffff8008633ec8(param_1 + 0x2a0,uVar6);
        if (cVar2 == '\0') {
          return 0xffffffea;
        }
      } while (iVar7 < (int)param_3[2]);
    }
    lVar3 = *param_2;
  }
  if (*(long *)(lVar3 + 0x250) != 0) {
    uVar6 = *(uint *)(*(long *)(lVar3 + 0x250) + 4);
    param_3[1] = uVar6;
    cVar2 = FUN_ffffff8008633ec8(param_1 + 0x2a0,uVar6);
    if (cVar2 == '\0') {
      return 0xffffffea;
    }
    lVar3 = *param_2;
  }
  if (*(long *)(lVar3 + 600) != 0) {
    uVar6 = *(uint *)(*(long *)(lVar3 + 600) + 4);
    *param_3 = uVar6;
    if ((uVar6 & 0xfffffffc) != 0) {
      return 0xffffffea;
    }
    lVar3 = *param_2;
  }
  puVar4 = *(ushort **)(lVar3 + 0x260);
  if (puVar4 == (ushort *)0x0) {
    return 0;
  }
  uVar1 = *puVar4;
  uVar6 = (uint)((ulong)(long)(int)(uVar1 - 4) >> 2);
  param_3[8] = uVar6;
  if ((uVar1 - 4 & 3) == 0 && (int)uVar6 < 3) {
    FUN_ffffff8008270300(param_3 + 9,puVar4 + 2);
    return 0;
  }
  return 0xffffffea;
}

