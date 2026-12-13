// 功能：功能未能确认；检查 param_2 与掩码 0xff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008423048
// address: 0xffffff8008423048
// body: available
// range: 0xffffff8008423048-0xffffff80084230a3 inclusive
// range: 0xffffff80084230a8-0xffffff800842317b inclusive
// range: 0xffffff8008423180-0xffffff800842320f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008423048(long param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_1 + 0x1e0) != 0) {
    if (((uint)*(undefined8 *)(param_1 + 0x28) >> 0x11 & 1) != 0) {
      uVar2 = FUN_ffffff80082858d0(param_1 + 0xa8,0x10,0);
      if ((int)uVar2 < 0x10) {
        do {
          uVar1 = uVar2 + 0x3f;
          if (-1 < (int)uVar2) {
            uVar1 = uVar2;
          }
          uVar1 = (uint)(*(ulong *)(param_1 + 0x1b0 + (long)((int)uVar1 >> 6) * 8) >>
                        ((ulong)uVar2 & 0x3f)) & 1;
          if ((uVar1 ^ 1) <= (param_2 & 0xff)) {
            if ((param_2 & 0xff) == 0) {
              uVar1 = 0;
            }
            (**(code **)(param_1 + 0x1e0))(param_1,0x11,uVar2,uVar1);
          }
          uVar2 = FUN_ffffff80082858d0(param_1 + 0xa8,0x10,(long)(int)(uVar2 + 1));
        } while ((int)uVar2 < 0x10);
      }
    }
    if (((uint)*(undefined8 *)(param_1 + 0x28) >> 0x12 & 1) != 0) {
      uVar2 = FUN_ffffff80082858d0(param_1 + 0xb0,8,0);
      if ((int)uVar2 < 8) {
        do {
          uVar1 = uVar2 + 0x3f;
          if (-1 < (int)uVar2) {
            uVar1 = uVar2;
          }
          uVar1 = (uint)(*(ulong *)(param_1 + 0x1b8 + (long)((int)uVar1 >> 6) * 8) >>
                        ((ulong)uVar2 & 0x3f)) & 1;
          if ((uVar1 ^ 1) <= (param_2 & 0xff)) {
            if ((param_2 & 0xff) == 0) {
              uVar1 = 0;
            }
            (**(code **)(param_1 + 0x1e0))(param_1,0x12,uVar2,uVar1);
          }
          uVar2 = FUN_ffffff80082858d0(param_1 + 0xb0,8,(long)(int)(uVar2 + 1));
        } while ((int)uVar2 < 8);
      }
    }
    if (((param_2 & 0xff) != 0) && (((uint)*(undefined8 *)(param_1 + 0x28) >> 0x14 & 1) != 0)) {
      (**(code **)(param_1 + 0x1e0))(param_1,0x14,1,*(undefined4 *)(param_1 + 0x13c));
      (**(code **)(param_1 + 0x1e0))(param_1,0x14,0,*(undefined4 *)(param_1 + 0x138));
      return;
    }
  }
  return;
}

