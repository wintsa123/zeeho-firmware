// 功能：功能未能确认；可见将 0xe 写入 DAT_ffffff8008ad1d11 的操作。
// rea decompile_all
// name: FUN_ffffff80083d5db8
// address: 0xffffff80083d5db8
// body: available
// range: 0xffffff80083d5db8-0xffffff80083d61fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int FUN_ffffff80083d5db8(int param_1,long param_2)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint local_24;
  uint local_4;
  
  FUN_ffffff8008014090();
  FUN_ffffff80083d5470(&local_4,0);
  if (_DAT_ffffff8008ad1d28 == 0) {
    DAT_ffffff8008ad1d10 = '\0';
    DAT_ffffff8008ad1d11 = 0xe;
    _DAT_ffffff8008ad1d2c = 0x80;
    _DAT_ffffff8008ad1d08 = -0x7ff752e9b0;
    iVar7 = _DAT_ffffff8008ad1b10 >> 10;
    iVar10 = (0x50 - (uint)(byte)(&DAT_ffffff80086f3e00)[_DAT_ffffff8008ad1b58]) * 0xe;
    iVar3 = iVar10 + 7;
    if (-1 < iVar10) {
      iVar3 = iVar10;
    }
    iVar3 = iVar3 >> 3;
    if ((iVar7 + -1 < 1) || (iVar10 = iVar3 * (iVar7 + -1), iVar10 < 0x400)) {
      iVar13 = 1;
    }
    else {
      iVar13 = 1;
      iVar10 = iVar10 - iVar3;
      do {
        iVar13 = iVar13 + 1;
        if (iVar7 == iVar13) {
          iVar13 = iVar7;
          break;
        }
        bVar1 = iVar13 * 0x400 <= iVar10;
        iVar10 = iVar10 - iVar3;
      } while (bVar1);
    }
    _DAT_ffffff8008ad1d14 = (iVar7 - iVar13) * 0x400;
    _DAT_ffffff8008ad1d28 = 1;
    _DAT_ffffff8008ad1d34 = local_4;
    _DAT_ffffff8008ad1d38 = 0;
    _DAT_ffffff8008ad1d20 = 0xffffffff010300ff;
    FUN_ffffff80080fcfec(&DAT_ffffff80087c5090,&DAT_ffffff80087c5088);
    FUN_ffffff80080fcfec(&DAT_ffffff80087c50c0,DAT_ffffff8008ad1d11);
    FUN_ffffff80080fcfec(&DAT_ffffff80087c50f0,_DAT_ffffff8008ad1d14);
    FUN_ffffff80080fcfec(&DAT_ffffff80087c5120,_DAT_ffffff8008ad1d34);
  }
  if (DAT_ffffff8008ad1d10 == '\0') {
    local_4 = 0;
    FUN_ffffff80083d5470(&local_4,0);
    if (local_4 == 0) {
      iVar7 = 0;
    }
    else {
      local_24 = 0;
      do {
        iVar3 = _DAT_ffffff8008ad1d14;
        lVar6 = _DAT_ffffff8008ad1d08;
        uVar4 = *(uint *)(_DAT_ffffff8008ad1d08 + 0x4f4);
        lVar8 = FUN_ffffff8008150d68((long)*(int *)(_DAT_ffffff8008ad1d08 + 0x4c0),0x24080c0);
        if (lVar8 != 0) {
          iVar10 = (int)_DAT_ffffff8008ad1d2c >> (*(uint *)(lVar6 + 0x4f4) & 0x1f);
          if ((_DAT_ffffff8008ad1d2c & *(uint *)(lVar6 + 0x4fc)) != 0) {
            iVar10 = iVar10 + 1;
          }
          iVar13 = local_24 * iVar10;
          iVar10 = iVar10 + iVar13;
          if (iVar10 <= (int)_DAT_ffffff8008ad1d34) {
            lVar2 = lVar6 + 0x28;
            FUN_ffffff8008681820(lVar6);
            (**(code **)(lVar6 + 0x5d8))(lVar2,0);
            if (iVar13 < iVar10) {
              uVar9 = *(uint *)(lVar6 + 0x4f4);
              iVar5 = 1 << (ulong)(uVar4 & 0x1f);
              iVar14 = 0;
              lVar12 = param_2;
              do {
                iVar15 = iVar13 << (ulong)(uVar9 & 0x1f);
                lVar11 = lVar12;
                if (iVar15 < iVar5 + iVar15) {
                  do {
                    iVar14 = iVar14 + 0x400;
                    iVar7 = (**(code **)(lVar6 + 0x660))
                                      (lVar2,lVar6,lVar8,iVar3,&DAT_ffffff8008ad1d20,8,iVar15);
                    lVar12 = param_2 + iVar14;
                    if (iVar7 != 0) {
                      FUN_ffffff80080fcfec
                                (&DAT_ffffff80087c5190,s_rawslcnand_read_boot0_one_ffffff80086f3e10,
                                 iVar15);
                      (**(code **)(lVar6 + 0x5d8))(lVar2,0xffffffff);
                      FUN_ffffff8008681908(lVar6);
                      goto LAB_ffffff80083d6044;
                    }
                    FUN_ffffff8008270300(lVar11,lVar8,0x400);
                    iVar15 = iVar15 + 1;
                    if (param_1 == iVar14) {
                      FUN_ffffff80080fcfec(&DAT_ffffff80087c51d0);
                      goto LAB_ffffff80083d5fa0;
                    }
                    uVar9 = *(uint *)(lVar6 + 0x4f4);
                    lVar11 = lVar12;
                  } while (iVar15 < (iVar13 << (ulong)(uVar9 & 0x1f)) + iVar5);
                }
                iVar13 = iVar13 + 1;
              } while (iVar10 != iVar13);
            }
LAB_ffffff80083d5fa0:
            (**(code **)(lVar6 + 0x5d8))(lVar2,0xffffffff);
            FUN_ffffff8008681908(lVar6);
            iVar7 = 0;
            if (local_24 != local_4) {
              _DAT_ffffff8008ad1d28 = 0;
              _DAT_ffffff8008ad1d38 = 0;
              return 0;
            }
            goto LAB_ffffff80083d5fd4;
          }
          iVar7 = 0;
          break;
        }
        FUN_ffffff80080fcfec(&DAT_ffffff80087c5150,s_rawslcnand_read_boot0_one_ffffff80086f3e10);
        iVar7 = -0xc;
LAB_ffffff80083d6044:
        local_24 = local_24 + 1;
      } while (local_24 < local_4);
      if (local_24 != local_4) {
        _DAT_ffffff8008ad1d28 = 0;
        _DAT_ffffff8008ad1d38 = 0;
        return iVar7;
      }
    }
LAB_ffffff80083d5fd4:
    FUN_ffffff80080fcfec(&DAT_ffffff80087c51f8,s_rawslcnand_mtd_upload_boot0_ffffff80086f3e30);
  }
  else {
    FUN_ffffff80080fcfec(&DAT_ffffff80087c5228,s_rawnand_mtd_upload_boot0_ffffff80086f3e50);
    iVar7 = -0x16;
  }
  _DAT_ffffff8008ad1d28 = 0;
  _DAT_ffffff8008ad1d38 = 0;
  return iVar7;
}

