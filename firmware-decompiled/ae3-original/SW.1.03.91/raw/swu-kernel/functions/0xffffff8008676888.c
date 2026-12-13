// 功能：功能未能确认；检查条件 param_3 == 0x8b0f。
// rea decompile_all
// name: FUN_ffffff8008676888
// address: 0xffffff8008676888
// body: available
// range: 0xffffff8008676888-0xffffff8008676963 inclusive
// range: 0xffffff8008676968-0xffffff8008676973 inclusive
// range: 0xffffff8008676978-0xffffff80086769db inclusive
// range: 0xffffff80086769e0-0xffffff8008676a23 inclusive
// range: 0xffffff8008676a28-0xffffff8008676a37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff8008676888
          (undefined8 param_1,undefined8 param_2,uint param_3,undefined8 param_4,code *param_5,
          code *param_6)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  code *pcVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  lVar1 = FUN_ffffff80084d9cc8(param_1,param_2);
  if (lVar1 != 0) {
    if (param_3 == 0x8b0f) {
      uVar3 = (*param_5)(lVar1,param_2,0x8b0f,param_4,FUN_ffffff8008675eb8);
      return uVar3;
    }
    if ((param_3 == 0x8b0d) && (*(long *)(lVar1 + 0x200) != 0)) {
      uVar3 = (*param_5)(lVar1,param_2,0x8b0d,param_4,FUN_ffffff8008677648);
      return uVar3;
    }
    if (((uint)*(undefined8 *)(lVar1 + 0x48) >> 1 & 1) != 0) {
      plVar2 = *(long **)(lVar1 + 0x200);
      if (plVar2 != (long *)0x0) {
        if (param_3 - 0x8b00 < (uint)*(ushort *)(plVar2 + 1)) {
          lVar5 = *(long *)(*plVar2 + (ulong)(param_3 - 0x8b00) * 8);
        }
        else {
          if ((uint)*(ushort *)((long)plVar2 + 10) <= param_3 - 0x8be0) goto LAB_ffffff8008676978;
          lVar5 = *(long *)(plVar2[2] + (ulong)(param_3 - 0x8be0) * 8);
        }
        if (lVar5 != 0) {
          if (param_3 < 0x8be0) {
            uVar3 = (*param_5)(lVar1,param_2,param_3,param_4);
            return uVar3;
          }
          if (param_6 != (code *)0x0) {
            uVar3 = (*param_6)(lVar1,param_2,param_3,param_4);
            return uVar3;
          }
        }
      }
LAB_ffffff8008676978:
      pcVar4 = *(code **)(*(long *)(lVar1 + 0x210) + 0x58);
      if (pcVar4 == (code *)0x0) {
        return 0xffffffa1;
      }
      uVar3 = (*pcVar4)(lVar1,param_2,param_3);
      return uVar3;
    }
  }
  return 0xffffffed;
}

