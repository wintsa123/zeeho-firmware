// 功能：功能未能确认；可见将 param_4 写入 puVar7 偏移 6 处的操作。
// rea decompile_all
// name: FUN_ffffff8008082590
// address: 0xffffff8008082590
// body: available
// range: 0xffffff8008082590-0xffffff8008082733 inclusive
// range: 0xffffff8008082738-0xffffff8008082767 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff8008082590
          (long param_1,uint param_2,uint param_3,undefined8 param_4,undefined8 param_5,uint param_6
          ,uint param_7,uint param_8)

{
  uint uVar1;
  undefined *puVar2;
  uint *puVar3;
  undefined8 uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_1 + 0x40) != 0) {
    return 0xfffffff0;
  }
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = (*(int *)(param_1 + 0x5c) + -1 + param_2) / param_2;
  }
  if (uVar1 == 0) {
    uVar4 = 0xffffffea;
  }
  else {
    puVar3 = (uint *)FUN_ffffff8008150d68
                               ((long)(int)(uVar1 * (param_3 * 0x160 + 0x80) +
                                           (int)((long)(int)uVar1 + 3) * 8),0x24080c0);
    if (puVar3 == (uint *)0x0) {
      uVar4 = 0xfffffff4;
    }
    else {
      puVar3[2] = param_6;
      puVar3[3] = param_7;
      *puVar3 = param_2;
      puVar3[1] = uVar1;
      puVar3[4] = param_8;
      *(uint **)(param_1 + 0x40) = puVar3;
      if (0 < (int)uVar1) {
        puVar7 = puVar3 + ((long)(int)uVar1 + 3) * 2 + 0x1c;
        puVar6 = puVar3 + 6;
        uVar5 = 0;
        do {
          *(uint **)puVar6 = puVar7 + -0x1c;
          puVar6 = puVar6 + 2;
          puVar7[-0x10] = uVar5;
          uVar5 = uVar5 + param_2;
          *(undefined2 *)(puVar7 + -0x1c) = 0;
          *(undefined2 *)((long)puVar7 + -0x6e) = 0;
          puVar7[-0x1a] = 0;
          puVar7[-0x19] = 0;
          puVar7[-9] = param_3;
          *(long *)(puVar7 + -2) = param_1;
          *(undefined8 *)(puVar7 + 6) = param_4;
          *(undefined8 *)(puVar7 + 0x56) = param_5;
          if ((param_8 & 0x10) != 0) {
            *(code **)(puVar7 + -0x18) = FUN_ffffff8008082340;
            *(code **)(puVar7 + -0x16) = FUN_ffffff80080824d8;
          }
          uVar4 = FUN_ffffff8008683c10(0xffffff8008aaaed0);
          puVar2 = PTR_DAT_ffffff80089d36d0;
          PTR_DAT_ffffff80089d36d0 = (undefined *)puVar7;
          *(undefined ***)puVar7 = &PTR_DAT_ffffff80089d36c8;
          *(undefined **)(puVar7 + 2) = puVar2;
          *(uint **)puVar2 = puVar7;
          puVar7 = puVar7 + ((long)(int)param_3 * 0x2c + 0x10) * 2;
          FUN_ffffff8008684008(0xffffff8008aaaed0,uVar4);
        } while (puVar6 != puVar3 + ((ulong)(uVar1 - 1) + 4) * 2);
      }
      uVar4 = 0;
      *(undefined8 *)(param_1 + 0x10) = param_4;
    }
  }
  return uVar4;
}

