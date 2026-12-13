// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084deae0
// address: 0xffffff80084deae0
// body: available
// range: 0xffffff80084deae0-0xffffff80084dec3b inclusive
// range: 0xffffff80084dec40-0xffffff80084dec63 inclusive
// range: 0xffffff80084dec68-0xffffff80084dec73 inclusive
// range: 0xffffff80084dec78-0xffffff80084dec83 inclusive
// range: 0xffffff80084dec88-0xffffff80084dec93 inclusive
// range: 0xffffff80084dec98-0xffffff80084deca3 inclusive
// range: 0xffffff80084deca8-0xffffff80084decb3 inclusive
// range: 0xffffff80084decb8-0xffffff80084decc3 inclusive
// range: 0xffffff80084decc8-0xffffff80084decd3 inclusive
// range: 0xffffff80084decd8-0xffffff80084dece3 inclusive
// range: 0xffffff80084dece8-0xffffff80084decf3 inclusive
// range: 0xffffff80084decf8-0xffffff80084ded03 inclusive
// range: 0xffffff80084ded08-0xffffff80084ded13 inclusive
// range: 0xffffff80084ded18-0xffffff80084ded3f inclusive
// range: 0xffffff80084ded48-0xffffff80084ded67 inclusive
// range: 0xffffff80084ded70-0xffffff80084ded87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084deae0(long param_1,char *param_2,undefined8 param_3)

{
  byte bVar1;
  code *pcVar2;
  undefined8 uVar3;
  long lVar4;
  char *pcVar5;
  long lVar6;
  char *pcVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  if (param_2 == (char *)0x0) {
    FUN_ffffff80080fcfec(s__s_NULL_net_device____pV_ffffff80087e3c60,param_1,param_3);
  }
  else {
    if (*(long *)(param_2 + 0x4b8) != 0) {
      bVar1 = *(byte *)(param_1 + 1);
      uVar3 = FUN_ffffff8008371378();
      lVar6 = *(long *)(param_2 + 0x4b8);
      lVar8 = *(long *)(lVar6 + 0x50);
      if (lVar8 == 0) {
        lVar8 = *(long *)(lVar6 + 0x10);
      }
      if ((*param_2 == '\0') ||
         (lVar4 = FUN_ffffff8008270800(param_2,0x25), pcVar7 = param_2, lVar4 != 0)) {
        pcVar7 = s__unnamed_net_device__ffffff80087e39f8;
      }
      switch(param_2[0x488]) {
      case '\0':
        pcVar5 = s__uninitialized__ffffff80087e3bb0;
        break;
      case '\x01':
        pcVar5 = &DAT_ffffff800879ae00;
        break;
      case '\x02':
        pcVar5 = s__unregistering__ffffff80087e3bc8;
        break;
      case '\x03':
        pcVar5 = s__unregistered__ffffff80087e3be0;
        break;
      case '\x04':
        pcVar5 = s__released__ffffff80087e3bf0;
        break;
      case '\x05':
        pcVar5 = s__dummy__ffffff80087e3c00;
        break;
      default:
        pcVar5 = s__unknown__ffffff80087e3c10;
        if (DAT_ffffff8008a8b6b5 == '\0') {
          DAT_ffffff8008a8b6b5 = 1;
          FUN_ffffff80080fcfec(s__s__unknown_reg_state__d_ffffff80087e3c20,param_2);
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80084ded68);
          (*pcVar2)();
        }
      }
      FUN_ffffff8008371298
                (bVar1 - 0x30,lVar6,s__s__s__s_s___pV_ffffff80087e3c40,uVar3,lVar8,pcVar7,pcVar5,
                 param_3);
      return;
    }
    if ((*param_2 == '\0') ||
       (lVar6 = FUN_ffffff8008270800(param_2,0x25), pcVar7 = param_2, lVar6 != 0)) {
      pcVar7 = s__unnamed_net_device__ffffff80087e39f8;
    }
    switch(param_2[0x488]) {
    case '\0':
      pcVar5 = s__uninitialized__ffffff80087e3bb0;
      break;
    case '\x01':
      pcVar5 = &DAT_ffffff800879ae00;
      break;
    case '\x02':
      pcVar5 = s__unregistering__ffffff80087e3bc8;
      break;
    case '\x03':
      pcVar5 = s__unregistered__ffffff80087e3be0;
      break;
    case '\x04':
      pcVar5 = s__released__ffffff80087e3bf0;
      break;
    case '\x05':
      pcVar5 = s__dummy__ffffff80087e3c00;
      break;
    default:
      pcVar5 = s__unknown__ffffff80087e3c10;
      if (DAT_ffffff8008a8b6b5 == '\0') {
        DAT_ffffff8008a8b6b5 = 1;
        FUN_ffffff80080fcfec(s__s__unknown_reg_state__d_ffffff80087e3c20,param_2);
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80084ded40);
        (*pcVar2)();
      }
    }
    FUN_ffffff80080fcfec(s__s_s_s___pV_ffffff80087e3c50,param_1,pcVar7,pcVar5,param_3);
  }
  return;
}

