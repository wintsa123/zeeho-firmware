// 功能：功能未能确认；检查条件 param_6 == 0。
// rea decompile_all
// name: FUN_ffffff800886c068
// address: 0xffffff800886c068
// body: available
// range: 0xffffff800886c068-0xffffff800886c37f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800886c068
              (char *param_1,long param_2,code *param_3,code *param_4,ulong param_5,ulong param_6,
              long *param_7,code *param_8)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  long *plVar5;
  long lVar6;
  byte *pbVar7;
  long lVar8;
  
  if (param_4 == (code *)0x0) {
    if (param_6 == 0) {
      param_6 = ~param_5;
    }
  }
  else {
    param_6 = 0x8000;
    param_5 = FUN_ffffff80081273f8(0x8000,0x24000c0,3);
  }
  if (param_5 == 0) {
    (*param_8)(s_Out_of_memory_while_allocating_o_ffffff80087a5200);
    return -1;
  }
  pcVar4 = param_1;
  if (param_1 == (char *)0x0) {
    pcVar4 = (char *)FUN_ffffff80081273f8(0x4000,0x24000c0,2);
    if (pcVar4 == (char *)0x0) {
      iVar2 = -1;
      (*param_8)(s_Out_of_memory_while_allocating_i_ffffff80087a5230);
      goto LAB_ffffff800886c354;
    }
    param_2 = 0;
  }
  plVar5 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x60);
  if (plVar5 == (long *)0x0) {
    iVar2 = -1;
    (*param_8)(s_Out_of_memory_while_allocating_z_ffffff80087a5260);
  }
  else {
    lVar6 = 0x2548;
    if (param_4 != (code *)0x0) {
      iVar2 = FUN_ffffff800828cec0(0x2548);
      lVar6 = (long)iVar2;
    }
    lVar6 = FUN_ffffff8008150d68(lVar6,0x24000c0);
    plVar5[8] = lVar6;
    if (lVar6 == 0) {
      iVar2 = -1;
      (*param_8)(s_Out_of_memory_while_allocating_w_ffffff80087a5288);
    }
    else {
      if (param_3 == (code *)0x0) {
        param_3 = FUN_ffffff800886c060;
      }
      if (param_2 == 0) {
        param_2 = (*param_3)(pcVar4,0x4000);
      }
      if ((((param_2 < 10) || (*pcVar4 != '\x1f')) || (pcVar4[1] != -0x75)) || (pcVar4[2] != '\b'))
      {
        if (param_7 != (long *)0x0) {
          *param_7 = 0;
        }
        iVar2 = -1;
        (*param_8)(s_Not_a_gzip_file_ffffff80087a52b8);
      }
      else {
        bVar1 = pcVar4[3];
        *plVar5 = (long)(pcVar4 + 10);
        plVar5[1] = param_2 + -10;
        bVar1 = bVar1 >> 3 & 1;
        while (bVar1 != 0) {
          if (plVar5[1] == 0) {
            iVar2 = -1;
            (*param_8)(s_header_error_ffffff80087a52c8);
            goto LAB_ffffff800886c338;
          }
          pbVar7 = (byte *)*plVar5;
          plVar5[1] = plVar5[1] + -1;
          *plVar5 = (long)(pbVar7 + 1);
          bVar1 = *pbVar7;
        }
        plVar5[3] = param_5;
        plVar5[4] = param_6;
        iVar2 = FUN_ffffff800828cf30(plVar5,0xfffffff1);
        if (param_4 == (code *)0x0) {
          *(undefined4 *)(plVar5[8] + 0x2c) = 0;
          *(undefined8 *)(plVar5[8] + 0x38) = 0;
        }
        if (iVar2 == 0) {
          do {
            if (plVar5[1] == 0) {
              lVar6 = (*param_3)(pcVar4,0x4000);
              if (lVar6 < 0) {
                iVar2 = -1;
                (*param_8)(s_read_error_ffffff80087a52d8);
                goto LAB_ffffff800886c31c;
              }
              *plVar5 = (long)pcVar4;
              plVar5[1] = lVar6;
            }
            iVar3 = FUN_ffffff800828cfa0(plVar5,0);
            if ((param_4 != (code *)0x0) && (param_5 < (ulong)plVar5[3])) {
              lVar8 = plVar5[3] - param_5;
              lVar6 = (*param_4)(param_5,lVar8);
              if (lVar8 != lVar6) {
                iVar2 = -1;
                (*param_8)(s_write_error_ffffff8008781ea8);
                goto LAB_ffffff800886c31c;
              }
              plVar5[3] = param_5;
              plVar5[4] = param_6;
            }
            if (iVar3 == 1) goto LAB_ffffff800886c31c;
          } while (iVar3 == 0);
          iVar2 = -1;
          (*param_8)(s_uncompression_error_ffffff80087a52e8);
        }
LAB_ffffff800886c31c:
        FUN_ffffff800828e318(plVar5);
        if (param_7 != (long *)0x0) {
          *param_7 = (*plVar5 - (long)pcVar4) + 8;
        }
      }
LAB_ffffff800886c338:
      FUN_ffffff8008151e68(plVar5[8]);
    }
    FUN_ffffff8008151e68(plVar5);
  }
  if (param_1 == (char *)0x0) {
    FUN_ffffff8008151e68(pcVar4);
  }
LAB_ffffff800886c354:
  if (param_4 != (code *)0x0) {
    FUN_ffffff8008151e68(param_5);
  }
  return iVar2;
}

