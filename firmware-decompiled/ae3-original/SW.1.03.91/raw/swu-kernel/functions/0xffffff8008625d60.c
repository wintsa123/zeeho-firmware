// 功能：功能未能确认；可见将 param_2 写入 lVar5 偏移 0xf6c 处的操作。
// rea decompile_all
// name: FUN_ffffff8008625d60
// address: 0xffffff8008625d60
// body: available
// range: 0xffffff8008625d60-0xffffff8008625e63 inclusive
// range: 0xffffff8008625e68-0xffffff8008625e73 inclusive
// range: 0xffffff8008625e78-0xffffff8008625e8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008625d60(long *param_1,char param_2,char param_3)

{
  ushort uVar1;
  ushort uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  short sVar7;
  undefined8 uVar8;
  
  FUN_ffffff8008014090();
  lVar5 = *param_1;
  uVar6 = *(ulong *)(lVar5 + 0xf08) >> 0x18 & 1;
  if (((int)uVar6 == 0) && (lVar5 + 0xf58 != *(long *)(lVar5 + 0xf58))) {
    if (*(short *)(lVar5 + 0xf6e) == 0) {
      lVar3 = FUN_ffffff80085f44f0(lVar5,param_2);
      if (lVar3 == 0) {
        uVar6 = 0xfffffffe;
      }
      else {
        if (*(short *)(lVar3 + 0x18) == 0) {
          uVar1 = *(ushort *)(lVar3 + 0x1c);
        }
        else {
          uVar2 = *(ushort *)(lVar3 + 0x1c);
          uVar1 = *(ushort *)(lVar3 + 0x1a);
          sVar7 = 0;
          if (uVar2 <= uVar1) {
            sVar7 = uVar1 - uVar2;
            uVar1 = uVar2;
          }
          *(short *)(lVar3 + 0x1a) = sVar7;
        }
        *(ushort *)(lVar5 + 0xf6e) = uVar1;
        uVar8 = *(undefined8 *)(lVar5 + 0x658);
        uVar4 = FUN_ffffff800808f218((uint)uVar1 * 1000);
        FUN_ffffff800803c1d0(4,uVar8,lVar5 + 0xf70,uVar4);
        if (((param_3 != '\0') || (*(char *)(lVar5 + 0xf6c) != param_2)) ||
           (((uint)*(undefined8 *)(lVar5 + 0xf08) >> 0xd & 1) == 0)) {
          *(char *)(lVar5 + 0xf6c) = param_2;
          FUN_ffffff80086252a8(param_1,param_2);
          FUN_ffffff8008625110(param_1,param_2);
          FUN_ffffff8008625bc0(param_1);
        }
      }
    }
    else {
      uVar6 = 0xfffffff0;
    }
  }
  else {
    uVar6 = 0xffffffff;
  }
  return uVar6;
}

