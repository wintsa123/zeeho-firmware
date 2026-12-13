// 功能：功能未能确认；可见返回表达式 uVar3 & 0xffffffff。
// rea decompile_all
// name: FUN_ffffff80083e89d0
// address: 0xffffff80083e89d0
// body: available
// range: 0xffffff80083e89d0-0xffffff80083e8c83 inclusive
// range: 0xffffff80083e8c88-0xffffff80083e8ca3 inclusive
// range: 0xffffff80083e8ca8-0xffffff80083e8cbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80083e89d0(long param_1)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  char *pcVar4;
  long lVar5;
  
  pcVar4 = (char *)(param_1 + 0x12d8);
  FUN_ffffff8008014090();
  iVar1 = *(int *)(param_1 + 0x318);
  iVar2 = FUN_ffffff800827cb48(pcVar4,7,s_ubi_d_ffffff80087c6128,iVar1);
  if (iVar2 == 6) {
    uVar3 = 0xffffffea;
    pcVar4 = s_ubi_d_ffffff80087c6128;
    goto LAB_ffffff80083e8c44;
  }
  uVar3 = FUN_ffffff8008224240(pcVar4,_DAT_ffffff8008ad1f00);
  if (uVar3 == 0) {
    uVar3 = 0xffffffed;
    goto LAB_ffffff80083e8c44;
  }
  if (0xfffffffffffff000 < uVar3) {
    uVar3 = uVar3 & 0xffffffff;
    goto LAB_ffffff80083e8c44;
  }
  lVar5 = (long)iVar1;
  pcVar4 = s_chk_gen_ffffff80087c8830;
  *(ulong *)(param_1 + 0x12e0) = uVar3;
  uVar3 = FUN_ffffff80082240c8(s_chk_gen_ffffff80087c8830,0x80,uVar3,lVar5,&DAT_ffffff80086f4730);
  if (uVar3 == 0) {
LAB_ffffff80083e8c94:
    uVar3 = 0xffffffed;
    FUN_ffffff8008224840(*(undefined8 *)(param_1 + 0x12e0));
  }
  else {
    if (uVar3 < 0xfffffffffffff001) {
      pcVar4 = s_chk_io_ffffff80087c8828;
      *(ulong *)(param_1 + 0x12e8) = uVar3;
      uVar3 = FUN_ffffff80082240c8
                        (s_chk_io_ffffff80087c8828,0x80,*(undefined8 *)(param_1 + 0x12e0),lVar5,
                         &DAT_ffffff80086f4730);
      if (uVar3 == 0) goto LAB_ffffff80083e8c94;
      if (uVar3 < 0xfffffffffffff001) {
        pcVar4 = s_chk_fastmap_ffffff80087c8818;
        *(ulong *)(param_1 + 0x12f0) = uVar3;
        uVar3 = FUN_ffffff80082240c8
                          (s_chk_fastmap_ffffff80087c8818,0x80,*(undefined8 *)(param_1 + 0x12e0),
                           lVar5,&DAT_ffffff80086f4730);
        if (uVar3 == 0) goto LAB_ffffff80083e8c94;
        if (uVar3 < 0xfffffffffffff001) {
          *(ulong *)(param_1 + 0x12f8) = uVar3;
          uVar3 = FUN_ffffff80082240c8
                            (s_tst_disable_bgt_ffffff80087c8808,0x80,
                             *(undefined8 *)(param_1 + 0x12e0),lVar5,&DAT_ffffff80086f4730);
          if (uVar3 == 0) {
            pcVar4 = s_tst_disable_bgt_ffffff80087c8808;
            goto LAB_ffffff80083e8c94;
          }
          if (uVar3 < 0xfffffffffffff001) {
            pcVar4 = s_tst_emulate_bitflips_ffffff80087c87f0;
            *(ulong *)(param_1 + 0x1300) = uVar3;
            uVar3 = FUN_ffffff80082240c8
                              (s_tst_emulate_bitflips_ffffff80087c87f0,0x80,
                               *(undefined8 *)(param_1 + 0x12e0),lVar5,&DAT_ffffff80086f4730);
            if (uVar3 == 0) goto LAB_ffffff80083e8c94;
            if (uVar3 < 0xfffffffffffff001) {
              pcVar4 = s_tst_emulate_io_failures_ffffff80087c87d8;
              *(ulong *)(param_1 + 0x1308) = uVar3;
              uVar3 = FUN_ffffff80082240c8
                                (s_tst_emulate_io_failures_ffffff80087c87d8,0x80,
                                 *(undefined8 *)(param_1 + 0x12e0),lVar5,&DAT_ffffff80086f4730);
              if (uVar3 == 0) goto LAB_ffffff80083e8c94;
              if (uVar3 < 0xfffffffffffff001) {
                pcVar4 = s_tst_emulate_power_cut_ffffff80087c87c0;
                *(ulong *)(param_1 + 0x1310) = uVar3;
                uVar3 = FUN_ffffff80082240c8
                                  (s_tst_emulate_power_cut_ffffff80087c87c0,0x80,
                                   *(undefined8 *)(param_1 + 0x12e0),lVar5,&DAT_ffffff80086f4730);
                if (uVar3 == 0) goto LAB_ffffff80083e8c94;
                if (uVar3 < 0xfffffffffffff001) {
                  pcVar4 = s_tst_emulate_power_cut_min_ffffff80087c87a0;
                  *(ulong *)(param_1 + 0x1318) = uVar3;
                  uVar3 = FUN_ffffff80082240c8
                                    (s_tst_emulate_power_cut_min_ffffff80087c87a0,0x80,
                                     *(undefined8 *)(param_1 + 0x12e0),lVar5,&DAT_ffffff80086f4730);
                  if (uVar3 == 0) goto LAB_ffffff80083e8c94;
                  if (uVar3 < 0xfffffffffffff001) {
                    *(ulong *)(param_1 + 0x1320) = uVar3;
                    uVar3 = FUN_ffffff80082240c8
                                      (s_tst_emulate_power_cut_max_ffffff80087c8780,0x80,
                                       *(undefined8 *)(param_1 + 0x12e0),lVar5,&DAT_ffffff80086f4730
                                      );
                    if (uVar3 == 0) {
                      pcVar4 = s_tst_emulate_power_cut_max_ffffff80087c8780;
                      goto LAB_ffffff80083e8c94;
                    }
                    if (uVar3 < 0xfffffffffffff001) {
                      *(ulong *)(param_1 + 0x1328) = uVar3;
                      return 0;
                    }
                    pcVar4 = s_tst_emulate_power_cut_max_ffffff80087c8780;
                  }
                }
              }
            }
          }
          else {
            pcVar4 = s_tst_disable_bgt_ffffff80087c8808;
          }
        }
      }
    }
    FUN_ffffff8008224840(*(undefined8 *)(param_1 + 0x12e0));
  }
LAB_ffffff80083e8c44:
  FUN_ffffff80083e7c88
            (param_1,s_3UBIFS_error__pid__d___cannot_cr_ffffff80087a2881 + 0x17,pcVar4,
             uVar3 & 0xffffffff);
  return uVar3 & 0xffffffff;
}

