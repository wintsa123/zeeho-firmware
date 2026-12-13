// 功能：功能未能确认；可见将 8 写入 param_3 偏移 8 处的操作。
// rea decompile_all
// name: FUN_ffffff80082f94b8
// address: 0xffffff80082f94b8
// body: available
// range: 0xffffff80082f94b8-0xffffff80082f95d3 inclusive
// range: 0xffffff80082f95d8-0xffffff80082f9613 inclusive
// range: 0xffffff80082f9618-0xffffff80082f9623 inclusive
// range: 0xffffff80082f9628-0xffffff80082f964b inclusive
// range: 0xffffff80082f9650-0xffffff80082f96c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80082f94b8
               (undefined8 param_1,undefined8 param_2,long param_3,int *param_4,long param_5,
               undefined8 param_6,int *param_7,int param_8,uint param_9,uint param_10)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  FUN_ffffff8008014090();
  uVar2 = 0;
  if (((((*(uint *)(param_3 + 8) != 0) && (uVar4 = *(uint *)(param_3 + 0xc), uVar4 != 0)) &&
       (uVar1 = param_4[2], uVar1 != 0)) &&
      ((uVar5 = param_4[3], uVar5 != 0 && (*(uint *)(param_5 + 8) != 0)))) &&
     (*(int *)(param_5 + 0xc) != 0)) {
    if (uVar1 < 8 || *(uint *)(param_3 + 8) < 8) {
      if (*(uint *)(param_5 + 8) < 0x80001) {
        *(undefined4 *)(param_3 + 8) = 8;
        uVar2 = 0;
        if (*(uint *)(param_5 + 8) != 0) {
          uVar2 = 0x400000 / *(uint *)(param_5 + 8);
        }
        param_4[2] = uVar2;
      }
      else {
        param_4[2] = 8;
        *(int *)(param_5 + 8) = *(int *)(param_3 + 8) << 0x10;
        uVar2 = param_4[2];
      }
      if (param_9 < *param_4 + uVar2) {
        *param_4 = (uVar1 + *param_4) - uVar2;
        if (param_8 != 0) {
          piVar3 = param_7;
          while( true ) {
            *piVar3 = *piVar3 + ((uVar2 - uVar1) * *(int *)(param_5 + 8) >> 0x13);
            if (piVar3 == param_7 + (ulong)(param_8 - 1) * 4) break;
            uVar2 = param_4[2];
            piVar3 = piVar3 + 4;
          }
        }
        uVar2 = 0x41;
        uVar4 = *(uint *)(param_3 + 0xc);
        uVar5 = param_4[3];
      }
      else {
        uVar4 = *(uint *)(param_3 + 0xc);
        uVar2 = 1;
        uVar5 = param_4[3];
      }
    }
    if ((uVar4 < 8) || (uVar5 < 8)) {
      if (*(uint *)(param_5 + 0xc) < 0x80001) {
        *(undefined4 *)(param_3 + 0xc) = 8;
        uVar2 = uVar2 | 10;
        uVar4 = 0;
        if (*(uint *)(param_5 + 0xc) != 0) {
          uVar4 = 0x400000 / *(uint *)(param_5 + 0xc);
        }
        param_4[3] = uVar4;
      }
      else {
        uVar2 = uVar2 | 2;
        param_4[3] = 8;
        *(int *)(param_5 + 0xc) = *(int *)(param_3 + 0xc) << 0x10;
        uVar4 = param_4[3];
      }
      if (param_10 < param_4[1] + uVar4) {
        param_4[1] = (param_4[1] + uVar5) - uVar4;
        if (param_8 != 0) {
          piVar3 = param_7 + 1;
          while( true ) {
            *piVar3 = *piVar3 + ((uVar4 - uVar5) * *(int *)(param_5 + 0xc) >> 0x13);
            if (param_7 + (ulong)(param_8 - 1) * 4 + 5 == piVar3 + 4) break;
            uVar4 = param_4[3];
            piVar3 = piVar3 + 4;
          }
        }
        uVar2 = uVar2 | 0x100;
      }
    }
  }
  return uVar2;
}

