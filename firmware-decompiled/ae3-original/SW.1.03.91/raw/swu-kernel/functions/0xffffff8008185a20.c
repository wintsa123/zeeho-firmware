// 功能：功能未能确认；检查 param_3 与掩码 2 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008185a20
// address: 0xffffff8008185a20
// body: available
// range: 0xffffff8008185a20-0xffffff8008185b43 inclusive
// range: 0xffffff8008185b48-0xffffff8008185b6b inclusive
// range: 0xffffff8008185b70-0xffffff8008185b7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008185a20(ushort *param_1,undefined8 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  
  FUN_ffffff8008014090();
  if ((param_3 >> 1 & 1) != 0) {
    if ((*(uint *)(param_1 + 6) & 0xc) != 0) {
      return 0xffffffff;
    }
    if (*(int *)(param_1 + 2) == -1) {
      return 0xffffffff;
    }
    if (*(int *)(param_1 + 4) == -1) {
      return 0xffffffff;
    }
  }
  iVar2 = FUN_ffffff8008270a20(param_2,s_security__ffffff8008793b40,9);
  if ((iVar2 == 0) ||
     (iVar2 = FUN_ffffff8008270a20(param_2,s_system__ffffff8008798620,7), iVar2 == 0)) {
LAB_ffffff8008185b30:
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_ffffff8008270a20(param_2,s_trusted__ffffff8008793b30,8);
    if (iVar2 == 0) {
      cVar1 = FUN_ffffff800802b418(0x15);
      if (cVar1 != '\0') goto LAB_ffffff8008185b30;
    }
    else {
      iVar2 = FUN_ffffff8008270a20(param_2,s_user__ffffff8008798628,5);
      if (iVar2 != 0) {
LAB_ffffff8008185b00:
        uVar3 = FUN_ffffff8008167998(0xffffffffffffffa1,param_1,param_3);
        return uVar3;
      }
      if (((*param_1 & 0xf000) + 0xc000 & 0xbfff) == 0) {
        if (((*param_1 & 0xf200) == 0x4200 && (param_3 & 2) != 0) &&
           (cVar1 = FUN_ffffff8008179b70(param_1), cVar1 == '\0')) {
          return 0xffffffff;
        }
        goto LAB_ffffff8008185b00;
      }
    }
    if ((param_3 & 2) != 0) {
      return 0xffffffff;
    }
    uVar3 = 0xffffffc3;
  }
  return uVar3;
}

