// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x114 处的操作。
// rea decompile_all
// name: FUN_ffffff80080620f0
// address: 0xffffff80080620f0
// body: available
// range: 0xffffff80080620f0-0xffffff800806216b inclusive
// range: 0xffffff8008062170-0xffffff8008062283 inclusive
// range: 0xffffff80080622f8-0xffffff8008062307 inclusive
// range: 0xffffff800806237c-0xffffff80080623af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080620f0(long param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  
  FUN_ffffff8008014090();
  if (((DAT_ffffff800869935c >> 0x10 & 1) != 0) && (*(long *)(param_1 + 0x100) != 0 && param_2 != 0)
     ) {
    uVar9 = *(undefined8 *)(param_3 + 0x58);
    uVar8 = *(long *)(param_2 + 0x58) - *(long *)(param_1 + 0x100);
    if (((long)uVar8 < 0) || (uVar8 = uVar8 >> 10, uVar8 == 0)) {
      *(undefined8 *)(param_1 + 0x100) = uVar9;
    }
    else {
      uVar1 = *(undefined4 *)(*(long *)(param_2 + 200) + 0x918);
      *(long *)(param_1 + 0x100) = *(long *)(param_2 + 0x58);
      FUN_ffffff800845e7f0(0,uVar1);
      FUN_ffffff8008011548(0,uVar1);
      uVar2 = *(uint *)(param_1 + 0x114);
      if (uVar8 + uVar2 < 0x400) {
        *(uint *)(param_1 + 0x114) = uVar2 + (int)uVar8;
        *(undefined8 *)(param_1 + 0x100) = uVar9;
      }
      else {
        uVar3 = *(ulong *)(param_1 + 0x108);
        *(undefined4 *)(param_1 + 0x114) = 0;
        uVar8 = uVar8 - (0x400 - uVar2);
        uVar4 = (uVar8 >> 10) + 1;
        if (uVar4 < 0x7e1) {
          uVar6 = uVar4 & 0xffffffff;
          uVar7 = uVar4 & 0xffffffff;
          if (0x1f < uVar4) {
            uVar7 = (ulong)((uint)uVar4 & 0x1f);
            uVar3 = uVar3 >> (uVar4 >> 5 & 0x3f);
          }
          uVar5 = (uVar3 & 0xffffffff) * (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar7 * 4) >> 0x20
          ;
          if (uVar3 >> 0x20 != 0) {
            uVar5 = uVar5 + (uVar3 >> 0x20) * (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar7 * 4);
          }
          *(ulong *)(param_1 + 0x108) = uVar5;
          uVar2 = *(uint *)(param_1 + 0x110);
          if (0x1f < uVar4) {
            uVar3 = uVar6 >> 5;
            uVar6 = (ulong)((uint)uVar4 & 0x1f);
            uVar2 = uVar2 >> (uVar3 & 0x3f);
          }
          uVar5 = uVar5 / 0xba7e;
          uVar2 = (uint)((ulong)*(uint *)(&DAT_ffffff8008699458 + uVar6 * 4) * (ulong)uVar2 >> 0x20)
          ;
          *(uint *)(param_1 + 0x110) = uVar2;
          uVar4 = (ulong)(uVar2 >> 1) / 0x5d3f;
        }
        else {
          uVar4 = 0;
          uVar5 = 0;
          *(undefined8 *)(param_1 + 0x108) = 0;
          *(undefined4 *)(param_1 + 0x110) = 0;
        }
        *(ulong *)(param_1 + 0x118) = uVar5;
        *(ulong *)(param_1 + 0x120) = uVar4;
        *(uint *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + ((uint)uVar8 & 0x3ff);
        *(undefined8 *)(param_1 + 0x100) = uVar9;
      }
    }
  }
  return;
}

