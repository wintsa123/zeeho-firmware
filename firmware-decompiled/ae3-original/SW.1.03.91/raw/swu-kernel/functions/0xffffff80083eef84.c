// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_ffffff80083eef84
// address: 0xffffff80083eef84
// body: available
// range: 0xffffff80083eef84-0xffffff80083eef87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80083eef84
              (undefined8 param_1,undefined8 param_2,uint param_3,undefined8 param_4,uint param_5)

{
  long ******pppppplVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long ******pppppplStack_128;
  long ******pppppplStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 ******ppppppuStack_d0;
  undefined8 ******ppppppuStack_c8;
  long lStack_c0;
  undefined8 uStack_b8;
  ulong uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long ******pppppplStack_70;
  long ******pppppplStack_68;
  undefined8 uStack_60;
  long lStack_58;
  ulong uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  long ******pppppplStack_10;
  long ******pppppplStack_8;
  
  FUN_ffffff8008014090();
  uVar2 = param_3 + param_5;
  if (uVar2 < 0x81) {
    iVar3 = FUN_ffffff8008680bd0(&DAT_ffffff8008a59d10);
    if (iVar3 == 0) {
      uVar2 = 0x80;
      goto LAB_ffffff80083eefc8;
    }
    lVar4 = _DAT_ffffff8008ad1f38;
  }
  else {
LAB_ffffff80083eefc8:
    lVar4 = FUN_ffffff8008150d68(uVar2,0x24000c1);
    if (lVar4 == 0) {
      return -0xc;
    }
  }
  lStack_c0 = 0;
  uStack_b8 = 0;
  uStack_d8 = 0;
  ppppppuStack_d0 = &ppppppuStack_d0;
  uStack_118 = 0;
  uStack_110 = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_108 = 0;
  uStack_100 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_f8 = 0;
  uStack_f0 = 0;
  uStack_e8 = 0;
  uStack_e0 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  pppppplStack_68 = (long ******)0x0;
  uStack_60 = 0;
  lStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  pppppplStack_10 = (long ******)0x0;
  pppppplStack_8 = (long ******)0x0;
  pppppplStack_120 = (long ******)&pppppplStack_128;
  if (param_3 != 0) {
    pppppplStack_120 = (long ******)&pppppplStack_70;
    uStack_b0 = (ulong)param_3;
    pppppplStack_68 = (long ******)&pppppplStack_128;
  }
  pppppplStack_128 = pppppplStack_120;
  ppppppuStack_c8 = ppppppuStack_d0;
  pppppplStack_70 = pppppplStack_68;
  if (param_5 != 0) {
    uStack_50 = (ulong)param_5;
    pppppplStack_8 = pppppplStack_120;
    pppppplVar1 = (long ******)&pppppplStack_10;
    *pppppplStack_120 = (long *****)&pppppplStack_10;
    pppppplStack_120 = pppppplVar1;
    pppppplStack_10 = (long ******)&pppppplStack_128;
  }
  FUN_ffffff8008270300(lVar4,param_2,(ulong)param_3);
  lStack_c0 = lVar4;
  lStack_58 = lVar4 + (ulong)param_3;
  iVar3 = FUN_ffffff80083eef30(param_1,&pppppplStack_128);
  if (iVar3 == 0) {
    FUN_ffffff8008270300(param_4,lStack_58,param_5);
    if (lStack_c0 == _DAT_ffffff8008ad1f38) goto LAB_ffffff80083ef150;
  }
  else if (lStack_c0 == _DAT_ffffff8008ad1f38) {
LAB_ffffff80083ef150:
    FUN_ffffff8008681908(&DAT_ffffff8008a59d10);
    return iVar3;
  }
  FUN_ffffff8008151e68(lVar4);
  return iVar3;
}

