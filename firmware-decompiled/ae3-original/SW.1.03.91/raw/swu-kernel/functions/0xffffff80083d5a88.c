// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150d68、FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff80083d5a88
// address: 0xffffff80083d5a88
// body: available
// range: 0xffffff80083d5a88-0xffffff80083d5bc3 inclusive
// range: 0xffffff80083d5bc8-0xffffff80083d5db7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80083d5a88(uint param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auStack_120 [128];
  uint local_8;
  uint local_4;
  
  FUN_ffffff8008014090();
  iVar3 = _DAT_ffffff8008ad1b54;
  uVar11 = _DAT_ffffff8008ad1b10;
  if (_DAT_ffffff8008ad1ac8 == 0) {
    iVar2 = 1 << (ulong)(_DAT_ffffff8008ad1b44 & 0x1f);
    local_8 = 0;
    local_4 = 0;
    lVar7 = (long)_DAT_ffffff8008ad1b54;
    lVar8 = FUN_ffffff8008150d68((long)(int)_DAT_ffffff8008ad1b10,0x24080c0);
    if (lVar8 == 0) {
      iVar5 = -0xc;
      FUN_ffffff80080fcfec(&DAT_ffffff80087c4f50,s_rawslcnand_mtd_upload_uboot_ffffff80086f3dc0);
    }
    else {
      FUN_ffffff80083d5470(&local_8,&local_4);
      FUN_ffffff8008681820(0xffffff8008ad1650);
      (*_DAT_ffffff8008ad1c28)(0xffffff8008ad1678,0);
      if (local_8 < local_4) {
        iVar5 = -1;
        uVar9 = 0;
        lVar10 = param_2;
        uVar12 = local_8;
        do {
          iVar4 = (*_DAT_ffffff8008ad1c40)(0xffffff8008ad1678,uVar12);
          if (iVar4 == 0) {
            if (uVar9 == 0) {
              lVar10 = param_2;
            }
            iVar4 = uVar12 << (ulong)(_DAT_ffffff8008ad1b44 & 0x1f);
            if (iVar4 < iVar2 + iVar4) {
              do {
                iVar5 = (*_DAT_ffffff8008ad1c90)
                                  (0xffffff8008ad1678,0xffffff8008ad1650,lVar8,_DAT_ffffff8008ad1b10
                                   ,auStack_120 + (0x80 - (lVar7 + 0xfU & 0xfffffffffffffff0)),iVar3
                                   ,iVar4);
                if (iVar5 != 0) {
                  FUN_ffffff80080fcfec
                            (&DAT_ffffff80087c3a90,s_rawslcnand_mtd_upload_uboot_ffffff80086f3dc0,
                             iVar4);
                  break;
                }
                FUN_ffffff8008270300(lVar10,lVar8,(long)(int)uVar11);
                iVar4 = iVar4 + 1;
                uVar9 = uVar9 + _DAT_ffffff8008ad1b10;
                lVar10 = lVar10 + (int)_DAT_ffffff8008ad1b10;
                if (*(int *)(param_2 + 0x10) != -0x76ee6800) {
                  uVar9 = 0;
                  break;
                }
                uVar1 = *(uint *)(param_2 + 0x24);
                if (param_1 < uVar1) {
                  FUN_ffffff80080fcfec
                            (&DAT_ffffff80087c4f88,s_rawslcnand_mtd_upload_uboot_ffffff80086f3dc0,
                             param_1,uVar1);
                  goto LAB_ffffff80083d5c74;
                }
                if (uVar1 - uVar9 <= _DAT_ffffff8008ad1b10) {
                  uVar11 = uVar1 - uVar9;
                }
                if (uVar1 <= uVar9) {
                  FUN_ffffff80080fcfec(&DAT_ffffff80087c4ff0);
                  iVar4 = *(int *)(param_2 + 0x14);
                  iVar6 = FUN_ffffff80083d53d8(param_2,uVar1,iVar4);
                  if (iVar4 == iVar6) {
                    FUN_ffffff80080fcfec(&DAT_ffffff80087c5018);
                    goto LAB_ffffff80083d5c74;
                  }
                  uVar9 = 0;
                  uVar11 = _DAT_ffffff8008ad1b10;
                  break;
                }
              } while (iVar4 < (int)((uVar12 << (ulong)(_DAT_ffffff8008ad1b44 & 0x1f)) + iVar2));
            }
          }
          else {
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087c4dc0,s_rawslcnand_mtd_upload_uboot_ffffff80086f3dc0,uVar12);
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < local_4);
      }
      else {
        iVar5 = -1;
      }
LAB_ffffff80083d5c74:
      (*_DAT_ffffff8008ad1c28)(0xffffff8008ad1678,0xffffffff);
      FUN_ffffff8008681908(0xffffff8008ad1650);
      FUN_ffffff8008151e68(lVar8);
    }
  }
  else {
    iVar5 = 0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c5040,s_rawnand_mtd_upload_uboot_ffffff80086f3de0,
               &DAT_ffffff80087c4f00);
  }
  return iVar5;
}

