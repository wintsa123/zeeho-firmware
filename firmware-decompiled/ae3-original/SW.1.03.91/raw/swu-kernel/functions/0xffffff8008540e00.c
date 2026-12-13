// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008540e00
// address: 0xffffff8008540e00
// body: available
// range: 0xffffff8008540e00-0xffffff8008540eb3 inclusive
// range: 0xffffff8008540eb8-0xffffff8008540f03 inclusive
// range: 0xffffff8008540f08-0xffffff8008540fab inclusive
// range: 0xffffff8008540fb0-0xffffff800854107b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008540e00
               (long param_1,int *param_2,uint param_3,int param_4,int param_5,int param_6,
               int param_7,undefined8 *param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_3 & 0xff;
  FUN_ffffff8008014090();
  iVar1 = param_2[1];
  if ((param_6 == 0) || ((param_3 & 0x92) == 0)) {
    if (-1 < *(int *)(param_1 + 0x500) - param_5) {
      return uVar3;
    }
    if ((param_3 & 1) == 0) {
      FUN_ffffff8008559ee8(param_1,param_8,uVar3);
      if ((uVar3 >> 1 & 1) != 0) goto LAB_ffffff8008541018;
      if ((param_3 & 0x92) == 0) {
        if (*(int *)(param_1 + 0x65c) == 0) {
          iVar2 = *(int *)(param_1 + 0x500);
        }
        else if (*(long *)(param_1 + 0x6d0) == 0) {
          iVar2 = *(int *)(param_1 + 0x4ec);
        }
        else {
          iVar2 = *(int *)(*(long *)(param_1 + 0x6d0) + 0x28);
        }
        if (param_4 - iVar2 < 0) {
          iVar2 = *param_2;
          if (iVar1 < *param_2) {
            iVar2 = iVar1;
          }
          *param_2 = iVar2;
        }
        if (-1 < *(int *)(param_1 + 0x6e4) - param_5) {
          param_2[8] = param_2[8] | 0x200;
        }
        if (*(long *)(param_2 + 2) == 0) {
          *(undefined8 *)(param_2 + 2) = *param_8;
        }
        *(undefined8 *)(param_2 + 4) = *param_8;
      }
LAB_ffffff8008540f28:
      if ((uVar3 >> 2 & 1) != 0) {
        uVar3 = param_3 & 0xfb;
        *(int *)(param_1 + 0x658) = *(int *)(param_1 + 0x658) - param_7;
      }
      goto LAB_ffffff8008540f40;
    }
  }
  else {
    if (((*(int *)(param_1 + 0x6ec) != 0) && (0 < *(int *)(param_1 + 0x6f0))) &&
       (*(int *)(param_1 + 0x6ec) - param_5 < 0)) {
      *(int *)(param_1 + 0x6f0) = *(int *)(param_1 + 0x6f0) + -1;
    }
    if ((param_3 & 1) != 0) {
      iVar2 = *param_2;
      if (iVar1 < *param_2) {
        iVar2 = iVar1;
      }
      *param_2 = iVar2;
      if (-1 < *(int *)(param_1 + 0x500) - param_5) {
        return uVar3;
      }
      goto LAB_ffffff8008540ecc;
    }
    if (-1 < *(int *)(param_1 + 0x500) - param_5) {
      return uVar3;
    }
    FUN_ffffff8008559ee8(param_1,param_8,uVar3);
    if ((uVar3 >> 1 & 1) == 0) goto LAB_ffffff8008540f28;
LAB_ffffff8008541018:
    if ((uVar3 >> 2 & 1) != 0) {
      uVar3 = param_3 & 0xf9;
      *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) - param_7;
      *(int *)(param_1 + 0x658) = *(int *)(param_1 + 0x658) - param_7;
    }
LAB_ffffff8008540f40:
    uVar3 = uVar3 | 1;
    param_2[8] = param_2[8] | 0x20;
    *(int *)(param_1 + 0x624) = *(int *)(param_1 + 0x624) + param_7;
    *(int *)(param_1 + 0x65c) = *(int *)(param_1 + 0x65c) + param_7;
    if ((((*(byte *)(param_1 + 0x5f4) >> 5 & 1) == 0) && (*(long *)(param_1 + 0x668) != 0)) &&
       (param_4 - *(int *)(*(long *)(param_1 + 0x668) + 0x28) < 0)) {
      *(int *)(param_1 + 0x6d8) = *(int *)(param_1 + 0x6d8) + param_7;
    }
    if (*(uint *)(param_1 + 0x660) < (uint)(iVar1 + param_7)) {
      *(int *)(param_1 + 0x660) = iVar1 + param_7;
    }
  }
  if (param_6 == 0) {
    return uVar3;
  }
LAB_ffffff8008540ecc:
  if ((uVar3 >> 1 & 1) == 0) {
    return uVar3;
  }
  *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) - param_7;
  return (uint)((byte)uVar3 & 0xfd);
}

