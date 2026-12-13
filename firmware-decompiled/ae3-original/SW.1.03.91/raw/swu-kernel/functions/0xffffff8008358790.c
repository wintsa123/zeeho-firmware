// 功能：功能未能确认；可见同步指令流的操作。
// rea decompile_all
// name: FUN_ffffff8008358790
// address: 0xffffff8008358790
// body: available
// range: 0xffffff8008358790-0xffffff8008358943 inclusive
// range: 0xffffff8008358948-0xffffff8008358953 inclusive
// range: 0xffffff8008358958-0xffffff800835897f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008358790(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  long lVar5;
  long lVar6;
  byte bVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  short sVar11;
  uint uVar12;
  long lVar13;
  undefined8 unaff_x30;
  
  FUN_ffffff8008014090();
  lVar6 = DAT_ffffff80089b6a80;
  lVar5 = tpidr_el1;
  lVar13 = *(long *)(&DAT_ffffff8008981308 + lVar5);
  InstructionSynchronizationBarrier();
  uVar9 = cntvct_el0;
  uVar12 = (uint)(uVar9 >> 0x20);
  if (uVar9 == 0) {
    if (lVar13 == 0) {
      uVar9 = 0;
      uVar12 = 0;
    }
    else {
      uVar4 = *(ushort *)(&DAT_ffffff8008981398 + lVar5);
      if (uVar4 < 0x4c) {
        sVar11 = uVar4 + 1;
        lVar10 = (ulong)uVar4 << 2;
      }
      else {
        sVar11 = 1;
        lVar10 = 0;
      }
      *(short *)(&DAT_ffffff8008981398 + lVar5) = sVar11;
      uVar12 = 0;
      uVar9 = (ulong)*(uint *)(lVar13 + lVar10);
    }
  }
  uVar2 = *(uint *)(&DAT_ffffff8008981380 + lVar5) ^ (uint)((ulong)lVar6 >> 0x20) ^
          param_1 ^ (uint)uVar9;
  *(uint *)(&DAT_ffffff8008981380 + lVar5) = uVar2;
  uVar12 = *(uint *)(&DAT_ffffff8008981384 + lVar5) ^ (uint)lVar6 ^ uVar12;
  *(uint *)(&DAT_ffffff8008981384 + lVar5) = uVar12;
  if (lVar13 != 0) {
    unaff_x30 = *(undefined8 *)(lVar13 + 0x100);
  }
  uVar2 = uVar2 + uVar12;
  uVar3 = *(uint *)(&DAT_ffffff800898138c + lVar5) ^ (uint)((ulong)unaff_x30 >> 0x20);
  uVar1 = (*(uint *)(&DAT_ffffff8008981388 + lVar5) ^ (uint)unaff_x30) + uVar3;
  uVar3 = uVar2 ^ (uVar3 >> 5 | uVar3 << 0x1b);
  uVar12 = uVar1 ^ (uVar12 >> 0x1a | uVar12 << 6);
  uVar1 = uVar1 + uVar3;
  uVar2 = uVar2 + uVar12;
  uVar12 = uVar1 ^ (uVar12 >> 0x10 | uVar12 << 0x10);
  uVar3 = uVar2 ^ (uVar3 >> 0x12 | uVar3 << 0xe);
  uVar2 = uVar2 + uVar12;
  uVar1 = uVar1 + uVar3;
  uVar3 = uVar2 ^ (uVar3 >> 5 | uVar3 << 0x1b);
  uVar12 = uVar1 ^ (uVar12 >> 0x1a | uVar12 << 6);
  uVar1 = uVar1 + uVar3;
  uVar2 = uVar2 + uVar12;
  *(uint *)(&DAT_ffffff8008981380 + lVar5) = uVar2;
  *(uint *)(&DAT_ffffff8008981384 + lVar5) = uVar1 ^ (uVar12 >> 0x10 | uVar12 << 0x10);
  *(uint *)(&DAT_ffffff8008981388 + lVar5) = uVar1;
  iVar8 = _DAT_ffffff8008acf60c;
  *(uint *)(&DAT_ffffff800898138c + lVar5) = uVar2 ^ (uVar3 >> 0x12 | uVar3 << 0xe);
  bVar7 = (&DAT_ffffff800898139a)[lVar5] + 1;
  (&DAT_ffffff800898139a)[lVar5] = (&DAT_ffffff800898139a)[lVar5] + '\x01';
  if (iVar8 == 0) {
    if ((0x3f < bVar7) &&
       (iVar8 = FUN_ffffff8008356c88(&DAT_ffffff8008981380 + lVar5,0x10), iVar8 != 0)) {
      (&DAT_ffffff800898139a)[lVar5] = 0;
      *(long *)(&DAT_ffffff8008981390 + lVar5) = lVar6;
    }
  }
  else if (((0x3f < bVar7) || ((*(long *)(&DAT_ffffff8008981390 + lVar5) - lVar6) + 0xfa < 0)) &&
          (iVar8 = FUN_ffffff8008684498(&DAT_ffffff8008a46070), iVar8 != 0)) {
    *(long *)(&DAT_ffffff8008981390 + lVar5) = lVar6;
    FUN_ffffff8008356b90(&DAT_ffffff8008a46028,&DAT_ffffff8008981380 + lVar5,0x10);
    FUN_ffffff8008683fb8(&DAT_ffffff8008a46070);
    (&DAT_ffffff800898139a)[lVar5] = 0;
    FUN_ffffff8008357a20(&DAT_ffffff8008a46028,1);
    return;
  }
  return;
}

