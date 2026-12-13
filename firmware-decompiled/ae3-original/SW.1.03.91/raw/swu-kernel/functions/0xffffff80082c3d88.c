// 功能：功能未能确认；可见将 8 写入 param_1 偏移 0x3c 处的操作。
// rea decompile_all
// name: FUN_ffffff80082c3d88
// address: 0xffffff80082c3d88
// body: available
// range: 0xffffff80082c3d88-0xffffff80082c3ea3 inclusive
// range: 0xffffff80082c3ea8-0xffffff80082c3f13 inclusive
// range: 0xffffff80082c3f18-0xffffff80082c3f4b inclusive
// range: 0xffffff80082c3f50-0xffffff80082c3f6b inclusive
// range: 0xffffff80082c3f70-0xffffff80082c3ffb inclusive
// range: 0xffffff80082c4000-0xffffff80082c402b inclusive
// range: 0xffffff80082c4030-0xffffff80082c404b inclusive
// range: 0xffffff80082c4050-0xffffff80082c409b inclusive
// range: 0xffffff80082c40a0-0xffffff80082c411b inclusive
// range: 0xffffff80082c4120-0xffffff80082c416b inclusive
// range: 0xffffff80082c4170-0xffffff80082c41ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082c3d88(long param_1,long param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_2 + 0x50) != 0) goto LAB_ffffff80082c3e58;
  iVar2 = *(int *)(param_2 + 0x18);
  if (iVar2 == 0x18) {
    if (*(int *)(param_2 + 0x20) == 0x10) {
      if ((*(int *)(param_2 + 0x2c) == 8) && (*(int *)(param_2 + 0x38) == 0)) {
        *(undefined4 *)(param_1 + 0x3c) = 8;
        goto LAB_ffffff80082c3e58;
      }
    }
    else if ((*(int *)(param_2 + 0x38) == 0x10) &&
            (*(int *)(param_2 + 0x2c) == 8 && *(int *)(param_2 + 0x20) == 0)) {
      *(undefined4 *)(param_1 + 0x3c) = 9;
      goto LAB_ffffff80082c3e58;
    }
    uVar4 = 0x2fb;
  }
  else if (iVar2 == 0x20) {
    iVar2 = *(int *)(param_2 + 0x20);
    if ((iVar2 == 0x10) && (*(int *)(param_2 + 0x2c) == 8)) {
      iVar1 = *(int *)(param_2 + 0x38);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x3c) = 0;
        goto LAB_ffffff80082c3e58;
      }
      if (iVar1 != 0x18) goto LAB_ffffff80082c3e30;
    }
    else {
      iVar1 = *(int *)(param_2 + 0x38);
      if (iVar1 == 0x18) {
        if (*(int *)(param_2 + 0x2c) == 0x10 && iVar2 == 8) {
          *(undefined4 *)(param_1 + 0x3c) = 3;
          goto LAB_ffffff80082c3e58;
        }
      }
      else {
LAB_ffffff80082c3e30:
        if (iVar1 == 0x10) {
          if (*(int *)(param_2 + 0x2c) == 8 && iVar2 == 0) {
            *(undefined4 *)(param_1 + 0x3c) = 1;
            goto LAB_ffffff80082c3e58;
          }
        }
        else if ((iVar2 == 0x18) && (*(int *)(param_2 + 0x2c) == 0x10 && iVar1 == 8)) {
          *(undefined4 *)(param_1 + 0x3c) = 2;
          goto LAB_ffffff80082c3e58;
        }
      }
    }
    uVar4 = 0x2eb;
  }
  else {
    if (iVar2 != 0x10) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_var_to_disp_fb_ffffff80086cb420,0x33a);
      FUN_ffffff80080fcfec(&DAT_ffffff80087abf00,*(undefined4 *)(param_2 + 0x18));
      return 0xffffffea;
    }
    iVar2 = *(int *)(param_2 + 0x20);
    if (iVar2 == 0xb) {
      iVar1 = *(int *)(param_2 + 0x38);
      if ((*(int *)(param_2 + 0x2c) == 5) && (iVar1 == 0)) {
        *(undefined4 *)(param_1 + 0x3c) = 10;
        goto LAB_ffffff80082c3e58;
      }
      iVar3 = *(int *)(param_2 + 0x44);
      if (iVar3 == 0xc) goto LAB_ffffff80082c3fd4;
LAB_ffffff80082c3ed4:
      if ((iVar1 == 0xc) && ((*(int *)(param_2 + 0x2c) == 8 && iVar2 == 4) && iVar3 == 0)) {
        *(undefined4 *)(param_1 + 0x3c) = 0xf;
        goto LAB_ffffff80082c3e58;
      }
      if (iVar3 == 0xf) {
        if ((iVar2 == 10) && (*(int *)(param_2 + 0x2c) == 5 && iVar1 == 0)) {
          *(undefined4 *)(param_1 + 0x3c) = 0x10;
          goto LAB_ffffff80082c3e58;
        }
LAB_ffffff80082c4068:
        if (iVar1 != 10) goto LAB_ffffff80082c3ee4;
        if (*(int *)(param_2 + 0x2c) == 5 && iVar2 == 0) {
          *(undefined4 *)(param_1 + 0x3c) = 0x11;
          goto LAB_ffffff80082c3e58;
        }
      }
      else {
LAB_ffffff80082c3ee4:
        if (iVar2 != 0xb) goto LAB_ffffff80082c3eec;
        if ((*(int *)(param_2 + 0x2c) == 6 && iVar1 == 1) && (iVar3 == 0)) {
          *(undefined4 *)(param_1 + 0x3c) = 0x12;
          goto LAB_ffffff80082c3e58;
        }
      }
    }
    else {
      iVar1 = *(int *)(param_2 + 0x38);
      if ((iVar1 == 0xb) && (*(int *)(param_2 + 0x2c) == 5 && iVar2 == 0)) {
        *(undefined4 *)(param_1 + 0x3c) = 0xb;
        goto LAB_ffffff80082c3e58;
      }
      iVar3 = *(int *)(param_2 + 0x44);
      if (iVar3 == 0xc) {
        if ((iVar2 == 8) && (*(int *)(param_2 + 0x2c) == 4 && iVar1 == 0)) {
          *(undefined4 *)(param_1 + 0x3c) = 0xc;
          goto LAB_ffffff80082c3e58;
        }
LAB_ffffff80082c3fd4:
        iVar3 = 0xc;
        if (iVar1 != 8) goto LAB_ffffff80082c3ecc;
        if (*(int *)(param_2 + 0x2c) == 4 && iVar2 == 0) {
          *(undefined4 *)(param_1 + 0x3c) = 0xd;
          goto LAB_ffffff80082c3e58;
        }
        if (iVar2 == 0xc) goto LAB_ffffff80082c4080;
        goto LAB_ffffff80082c3ee4;
      }
LAB_ffffff80082c3ecc:
      if (iVar2 != 0xc) goto LAB_ffffff80082c3ed4;
      if (*(int *)(param_2 + 0x2c) == 8 && iVar1 == 4) {
        if (iVar3 == 0) {
          *(undefined4 *)(param_1 + 0x3c) = 0xe;
          goto LAB_ffffff80082c3e58;
        }
        if (iVar3 != 0xf) goto LAB_ffffff80082c4080;
      }
      else if (iVar3 == 0xf) goto LAB_ffffff80082c4068;
LAB_ffffff80082c3eec:
      if ((iVar1 == 0xb) && ((*(int *)(param_2 + 0x2c) == 6 && iVar2 == 1) && iVar3 == 0)) {
        *(undefined4 *)(param_1 + 0x3c) = 0x13;
        goto LAB_ffffff80082c3e58;
      }
    }
LAB_ffffff80082c4080:
    uVar4 = 0x333;
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_var_to_disp_fb_ffffff80086cb420,uVar4);
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087abed8,*(undefined4 *)(param_2 + 0x44),*(undefined4 *)(param_2 + 0x20),
             *(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0x38));
LAB_ffffff80082c3e58:
  iVar2 = FUN_ffffff80082ca668();
  if (iVar2 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_var_to_disp_fb_ffffff80086cb420,0x344);
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087abf20,*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_2 + 0x18)
               ,*(undefined4 *)(param_2 + 0x44),*(undefined4 *)(param_2 + 0x48),
               *(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
               *(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0x30),
               *(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c));
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 8);
  *param_3 = (uint)(*(int *)(param_2 + 8) * *(int *)(param_2 + 0x18)) >> 3;
  return 0;
}

