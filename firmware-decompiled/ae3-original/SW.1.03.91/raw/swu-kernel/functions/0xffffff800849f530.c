// 功能：功能未能确认；根据 (int)uVar5 >> 3 分派处理分支。
// rea decompile_all
// name: FUN_ffffff800849f530
// address: 0xffffff800849f530
// body: available
// range: 0xffffff800849f530-0xffffff800849f60b inclusive
// range: 0xffffff800849f610-0xffffff800849f62b inclusive
// range: 0xffffff800849f630-0xffffff800849f67b inclusive
// range: 0xffffff800849f680-0xffffff800849f687 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800849f530(uint param_1,undefined8 *param_2,int param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined8 *puVar6;
  
  FUN_ffffff8008014090();
  if (param_1 < 0x35) {
    if (param_3 != 0) {
      lVar1 = (long)(int)param_1 * 0xc;
      puVar2 = (undefined8 *)(&DAT_ffffff8008a66dec + lVar1);
      if ((&DAT_ffffff8008a66de9)[lVar1] == 0) goto LAB_ffffff800849f680;
      uVar5 = (uint)(byte)(&DAT_ffffff8008a66de9)[lVar1];
      if ((&DAT_ffffff8008a66deb)[lVar1] == '\x01' || uVar5 < 9) {
        FUN_ffffff8008270600(param_2,(&DAT_ffffff8008a66dec)[lVar1],uVar5 * param_3 >> 3);
        return 0;
      }
      switch((int)uVar5 >> 3) {
      case 2:
        param_3 = param_3 + -1;
        do {
          param_3 = param_3 + -1;
          *(undefined2 *)param_2 = *(undefined2 *)puVar2;
          param_2 = (undefined8 *)((long)param_2 + 2);
        } while (param_3 != -1);
        break;
      case 3:
        puVar6 = param_2;
        do {
          puVar3 = (undefined8 *)((long)puVar6 + 3);
          *(undefined2 *)puVar6 = *(undefined2 *)puVar2;
          *(undefined *)((long)puVar6 + 2) = (&DAT_ffffff8008a66dee)[lVar1];
          puVar6 = puVar3;
        } while (puVar3 != (undefined8 *)((long)param_2 + ((ulong)(param_3 - 1) + 1) * 3));
        break;
      case 4:
        param_3 = param_3 + -1;
        do {
          param_3 = param_3 + -1;
          *(undefined4 *)param_2 = *(undefined4 *)puVar2;
          param_2 = (undefined8 *)((long)param_2 + 4);
        } while (param_3 != -1);
        break;
      case 8:
        param_3 = param_3 + -1;
        do {
          param_3 = param_3 + -1;
          *param_2 = *puVar2;
          param_2 = param_2 + 1;
        } while (param_3 != -1);
      }
    }
    uVar4 = 0;
  }
  else {
LAB_ffffff800849f680:
    uVar4 = 0xffffffea;
  }
  return uVar4;
}

