// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff800849c908
// address: 0xffffff800849c908
// body: available
// range: 0xffffff800849c908-0xffffff800849c993 inclusive
// range: 0xffffff800849c998-0xffffff800849ca2b inclusive
// range: 0xffffff800849ca30-0xffffff800849ca93 inclusive
// range: 0xffffff800849ca98-0xffffff800849cb2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800849c908(undefined8 param_1,long param_2,uint param_3,undefined8 param_4)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  
  FUN_ffffff8008014090();
  if (param_3 < 3) {
    lVar5 = (long)(int)param_3;
    lVar1 = param_2 + lVar5 * 0x20;
    uVar7 = *(uint *)(lVar1 + 4);
    if (uVar7 == 0) {
      uVar7 = *(uint *)(lVar1 + 8);
      if ((uVar7 != 0) && ((uVar7 - 1 & uVar7) != 0)) {
        iVar8 = 0x20;
        uVar7 = *(uint *)(param_2 + lVar5 * 0x20 + 8);
        if (uVar7 == 0) {
          lVar1 = param_2 + lVar5 * 0x20;
          *(undefined8 *)(lVar1 + 4) = 0;
          *(undefined8 *)(lVar1 + 0xc) = 0;
          *(undefined8 *)(lVar1 + 0x14) = 0;
          *(undefined8 *)(lVar1 + 0x1c) = 0;
          *(undefined4 *)(param_2 + lVar5 * 0x20 + 4) = 0;
          goto LAB_ffffff800849ca08;
        }
LAB_ffffff800849ca48:
        uVar4 = ((ulong)uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | ((ulong)uVar7 & 0x5555555555555555) << 1;
        uVar4 = (uVar4 & 0xcccccccccccccccc) >> 2 | (uVar4 & 0x3333333333333333) << 2;
        uVar4 = (uVar4 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
        uVar7 = iVar8 + (int)LZCOUNT((uVar4 >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10) << 0x20);
        uVar4 = (ulong)(uVar7 >> 5);
        lVar1 = param_2 + lVar5 * 0x20;
        uVar3 = *(uint *)(param_2 + (uVar4 + lVar5 * 8) * 4 + 4);
        *(undefined8 *)(lVar1 + 4) = 0;
        *(undefined8 *)(lVar1 + 0xc) = 0;
        *(undefined8 *)(lVar1 + 0x14) = 0;
        *(undefined8 *)(lVar1 + 0x1c) = 0;
        *(uint *)(param_2 + (uVar4 + lVar5 * 8) * 4 + 4) = uVar3 & 1 << (ulong)(uVar7 & 0x1f);
        goto LAB_ffffff800849ca08;
      }
    }
    else if (((uVar7 - 1 & uVar7) != 0) || (*(int *)(lVar1 + 8) != 0)) {
      iVar8 = 0;
      goto LAB_ffffff800849ca48;
    }
LAB_ffffff800849c95c:
    uVar7 = *(uint *)(param_2 + 0x200);
  }
  else {
    if (0xb < param_3 - 8) {
      return 0xffffffea;
    }
    lVar5 = (long)(int)(param_3 - 8);
    lVar1 = param_2 + lVar5 * 0xc;
    uVar7 = *(uint *)(lVar1 + 0x108);
    bVar2 = *(byte *)(lVar1 + 0x10c) >> 3;
    bVar9 = (bool)(bVar2 & 1);
    if ((bVar2 & 1) != 0) {
      uVar7 = 1 << (ulong)(param_3 & 0x1f);
      *(uint *)(param_2 + 0x200) = *(uint *)(param_2 + 0x200) | uVar7;
      *(uint *)(param_2 + 0x204) = *(uint *)(param_2 + 0x204) | uVar7;
      return 0xffffffea;
    }
    uVar3 = *(uint *)(lVar1 + 0x104);
    if (uVar7 == uVar3) goto LAB_ffffff800849c95c;
    if ((uVar7 == uVar3 + 1) && ((*(byte *)(lVar1 + 0x10c) & 3) != 0)) {
      uVar7 = *(uint *)(param_2 + 0x200);
      goto LAB_ffffff800849c960;
    }
    lVar1 = param_2 + lVar5 * 0xc;
    *(uint *)(lVar1 + 0x108) = uVar3;
    if ((*(byte *)(lVar1 + 0x10c) & 1) != 0) {
      *(uint *)(lVar1 + 0x108) = uVar3 + 1;
    }
    if ((*(byte *)(lVar1 + 0x10c) >> 1 & 1) != 0) {
      bVar9 = uVar7 <= *(uint *)(param_2 + lVar5 * 0xc + 0x108);
    }
    lVar1 = param_2 + lVar5 * 0xc;
    bVar2 = *(byte *)(lVar1 + 0x10c);
    *(byte *)(lVar1 + 0x10c) = bVar2 & 0xfc | bVar2 & 1 | bVar9 << 1;
LAB_ffffff800849ca08:
    uVar3 = 1 << (ulong)(param_3 & 0x1f);
    uVar7 = uVar3 | *(uint *)(param_2 + 0x200);
    *(uint *)(param_2 + 0x200) = uVar7;
    *(uint *)(param_2 + 0x204) = *(uint *)(param_2 + 0x204) | uVar3;
  }
LAB_ffffff800849c960:
  if ((uVar7 == 0) || (uVar6 = FUN_ffffff8008492898(param_1,param_2), -1 < (int)uVar6)) {
    uVar6 = FUN_ffffff800849c7a8(param_2,param_3,param_4);
  }
  return uVar6;
}

