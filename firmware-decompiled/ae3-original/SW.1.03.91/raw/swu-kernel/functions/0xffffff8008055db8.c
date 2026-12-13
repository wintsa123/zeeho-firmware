// 功能：功能未能确认；检查条件 *param_1 != 0。
// rea decompile_all
// name: FUN_ffffff8008055db8
// address: 0xffffff8008055db8
// body: available
// range: 0xffffff8008055db8-0xffffff8008055e63 inclusive
// range: 0xffffff8008055e68-0xffffff8008055e73 inclusive
// range: 0xffffff8008055e78-0xffffff8008055ebb inclusive
// range: 0xffffff8008055ec0-0xffffff8008055ee7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008055db8(long *param_1,ulong *param_2,ulong *param_3,ulong *param_4)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
  FUN_ffffff8008014090();
  uVar3 = FUN_ffffff8008683c10(param_2 + 2);
  uVar4 = FUN_ffffff800808f5b8(param_1[2]);
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar6 = uVar1;
  if (uVar4 <= uVar2 + uVar1) goto LAB_ffffff8008055e38;
  uVar6 = param_1[1];
  uVar5 = 0;
  if (uVar6 != 0) {
    if (*param_1 != 0) {
      uVar8 = uVar6 + *param_1;
      uVar9 = uVar8 >> 0x20;
      uVar5 = uVar4;
      do {
        while( true ) {
          uVar7 = uVar6;
          if (uVar6 <= uVar5) {
            uVar7 = uVar5;
            uVar5 = uVar6;
          }
          uVar6 = uVar5;
          if (uVar9 == 0) break;
LAB_ffffff8008055ec0:
          uVar5 = uVar7 >> 1;
          uVar9 = uVar8 >> 0x21;
          uVar8 = uVar8 >> 1;
        }
        if (uVar7 >> 0x20 == 0) goto LAB_ffffff8008055ed8;
        if (uVar6 >> 0x1f != 0) goto LAB_ffffff8008055ec0;
        uVar5 = uVar7 >> 1;
        uVar6 = uVar6 << 1;
      } while( true );
    }
    uVar5 = uVar4;
  }
  goto LAB_ffffff8008055e1c;
LAB_ffffff8008055ed8:
  uVar5 = 0;
  if (uVar8 != 0) {
    uVar5 = ((uVar6 & 0xffffffff) * uVar7) / uVar8;
  }
LAB_ffffff8008055e1c:
  if (uVar5 < uVar2) {
    uVar5 = uVar2;
  }
  uVar6 = uVar4 - uVar5;
  if (uVar4 - uVar5 < uVar1) {
    uVar5 = uVar4 - uVar1;
    uVar6 = uVar1;
  }
  *param_2 = uVar6;
  param_2[1] = uVar5;
LAB_ffffff8008055e38:
  *param_3 = uVar6;
  *param_4 = param_2[1];
  FUN_ffffff8008684008(param_2 + 2,uVar3);
  return;
}

