// 功能：功能未能确认；根据 iVar2 分派处理分支。
// rea decompile_all
// name: FUN_ffffff800886d9b0
// address: 0xffffff800886d9b0
// body: available
// range: 0xffffff800886d9b0-0xffffff800886dc3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff800886d9b0
          (long param_1,long param_2,code *param_3,code *param_4,long param_5,long *param_6,
          code *param_7)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  if (param_6 != (long *)0x0) {
    *param_6 = 0;
  }
  if (param_3 != (code *)0x0 || param_4 != (code *)0x0) {
    lVar3 = FUN_ffffff8008294020(2,0xffffffff);
  }
  else {
    lVar3 = FUN_ffffff8008294020(0,0);
  }
  if (lVar3 == 0) goto switchD_ffffff800886db98_caseD_3;
  if (param_4 == (code *)0x0) {
    local_8 = -1;
    local_18 = param_5;
LAB_ffffff800886da68:
    bVar1 = false;
    if (param_1 != 0) {
LAB_ffffff800886da94:
      local_28 = 0;
      local_10 = 0;
      local_30 = param_1;
      local_20 = param_2;
      if (param_3 != (code *)0x0 || param_4 != (code *)0x0) {
LAB_ffffff800886db08:
        do {
          if (local_20 == local_28 && param_3 != (code *)0x0) {
            if (param_6 != (long *)0x0) {
              *param_6 = *param_6 + local_28;
            }
            local_28 = 0;
            lVar4 = (*param_3)(param_1,0x1000);
            if (lVar4 < 0) {
              iVar2 = 8;
              break;
            }
            local_20 = lVar4;
          }
          iVar2 = FUN_ffffff8008293790(lVar3,&local_30);
          if (param_4 != (code *)0x0) {
            if (local_10 != local_8) {
              if (iVar2 == 0) goto LAB_ffffff800886db08;
              if (local_10 == 0) {
                if (!bVar1) goto LAB_ffffff800886db54;
                goto LAB_ffffff800886db48;
              }
            }
            lVar5 = (*param_4)(local_18);
            lVar4 = local_10;
            local_10 = 0;
            if (lVar5 != lVar4) {
              iVar2 = 8;
            }
          }
        } while (iVar2 == 0);
        if (bVar1) {
LAB_ffffff800886db48:
          FUN_ffffff8008151e68(param_1);
        }
        if (param_4 != (code *)0x0) {
LAB_ffffff800886db54:
          FUN_ffffff8008151e68(local_18);
        }
      }
      else {
        iVar2 = FUN_ffffff8008293790(lVar3,&local_30);
      }
      if (param_6 != (long *)0x0) {
        *param_6 = *param_6 + local_28;
      }
      FUN_ffffff80082940c0(lVar3);
      switch(iVar2) {
      case 1:
        return 0;
      default:
        (*param_7)(s_Bug_in_the_XZ_decompressor_ffffff80087a5590);
        return 0xffffffff;
      case 3:
        goto switchD_ffffff800886db98_caseD_3;
      case 5:
        (*param_7)(s_Input_is_not_in_the_XZ_format__w_ffffff80087a54e8);
        return 0xffffffff;
      case 6:
        (*param_7)(s_Input_was_encoded_with_settings_t_ffffff80087a5520);
        return 0xffffffff;
      case 7:
      case 8:
        (*param_7)(s_XZ_compressed_data_is_corrupt_ffffff80087a5570);
        return 0xffffffff;
      }
    }
    param_1 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24000c0,0x1000);
    if (param_1 != 0) {
      bVar1 = true;
      goto LAB_ffffff800886da94;
    }
    if (param_4 != (code *)0x0) {
      FUN_ffffff8008151e68(local_18);
    }
  }
  else {
    local_8 = 0x1000;
    local_18 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24000c0);
    if (local_18 != 0) goto LAB_ffffff800886da68;
  }
  FUN_ffffff80082940c0(lVar3);
switchD_ffffff800886db98_caseD_3:
  (*param_7)(s_XZ_decompressor_ran_out_of_memor_ffffff80087a54c0);
  return 0xffffffff;
}

