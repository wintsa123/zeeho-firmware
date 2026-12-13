// 功能：功能未能确认；可见同步指令流的操作。
// rea decompile_all
// name: FUN_ffffff8008357840
// address: 0xffffff8008357840
// body: available
// range: 0xffffff8008357840-0xffffff8008357a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008357840(long param_1)

{
  uint *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  uint *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  uint local_40 [16];
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    FUN_ffffff8008358db0(local_40);
    FUN_ffffff8008358e78(local_40,0x20);
  }
  else {
    iVar4 = FUN_ffffff8008357700(param_1,local_40,0x20,0x10,0);
    if (iVar4 == 0) {
      return;
    }
  }
  uVar5 = FUN_ffffff8008683c10(0xffffff8008acf600);
  lVar6 = 0;
  puVar7 = (uint *)&DAT_ffffff8008acf5c8;
  do {
    InstructionSynchronizationBarrier();
    uVar9 = cntvct_el0;
    puVar1 = (uint *)((long)local_40 + lVar6);
    lVar6 = lVar6 + 4;
    *puVar7 = *puVar7 ^ *puVar1 ^ (uint)uVar9;
    puVar7 = puVar7 + 1;
  } while (lVar6 != 0x20);
  FUN_ffffff8008278c80(local_40,0x40);
  _DAT_ffffff8008acf5f8 = DAT_ffffff80089b6a80;
  if (_DAT_ffffff8008acf60c < 2) {
    _DAT_ffffff8008acf60c = 2;
    FUN_ffffff8008684008(0xffffff8008acf600,uVar5);
    uVar5 = FUN_ffffff8008683c10(0xffffff8008acf610);
    puVar8 = (undefined8 *)*DAT_ffffff8008a460b0;
    puVar3 = DAT_ffffff8008a460b0;
    while (puVar2 = puVar8, (undefined8 **)puVar3 != &DAT_ffffff8008a460b0) {
      puVar8 = (undefined8 *)puVar3[1];
      uVar9 = puVar3[3];
      puVar2[1] = puVar8;
      *puVar8 = puVar2;
      *puVar3 = puVar3;
      puVar3[1] = puVar3;
      (*(code *)puVar3[2])(puVar3);
      FUN_ffffff80080ac0f8(uVar9);
      puVar8 = (undefined8 *)*puVar2;
      puVar3 = puVar2;
    }
    FUN_ffffff8008684008(0xffffff8008acf610,uVar5);
    FUN_ffffff800806db08(&DAT_ffffff8008a46098,1,1,0);
    FUN_ffffff80080fcfec(&DAT_ffffff80087b5490);
    if (DAT_ffffff8008a46160 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087b54b0);
      DAT_ffffff8008a46160 = 0;
    }
    if (DAT_ffffff8008a46138 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087b54f8);
      DAT_ffffff8008a46138 = 0;
    }
  }
  else {
    FUN_ffffff8008684008(0xffffff8008acf600,uVar5);
  }
  return;
}

