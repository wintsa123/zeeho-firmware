// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_ffffff80082b0f38
// address: 0xffffff80082b0f38
// body: available
// range: 0xffffff80082b0f38-0xffffff80082b10f3 inclusive
// range: 0xffffff80082b10f8-0xffffff80082b1133 inclusive
// range: 0xffffff80082b1138-0xffffff80082b11b3 inclusive
// range: 0xffffff80082b11b8-0xffffff80082b120b inclusive
// range: 0xffffff80082b1210-0xffffff80082b126b inclusive
// range: 0xffffff80082b1270-0xffffff80082b12cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80082b0f38
          (long *param_1,long param_2,ulong param_3,long param_4,long param_5,long param_6,
          long param_7,long param_8,uint param_9)

{
  uint uVar1;
  long lVar2;
  code *pcVar3;
  
  FUN_ffffff8008014090();
  if (param_3 == 0) {
    return 0xffffffea;
  }
  if ((param_3 - 1 & param_3) != 0) {
    return 0xffffffea;
  }
  uVar1 = (int)param_3 * 8;
  *(uint *)(param_1 + 0x1a) = uVar1;
  if (0x40 < (int)uVar1) {
    return 0xffffffea;
  }
  *(undefined2 *)((long)param_1 + 0xd4) = 0;
  *(undefined2 *)((long)param_1 + 0xd6) = 0;
  param_1[2] = param_2;
  lVar2 = *(long *)(param_2 + 0x50);
  if (lVar2 == 0) {
    lVar2 = *(long *)(param_2 + 0x10);
  }
  *param_1 = lVar2;
  *(short *)((long)param_1 + 0x84) = (short)uVar1;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  param_1[0x16] = param_4;
  param_1[4] = (long)FUN_ffffff80082b0f00;
  if (param_4 == 0) {
    return 0xffffffea;
  }
  if (param_5 != 0 && param_6 != 0) {
    param_1[10] = (long)FUN_ffffff80082b07d0;
    param_1[0xb] = (long)FUN_ffffff80082b0b18;
    param_1[0x17] = param_5;
    param_1[0x18] = param_6;
    if ((param_9 & 0x12) != 0x10) goto LAB_ffffff80082b1028;
LAB_ffffff80082b1160:
    param_1[9] = (long)FUN_ffffff80082b0648;
  }
  else {
    if (param_5 != 0 && param_6 == 0) {
      param_1[10] = (long)FUN_ffffff80082b0840;
      param_1[0xb] = (long)FUN_ffffff80082b0ad0;
      param_1[0x17] = param_5;
    }
    else if ((param_9 >> 5 & 1) == 0) {
      param_1[10] = (long)FUN_ffffff80082b0738;
      param_1[0xb] = (long)FUN_ffffff80082b0a88;
    }
    else {
      param_1[10] = (long)FUN_ffffff80082b0720;
      param_1[0xb] = 0;
    }
    if ((param_9 & 0x12) == 0x10) goto LAB_ffffff80082b1160;
LAB_ffffff80082b1028:
    param_1[9] = (long)FUN_ffffff80082b06c8;
  }
  if (uVar1 == 0x10) {
    if ((param_9 & 8) == 0) {
      param_1[0x13] = (long)FUN_ffffff80082b0480;
      param_1[0x14] = (long)FUN_ffffff80082b0450;
    }
    else {
      param_1[0x13] = (long)FUN_ffffff80082b0570;
      param_1[0x14] = (long)FUN_ffffff80082b1308;
    }
  }
  else if (uVar1 < 0x11) {
    if (uVar1 != 8) {
LAB_ffffff80082b1100:
      FUN_ffffff8008371618(param_2,s_unsupported_data_width__u_bits_ffffff80087a9c80);
      return 0xffffffea;
    }
    param_1[0x13] = (long)FUN_ffffff80082b0420;
    param_1[0x14] = (long)FUN_ffffff80082b03f0;
  }
  else if (uVar1 == 0x20) {
    if ((param_9 & 8) == 0) {
      param_1[0x13] = (long)FUN_ffffff80082b04e0;
      param_1[0x14] = (long)FUN_ffffff80082b04b0;
    }
    else {
      param_1[0x13] = (long)FUN_ffffff80082b05a8;
      param_1[0x14] = (long)FUN_ffffff80082b12d0;
    }
  }
  else {
    if (uVar1 != 0x40) goto LAB_ffffff80082b1100;
    if ((param_9 & 8) != 0) {
      FUN_ffffff8008371618(param_2,s_64_bit_big_endian_byte_order_uns_ffffff80087a9c50);
      return 0xffffffea;
    }
    param_1[0x13] = (long)FUN_ffffff80082b0540;
    param_1[0x14] = (long)FUN_ffffff80082b0510;
  }
  if ((param_9 & 1) == 0) {
    pcVar3 = FUN_ffffff80082b05d8;
  }
  else {
    pcVar3 = FUN_ffffff80082b0608;
  }
  param_1[0x15] = (long)pcVar3;
  if (param_7 != 0 && param_8 != 0) {
    return 0xffffffea;
  }
  if (param_7 == 0) {
    if (param_8 == 0) {
      if ((param_9 >> 5 & 1) == 0) {
        param_1[8] = (long)FUN_ffffff80082b0bd0;
      }
      else {
        param_1[8] = (long)FUN_ffffff80082b0bb0;
      }
      param_1[7] = (long)FUN_ffffff80082b0b90;
    }
    else {
      param_1[6] = (long)FUN_ffffff80082b0ea8;
      param_1[7] = (long)FUN_ffffff80082b0d90;
      param_1[8] = (long)FUN_ffffff80082b0e10;
      param_1[0x19] = param_8;
    }
  }
  else {
    param_1[6] = (long)FUN_ffffff80082b0ca0;
    param_1[7] = (long)FUN_ffffff80082b0c20;
    param_1[8] = (long)FUN_ffffff80082b0cf8;
    param_1[0x19] = param_7;
  }
  lVar2 = (*(code *)param_1[0x13])(param_1[0x16]);
  param_1[0x1b] = lVar2;
  if (((code *)param_1[10] == FUN_ffffff80082b0840) && ((param_9 >> 1 & 1) == 0)) {
    lVar2 = (*(code *)param_1[0x13])(param_1[0x17]);
    param_1[0x1b] = lVar2;
  }
  if (param_1[0x19] == 0) {
    return 0;
  }
  if ((param_9 >> 2 & 1) == 0) {
    lVar2 = (*(code *)param_1[0x13])();
    param_1[0x1c] = lVar2;
    return 0;
  }
  return 0;
}

