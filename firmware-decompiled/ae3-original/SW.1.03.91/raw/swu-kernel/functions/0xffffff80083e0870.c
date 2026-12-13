// 功能：功能未能确认；函数体调用了 FUN_ffffff80083e7c88、FUN_ffffff80083e8358。
// rea decompile_all
// name: FUN_ffffff80083e0870
// address: 0xffffff80083e0870
// body: available
// range: 0xffffff80083e0870-0xffffff80083e0963 inclusive
// range: 0xffffff80083e0968-0xffffff80083e09ab inclusive
// range: 0xffffff80083e09b0-0xffffff80083e09cb inclusive
// range: 0xffffff80083e09d0-0xffffff80083e0a1b inclusive
// range: 0xffffff80083e0a20-0xffffff80083e0afb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083e0870(long param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  FUN_ffffff8008014090();
  uVar4 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
          (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
  uVar5 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
  uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
  uVar6 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
  uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
  uVar7 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
          (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
  uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
  uVar8 = (*(uint *)(param_2 + 0x14) & 0xff00ff00) >> 8 |
          (*(uint *)(param_2 + 0x14) & 0xff00ff) << 8;
  uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
  uVar9 = (*(uint *)(param_2 + 0x18) & 0xff00ff00) >> 8 |
          (*(uint *)(param_2 + 0x18) & 0xff00ff) << 8;
  uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
  cVar3 = *(char *)(param_2 + 7);
  iVar2 = *(int *)(param_1 + 0x1240);
  if (*(byte *)(param_2 + 6) < 2) {
    if ((((int)uVar5 >= 0 && (int)uVar6 < 0) == (int)uVar5 < 0) &&
       (bVar1 = ((int)uVar8 >= 0 && (int)uVar9 < 0) != (int)uVar8 < 0,
       (!bVar1 && (int)uVar7 < 0) == bVar1)) {
      if (uVar5 - 0x80 < 0x7fffef7f) {
        FUN_ffffff80083e7c88(param_1,s_bad_vol_id_ffffff80087c6bd0);
      }
      else if (((int)uVar5 < 0x7fffefff && cVar3 != '\0') ||
              ((1 < (byte)(cVar3 - 1U) && 0x7fffeffe < (int)uVar5 && (1 < (byte)(cVar3 - 4U))))) {
        FUN_ffffff80083e7c88(param_1,s_bad_compat_ffffff80087c6be0);
      }
      else if (*(byte *)(param_2 + 5) - 1 < 2) {
        if ((int)uVar7 < iVar2 / 2) {
          if ((int)uVar8 <= iVar2) {
            if (*(byte *)(param_2 + 5) != 2) {
              if (*(byte *)(param_2 + 6) == 0) {
                if (uVar4 >> 0x10 != 0 || (uVar4 & 0xffff) != 0) {
                  FUN_ffffff80083e7c88(param_1,s_non_zero_data_CRC_ffffff80087c6c40);
                  goto LAB_ffffff80083e0988;
                }
                if (uVar8 != 0) {
                  FUN_ffffff80083e7c88(param_1,s_non_zero_data_size_ffffff80087c6c58);
                  goto LAB_ffffff80083e0988;
                }
              }
              else if (uVar8 == 0) {
                FUN_ffffff80083e7c88(param_1,s_zero_data_size_of_copy_ffffff80087c6c70);
                goto LAB_ffffff80083e0988;
              }
              if (uVar9 == 0) {
                return 0;
              }
              FUN_ffffff80083e7c88(param_1,s_bad_used_ebs_ffffff80087c5a48);
              goto LAB_ffffff80083e0988;
            }
            if (uVar9 == 0) {
              FUN_ffffff80083e7c88(param_1,s_zero_used_ebs_ffffff80087c6c10);
              goto LAB_ffffff80083e0988;
            }
            if (uVar8 == 0) {
              FUN_ffffff80083e7c88(param_1,s_zero_data_size_ffffff80087c6c20);
              goto LAB_ffffff80083e0988;
            }
            if ((int)(uVar9 - 1) <= (int)uVar6) {
              if (uVar6 == uVar9 - 1) {
                return 0;
              }
              FUN_ffffff80083e7c88(param_1,s_too_high_lnum_ffffff80087c6c30);
              goto LAB_ffffff80083e0988;
            }
            if (uVar8 == iVar2 - uVar7) {
              return 0;
            }
          }
          FUN_ffffff80083e7c88(param_1,s_bad_data_size_ffffff80087c6c00);
        }
        else {
          FUN_ffffff80083e7c88(param_1,s_bad_data_pad_ffffff80087c6bf0);
        }
      }
      else {
        FUN_ffffff80083e7c88(param_1,s_bad_vol_type_ffffff80087c5970);
      }
    }
    else {
      FUN_ffffff80083e7c88(param_1,s_negative_values_ffffff80087c5900);
    }
  }
  else {
    FUN_ffffff80083e7c88(param_1,s_bad_copy_flag_ffffff80087c6bc0);
  }
LAB_ffffff80083e0988:
  FUN_ffffff80083e7c88(param_1,s_bad_VID_header_ffffff80087c6c88);
  FUN_ffffff80083e8358(param_2);
  FUN_ffffff8008271810();
  return 1;
}

