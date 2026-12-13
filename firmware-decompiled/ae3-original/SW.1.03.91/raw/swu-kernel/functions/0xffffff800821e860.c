// 功能：功能未能确认；可见将 1 写入 lVar5 偏移 0x34 处的操作。
// rea decompile_all
// name: FUN_ffffff800821e860
// address: 0xffffff800821e860
// body: available
// range: 0xffffff800821e860-0xffffff800821e90b inclusive
// range: 0xffffff800821e910-0xffffff800821e993 inclusive
// range: 0xffffff800821e998-0xffffff800821e9b3 inclusive
// range: 0xffffff800821e9b8-0xffffff800821ea8b inclusive
// range: 0xffffff800821ea90-0xffffff800821ec23 inclusive
// range: 0xffffff800821ec28-0xffffff800821eccb inclusive
// range: 0xffffff800821ecd0-0xffffff800821ed0b inclusive
// range: 0xffffff800821ed10-0xffffff800821ed4b inclusive
// range: 0xffffff800821ed50-0xffffff800821edaf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800821e860(long param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  lVar5 = *(long *)(param_1 + 0xe28);
  if (((DAT_ffffff8008abc780 >> 5 & 1) == 0) && ((*(byte *)(lVar5 + 0xf4) >> 5 & 1) == 0)) {
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_power_cut_emulated_ffffff80086ba248,0x99c,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
    uVar2 = *(uint *)(lVar5 + 0x40);
    if (uVar2 == 0) goto LAB_ffffff800821e9e4;
LAB_ffffff800821e8a8:
    iVar1 = *(int *)(lVar5 + 0x34);
    if (iVar1 != 1) goto LAB_ffffff800821e8b4;
LAB_ffffff800821ea04:
    if (DAT_ffffff80089b6a80 - *(long *)(lVar5 + 0x38) < 0) {
      return 0;
    }
  }
  else {
    uVar2 = *(uint *)(lVar5 + 0x40);
    if (uVar2 != 0) goto LAB_ffffff800821e8a8;
LAB_ffffff800821e9e4:
    uVar3 = FUN_ffffff800827e210();
    if ((uVar3 & 1) == 0) {
      uVar3 = FUN_ffffff800827e210();
      if ((uVar3 & 1) == 0) {
        *(undefined4 *)(lVar5 + 0x34) = 1;
        uVar2 = FUN_ffffff800827e210();
        *(long *)(lVar5 + 0x38) = DAT_ffffff80089b6a80;
        lVar4 = FUN_ffffff800808f218(uVar2 % 60000);
        *(long *)(lVar5 + 0x38) = *(long *)(lVar5 + 0x38) + lVar4;
        FUN_ffffff8008223a40(param_1,s_failing_after__lums_ffffff80087a0340,uVar2 % 60000);
      }
      else {
        *(undefined4 *)(lVar5 + 0x34) = 2;
        uVar2 = FUN_ffffff800827e210();
        *(uint *)(lVar5 + 0x44) = uVar2 % 10000;
        FUN_ffffff8008223a40(param_1,s_failing_after__lu_calls_ffffff80087a0358);
      }
    }
    iVar1 = *(int *)(lVar5 + 0x34);
    uVar2 = *(int *)(lVar5 + 0x40) + 1;
    *(uint *)(lVar5 + 0x40) = uVar2;
    if (iVar1 == 1) goto LAB_ffffff800821ea04;
LAB_ffffff800821e8b4:
    if ((iVar1 == 2) && (*(uint *)(lVar5 + 0x40) = uVar2 + 1, uVar2 < *(uint *)(lVar5 + 0x44))) {
      return 0;
    }
  }
  if (param_2 == 0) {
    if (((param_3 == 0) || (uVar3 = FUN_ffffff800827e210(), (uVar3 & 1) != 0)) &&
       (uVar2 = FUN_ffffff800827e210(), uVar2 % 0x14 == 0x13)) {
      FUN_ffffff8008223a40(param_1,s_failing_in_super_block_LEB__d_ffffff80087a0370,0);
      goto LAB_ffffff800821eb14;
    }
  }
  else if (param_2 - 1U < 2) {
    uVar2 = FUN_ffffff800827e210();
    if (uVar2 % 0x14 == 0x13) {
      FUN_ffffff8008223a40(param_1,s_failing_in_master_LEB__d_ffffff80087a0390,param_2);
      goto LAB_ffffff800821eb14;
    }
  }
  else if ((param_2 < 3) || (*(int *)(param_1 + 0x928) < param_2)) {
    if ((param_2 < *(int *)(param_1 + 0x930)) || (*(int *)(param_1 + 0x934) < param_2)) {
      if ((param_2 < *(int *)(param_1 + 0x93c)) || (*(int *)(param_1 + 0x940) < param_2)) {
        if (param_2 == *(int *)(param_1 + 0x45c)) {
          uVar2 = FUN_ffffff800827e210();
          if (uVar2 % 100 == 99) {
            FUN_ffffff8008223a40(param_1,s_failing_in_index_head_LEB__d_ffffff80087a0400,param_2);
            goto LAB_ffffff800821eb14;
          }
        }
        else if ((*(long *)(param_1 + 0x368) == 0) ||
                (param_2 != *(int *)(*(long *)(param_1 + 0x368) + 0x10))) {
          if ((param_3 == 0) ||
             ((*(long *)(param_1 + 0x350) == 0 ||
              (lVar4 = FUN_ffffff8008208e88(param_1,param_2), lVar4 != 0)))) {
            if (*(int *)(param_1 + 0x3c0) - 3U < 2) {
              uVar2 = FUN_ffffff800827e210();
              if (uVar2 % 1000 == 999) {
                FUN_ffffff8008223a40
                          (param_1,s_failing_in_bud_LEB__d_commit_run_ffffff80087a0460,param_2);
                goto LAB_ffffff800821eb14;
              }
            }
            else {
              uVar2 = FUN_ffffff800827e210();
              if (uVar2 % 10000 == 9999) {
                FUN_ffffff8008223a40
                          (param_1,s_failing_in_bud_LEB__d_commit_not_ffffff80087a0488,param_2);
LAB_ffffff800821eb14:
                *(undefined4 *)(lVar5 + 0x30) = 1;
                FUN_ffffff8008223a40(param_1,s____________Power_cut_emulated____ffffff80087a04b8);
                FUN_ffffff8008271810();
                return 1;
              }
            }
          }
          else {
            uVar2 = FUN_ffffff800827e210();
            if (uVar2 % 0x14 == 0x13) {
              FUN_ffffff8008223a40(param_1,s_failing_in_non_bud_LEB__d_ffffff80087a0440,param_2);
              goto LAB_ffffff800821eb14;
            }
          }
        }
        else {
          uVar2 = FUN_ffffff800827e210();
          if (uVar2 % 10 == 9) {
            FUN_ffffff8008223a40(param_1,s_failing_in_GC_head_LEB__d_ffffff80087a0420,param_2);
            goto LAB_ffffff800821eb14;
          }
        }
      }
      else if (((param_3 == 0) || (uVar3 = FUN_ffffff800827e210(), (uVar3 & 1) != 0)) &&
              (uVar2 = FUN_ffffff800827e210(), uVar2 % 10 == 9)) {
        FUN_ffffff8008223a40(param_1,s_failing_in_orphan_LEB__d_ffffff80087a03e0,param_2);
        goto LAB_ffffff800821eb14;
      }
    }
    else if (((param_3 == 0) || (uVar2 = FUN_ffffff800827e210(), (uVar2 & 7) == 7)) &&
            (uVar2 = FUN_ffffff800827e210(), uVar2 % 0x14 == 0x13)) {
      FUN_ffffff8008223a40(param_1,s_failing_in_LPT_LEB__d_ffffff80087a03c8,param_2);
      goto LAB_ffffff800821eb14;
    }
  }
  else if (((param_3 == 0) || (uVar2 = FUN_ffffff800827e210(), uVar2 % 100 == 99)) &&
          (uVar2 = FUN_ffffff800827e210(), uVar2 % 400 == 399)) {
    FUN_ffffff8008223a40(param_1,s_failing_in_log_LEB__d_ffffff80087a03b0,param_2);
    goto LAB_ffffff800821eb14;
  }
  return 0;
}

