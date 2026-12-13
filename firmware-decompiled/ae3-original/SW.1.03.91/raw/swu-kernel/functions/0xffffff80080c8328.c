// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff800802a3c0。
// rea decompile_all
// name: FUN_ffffff80080c8328
// address: 0xffffff80080c8328
// body: available
// range: 0xffffff80080c8328-0xffffff80080c8433 inclusive
// range: 0xffffff80080c8438-0xffffff80080c847b inclusive
// range: 0xffffff80080c8480-0xffffff80080c8487 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80080c8328
              (undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
              undefined8 param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  
  FUN_ffffff8008681820(&DAT_ffffff80089d8b30);
  if (DAT_ffffff80089bdadc == 0) {
    iVar1 = FUN_ffffff800802a3c0(param_1,param_2,param_3,param_4,param_5);
    if (iVar1 == 0 && param_2 != 0) {
      lVar4 = -0x7ff7552000;
      uVar3 = (uint)(DAT_ffffff80089bdad8 != 0);
      if (uVar3 != _DAT_ffffff8008aae4e0) {
        _DAT_ffffff8008aae4e0 = uVar3;
        if (DAT_ffffff80089bdad8 == 0) {
          PTR_FUN_ffffff80089bdad0 = &DAT_ffffff80080140d0;
          if ((DAT_ffffff80089bdadc == 0) && (_DAT_ffffff8008aae4d8 != 0)) {
            iVar1 = 0;
            uVar2 = 2;
            if (_DAT_ffffff8008aae4e4 != 0) {
              uVar2 = 0x12;
            }
            FUN_ffffff80080c5610(uVar2);
            goto LAB_ffffff80080c840c;
          }
        }
        else {
          if ((undefined **)PTR_DAT_ffffff80089bda10 != &PTR_FUN_ffffff80089bda18) {
            FUN_ffffff80080c2718();
          }
          if ((DAT_ffffff80089bdadc == 0) &&
             (*(undefined8 *)(lVar4 + 0x4d0) = 0, *(int *)(lVar4 + 0x4d8) != 0)) {
            iVar1 = 0;
            uVar2 = 9;
            if (*(int *)(lVar4 + 0x4e4) == 0) {
              uVar2 = 1;
            }
            FUN_ffffff80080c5750(uVar2);
            goto LAB_ffffff80080c840c;
          }
        }
      }
      iVar1 = 0;
    }
  }
  else {
    iVar1 = -0x13;
  }
LAB_ffffff80080c840c:
  FUN_ffffff8008681908(&DAT_ffffff80089d8b30);
  return iVar1;
}

