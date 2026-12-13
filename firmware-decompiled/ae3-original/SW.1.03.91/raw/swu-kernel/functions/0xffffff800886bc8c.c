// 功能：功能未能确认；可见将 param_2 写入 puVar7 偏移 8 处的操作。
// rea decompile_all
// name: FUN_ffffff800886bc8c
// address: 0xffffff800886bc8c
// body: available
// range: 0xffffff800886bc8c-0xffffff800886c05f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ffffff800886bc8c
               (long param_1,undefined8 param_2,long param_3,code *param_4,long param_5,
               undefined8 *param_6,code *param_7)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  uint *puVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  
  if (param_4 != (code *)0x0) {
    param_5 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24000c0,0x1000);
  }
  if (param_5 == 0) {
    (*param_7)(s_Could_not_allocate_output_buffer_ffffff80087a5160);
    return 0xfffffffa;
  }
  lVar6 = param_1;
  if ((param_1 == 0) &&
     (lVar6 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24000c0,0x1000), lVar6 == 0)) {
    uVar5 = 0xfffffffa;
    (*param_7)(s_Could_not_allocate_input_buffer_ffffff80087a5188);
    goto LAB_ffffff800886c018;
  }
  puVar7 = (uint *)FUN_ffffff80081273f8(0xa698,0x24000c0,4);
  if (puVar7 == (uint *)0x0) {
LAB_ffffff800886c030:
    uVar5 = 0xfffffffa;
LAB_ffffff800886c03c:
    if (puVar7 != (uint *)0x0) goto LAB_ffffff800886bfec;
  }
  else {
    FUN_ffffff8008270600(puVar7,0,0xa698);
    *(undefined8 *)(puVar7 + 8) = param_2;
    *(long *)(puVar7 + 0xc) = lVar6;
    if (param_3 == 0) {
      *(undefined1 **)(puVar7 + 6) = &LAB_ffffff800886bc84;
    }
    else {
      *(long *)(puVar7 + 6) = param_3;
    }
    iVar4 = 0;
    puVar11 = puVar7 + 0x10;
    do {
      uVar5 = iVar4 << 0x18;
      iVar10 = 8;
      do {
        bVar3 = -1 < (int)uVar5;
        uVar13 = uVar5 << 1;
        uVar5 = uVar13 ^ 0x4c11db7;
        if (bVar3) {
          uVar5 = uVar13;
        }
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      iVar4 = iVar4 + 1;
      *puVar11 = uVar5;
      puVar11 = puVar11 + 1;
    } while (iVar4 != 0x100);
    iVar4 = FUN_ffffff800886b484(puVar7,0x20);
    if (8 < iVar4 + 0xbda597cfU) {
      uVar5 = 0xfffffffe;
      goto LAB_ffffff800886c03c;
    }
    uVar5 = iVar4 * 100000 + 0xccc5c200;
    puVar7[0x116] = uVar5;
    lVar8 = FUN_ffffff8008141790((ulong)uVar5 << 2);
    *(long *)(puVar7 + 0x114) = lVar8;
    if (lVar8 == 0) goto LAB_ffffff800886c030;
LAB_ffffff800886be1c:
    do {
      uVar5 = puVar7[3];
      if ((int)uVar5 < 0) {
        if (uVar5 == 0xffffffff) {
LAB_ffffff800886bfac:
          uVar5 = 0;
          if (puVar7[0x110] != puVar7[0x111]) {
            uVar5 = 0xffffffff;
            (*param_7)(s_Data_integrity_error_when_decomp_ffffff80087a51a8);
          }
          goto LAB_ffffff800886bfec;
        }
LAB_ffffff800886bfd4:
        if (uVar5 != 0xfffffffc) goto LAB_ffffff800886bfec;
        break;
      }
      uVar5 = puVar7[1];
      lVar8 = *(long *)(puVar7 + 0x114);
      if (*puVar7 == 0) {
        uVar13 = 0;
        goto LAB_ffffff800886bf34;
      }
      *puVar7 = *puVar7 - 1;
      uVar13 = 0;
      uVar12 = puVar7[4];
LAB_ffffff800886be44:
      if (uVar13 != 0x1000) {
        *(char *)(param_5 + (int)uVar13) = (char)uVar12;
        uVar13 = uVar13 + 1;
        puVar7[0x112] = puVar7[(ulong)(uVar12 ^ puVar7[0x112] >> 0x18) + 0x10] ^ puVar7[0x112] << 8;
        if (*puVar7 == 0) {
          do {
            while (uVar1 = puVar7[3], puVar7[3] = uVar1 - 1, uVar1 == 0) {
              uVar5 = ~puVar7[0x112];
              puVar7[0x112] = uVar5;
              puVar7[0x111] = uVar5 ^ (puVar7[0x111] >> 0x1f | puVar7[0x111] << 1);
              if (uVar5 != puVar7[0x110]) {
                puVar7[0x111] = puVar7[0x110] + 1;
                goto LAB_ffffff800886bfac;
              }
LAB_ffffff800886bf34:
              uVar5 = FUN_ffffff800886b588(puVar7);
              if (uVar5 != 0) {
                puVar7[3] = uVar5;
                if (uVar5 == 0xffffffff) {
                  uVar5 = uVar13;
                }
                if (0 < (int)uVar5) goto LAB_ffffff800886bf7c;
                goto LAB_ffffff800886bfd4;
              }
              uVar5 = puVar7[1];
              uVar12 = puVar7[4];
              puVar7[0x112] = 0xffffffff;
            }
            uVar2 = puVar7[2];
            uVar5 = *(uint *)(lVar8 + (long)(int)uVar5 * 4);
            puVar7[2] = uVar2 - 1;
            uVar1 = uVar5 & 0xff;
            uVar5 = (int)uVar5 >> 8;
            if (uVar2 - 1 != 0) {
              bVar3 = uVar1 != uVar12;
              uVar12 = uVar1;
              if (bVar3) {
                puVar7[2] = 4;
              }
              goto LAB_ffffff800886be44;
            }
            *puVar7 = uVar1;
            puVar7[2] = 5;
          } while (uVar1 == 0);
          *puVar7 = uVar1 - 1;
        }
        else {
          *puVar7 = *puVar7 - 1;
        }
        goto LAB_ffffff800886be44;
      }
      puVar7[4] = uVar12;
      puVar7[1] = uVar5;
      *puVar7 = *puVar7 + 1;
      uVar5 = 0x1000;
LAB_ffffff800886bf7c:
      lVar8 = (long)(int)uVar5;
      if (param_4 == (code *)0x0) {
        param_5 = param_5 + lVar8;
        goto LAB_ffffff800886be1c;
      }
      lVar9 = (*param_4)(param_5,lVar8);
    } while (lVar8 == lVar9);
    uVar5 = 0xfffffffc;
    (*param_7)(s_Compressed_file_ends_unexpectedl_ffffff80087a51d8);
LAB_ffffff800886bfec:
    if (*(long *)(puVar7 + 0x114) != 0) {
      FUN_ffffff8008140e08();
    }
    if (param_6 != (undefined8 *)0x0) {
      *param_6 = *(undefined8 *)(puVar7 + 10);
    }
    FUN_ffffff8008151e68(puVar7);
  }
  if (param_1 == 0) {
    FUN_ffffff8008151e68(lVar6);
  }
LAB_ffffff800886c018:
  if (param_4 != (code *)0x0) {
    FUN_ffffff8008151e68(param_5);
  }
  return uVar5;
}

