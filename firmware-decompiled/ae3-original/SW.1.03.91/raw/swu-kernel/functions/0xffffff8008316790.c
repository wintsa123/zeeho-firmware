// 功能：功能未能确认；可见将 0 写入 _DAT_ffffff8008accc70 的操作。
// rea decompile_all
// name: FUN_ffffff8008316790
// address: 0xffffff8008316790
// body: available
// range: 0xffffff8008316790-0xffffff800831695b inclusive
// range: 0xffffff8008316960-0xffffff8008316973 inclusive
// range: 0xffffff8008316978-0xffffff80083169d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008316790(long param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  int iVar7;
  
  FUN_ffffff8008014090();
  if ((param_1 != 0) &&
     (lVar4 = FUN_ffffff800846c0c0(param_1,s_sdm_info_ffffff80087b0768), lVar4 != 0)) {
    lVar5 = FUN_ffffff800846b508(lVar4,0);
    if (lVar5 == 0) {
      _DAT_ffffff8008accc70 = 0;
      return 0xffffffff;
    }
    iVar7 = 0;
    do {
      iVar7 = iVar7 + 1;
      lVar5 = FUN_ffffff800846b508(lVar4,lVar5);
    } while (lVar5 != 0);
    _DAT_ffffff8008accc70 = iVar7;
    if (iVar7 != 0) {
      _DAT_ffffff8008accc78 = FUN_ffffff8008150d68((long)iVar7 * 0x18,0x24080c0);
      if (_DAT_ffffff8008accc78 == 0) {
        return 0xfffffff4;
      }
      puVar6 = (undefined8 *)FUN_ffffff800846b508(lVar4,0);
      if (puVar6 == (undefined8 *)0x0) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0;
        do {
          lVar5 = (long)iVar7 * 0x18;
          iVar3 = FUN_ffffff800846bb20
                            (puVar6,s_sdm_enable_ffffff80087b0778,_DAT_ffffff8008accc78 + lVar5 + 8,
                             1,0);
          if (-1 < iVar3) {
            uVar1 = *(uint *)(_DAT_ffffff8008accc78 + lVar5 + 8);
            if (uVar1 < 2) {
              iVar3 = FUN_ffffff800846bb20
                                (puVar6,s_sdm_factor_ffffff80087b07b8,
                                 _DAT_ffffff8008accc78 + lVar5 + 0xc,1,0);
              if (-1 < iVar3) {
                iVar3 = *(int *)(_DAT_ffffff8008accc78 + lVar5 + 0xc);
                if (iVar3 < 100) {
                  iVar3 = FUN_ffffff800846bb20
                                    (puVar6,s_freq_mode_ffffff80087b0800,
                                     _DAT_ffffff8008accc78 + lVar5 + 0x10,1,0);
                  lVar2 = _DAT_ffffff8008accc78;
                  if (iVar3 < 0) {
                    *(undefined4 *)(_DAT_ffffff8008accc78 + lVar5 + 0x10) = 1;
                  }
                  iVar3 = FUN_ffffff800846bb20
                                    (puVar6,s_sdm_freq_ffffff80087b0810,lVar2 + lVar5 + 0x14,1,0);
                  lVar2 = _DAT_ffffff8008accc78;
                  if (iVar3 < 0) {
                    *(undefined4 *)(_DAT_ffffff8008accc78 + lVar5 + 0x14) = 0;
                  }
                  iVar7 = iVar7 + 1;
                  *(undefined8 *)(lVar2 + lVar5) = *puVar6;
                }
                else {
                  FUN_ffffff80080fcfec(&DAT_ffffff80087b07c8,*puVar6,iVar3);
                }
              }
            }
            else {
              FUN_ffffff80080fcfec(&DAT_ffffff80087b0788,*puVar6,uVar1);
            }
          }
          puVar6 = (undefined8 *)FUN_ffffff800846b508(lVar4,puVar6);
        } while (puVar6 != (undefined8 *)0x0);
      }
      _DAT_ffffff8008accc70 = iVar7;
      return 0;
    }
  }
  return 0xffffffff;
}

