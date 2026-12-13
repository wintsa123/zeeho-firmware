// 功能：功能未能确认；检查 _DAT_ffffff8008aacb08 与掩码 0xf 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80080a3208
// address: 0xffffff80080a3208
// body: available
// range: 0xffffff80080a3208-0xffffff80080a32bb inclusive
// range: 0xffffff80080a32c0-0xffffff80080a332b inclusive
// range: 0xffffff80080a3330-0xffffff80080a333b inclusive
// range: 0xffffff80080a3340-0xffffff80080a33cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ffffff80080a3208(undefined8 *param_1,uint param_2)

{
  long lVar1;
  undefined8 uVar2;
  uint uVar3;
  
  FUN_ffffff8008014090();
  lVar1 = _DAT_ffffff8008aacad8;
  uVar2 = FUN_ffffff8008683c10(0xffffff8008aacae8);
  if ((*(uint *)((long)param_1 + 0x3c) >> 4 & 1) != 0) {
    *param_1 = FUN_ffffff80080a1838;
    if (param_1[0xe] == 0) {
      param_1[0xe] = FUN_ffffff80080110e8;
    }
    FUN_ffffff800826f480(param_2,&DAT_ffffff8008aacb08);
    if (_DAT_ffffff8008aacae0 == 0) {
      if (lVar1 == 0) {
        uVar3 = 1;
      }
      else {
        uVar3 = 1;
        FUN_ffffff80080a1b70(lVar1);
      }
    }
    else {
      uVar3 = 1;
      FUN_ffffff80080a30a0(lVar1);
    }
    goto LAB_ffffff80080a3290;
  }
  if ((*(uint *)((long)param_1 + 0x3c) >> 3 & 1) == 0) {
    FUN_ffffff800826f450(param_2,&DAT_ffffff8008aacb08);
  }
  else if (param_1[0xe] == 0) {
    param_1[0xe] = FUN_ffffff80080110e8;
  }
  uVar3 = param_2 + 0x3f;
  if (-1 < (int)param_2) {
    uVar3 = param_2;
  }
  if ((*(ulong *)(&DAT_ffffff8008aacb10 + (long)((int)uVar3 >> 6) * 8) >> (param_2 & 0x3f) & 1) == 0
     ) {
    FUN_ffffff800826f450(param_2,&DAT_ffffff8008aacb08);
  }
  if (_DAT_ffffff8008aacae0 == 0) {
    if ((_DAT_ffffff8008aacb08 & 0xf) == 0) {
      if (lVar1 != 0) {
        FUN_ffffff80080a1100(lVar1);
LAB_ffffff80080a3388:
        if ((*(uint *)(lVar1 + 0x3c) >> 7 & 1) == 0) {
          uVar3 = (uint)(*(ulong *)(&DAT_ffffff8008aacb08 + (long)((int)uVar3 >> 6) * 8) >>
                        (param_2 & 0x3f)) & 1;
          goto LAB_ffffff80080a3290;
        }
      }
    }
    else if (lVar1 != 0) goto LAB_ffffff80080a3388;
  }
  else if (_DAT_ffffff8008aacae0 == 1) {
    uVar3 = 0;
    FUN_ffffff800826f450(param_2,&DAT_ffffff8008aacaf8);
    FUN_ffffff800826f450(param_2,&DAT_ffffff8008aacaf0);
    goto LAB_ffffff80080a3290;
  }
  uVar3 = 0;
LAB_ffffff80080a3290:
  FUN_ffffff8008684008(0xffffff8008aacae8,uVar2);
  return uVar3;
}

