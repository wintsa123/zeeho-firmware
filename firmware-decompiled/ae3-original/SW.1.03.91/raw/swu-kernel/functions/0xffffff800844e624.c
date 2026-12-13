// 功能：功能未能确认；可见使用数据同步屏障、同步指令流的操作。
// rea decompile_all
// name: FUN_ffffff800844e624
// address: 0xffffff800844e624
// body: available
// range: 0xffffff800844e624-0xffffff800844e627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800844e624(void)

{
  long lVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  ulong uVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
  uint uStack_150;
  undefined1 auStack_14c [4];
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  ulong uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  ulong uStack_58;
  undefined8 uStack_50;
  ulong uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  uStack_148 = 0;
  uStack_140 = 0;
  piVar8 = *(int **)(_DAT_ffffff8008ad2598 + 2);
  uStack_130 = 0;
  uStack_128 = 0;
  uStack_120 = 0;
  uStack_118 = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_110 = 0;
  uStack_108 = 0;
  uStack_100 = 0;
  uStack_f8 = 0;
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  uStack_10 = 0;
  uStack_8 = 0;
  FUN_ffffff80080fcfec(s_test_decoder_0_ffffff80087d6a58);
  puVar9 = _DAT_ffffff8008ad2598;
  uVar6 = FUN_ffffff8008446778();
  *(undefined8 *)(puVar9 + 0x22) = uVar6;
  FUN_ffffff80080fcfec(s_test_decoder_01_ffffff80087d6a68);
  if (*(long *)(_DAT_ffffff8008ad2598 + 0x22) == 0) {
    FUN_ffffff80080fcfec(s_create_decoder_failed_ffffff80087d6a80);
  }
  else {
    uStack_90 = CONCAT44(5,(undefined4)uStack_90);
    uStack_130 = CONCAT44(uStack_130._4_4_,0x101);
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d6a98,s_debug_ffffff8008788198,
               s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,s_test_decoder_ffffff80086fa408,
               0x10f);
    uStack_58 = uStack_58 & 0xffffffff;
    uStack_50 = 1;
    uStack_48 = uStack_48 & 0xffffffff00000000;
    FUN_ffffff80080fcfec(s_test_decoder_02_ffffff80087d6ac0);
    iVar3 = FUN_ffffff8008446920
                      (*(undefined8 *)(_DAT_ffffff8008ad2598 + 0x22),&uStack_130,&uStack_b0);
    FUN_ffffff80080fcfec(s_test_decoder_03_ffffff80087d6ad8);
    FUN_ffffff80080fcfec(s_test_decoder_1_ffffff80087d6af0);
    if (iVar3 == 0) {
      FUN_ffffff80080fcfec(s_test_decoder_2_ffffff80087d6b40);
      uStack_138 = 0;
      if (piVar8 == (int *)0x0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087d6b50,s_read_file_ffffff80086fa418);
      }
      else {
        uVar7 = FUN_ffffff80081594d0(s__animation_fex_ffffff80087d6b70,0,0);
        if (uVar7 < 0xfffffffffffff001) {
          lVar1 = sp_el0;
          uVar6 = *(undefined8 *)(lVar1 + 8);
          *(undefined8 *)(lVar1 + 8) = 0xffffffffffffffff;
          FUN_ffffff800826f480(4,lVar1);
          DataSynchronizationBarrier(1,3,0);
          InstructionSynchronizationBarrier();
          FUN_ffffff800815af28(uVar7,piVar8,0xa00000,&uStack_138);
          FUN_ffffff8008192e48(uVar7,0);
          *(undefined8 *)(lVar1 + 8) = uVar6;
          FUN_ffffff800826f480(4,lVar1);
          DataSynchronizationBarrier(1,3,0);
          InstructionSynchronizationBarrier();
          FUN_ffffff8008157cd8(uVar7,0);
          puVar9 = (uint *)(piVar8 + 1);
          iVar3 = *piVar8;
          if (iVar3 < 1) {
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087d6bc8,s_drivers_media_cedar_ve_codec_tes_ffffff80087d6b98,
                       s_test_decoder_ffffff80086fa428,0x133);
            return;
          }
          iVar10 = 0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087d6bf0,s_drivers_media_cedar_ve_codec_tes_ffffff80087d6b98,
                     s_test_decoder_ffffff80086fa428,0x136,iVar3);
          FUN_ffffff80080fcfec(s_test_decoder_3_ffffff80087d6c30);
          do {
            puVar2 = _DAT_ffffff8008ad2598;
            uVar5 = *puVar9;
            if ((int)uVar5 < 1) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087d6bc8,s_drivers_media_cedar_ve_codec_tes_ffffff80087d6b98,
                         s_test_decoder_ffffff80086fa428,0x143);
              return;
            }
            *_DAT_ffffff8008ad2598 = uVar5;
            *(uint **)(puVar2 + 4) = puVar9 + 1;
            puVar9 = (uint *)((long)puVar9 + (long)(int)uVar5 + 4);
            iVar4 = FUN_ffffff8008446518
                              (*(undefined8 *)(puVar2 + 0x22),uVar5,&uStack_148,&uStack_150,
                               &uStack_140,auStack_14c,0);
            if (iVar4 != 0) {
              FUN_ffffff80080fcfec(s_RequestVideoStreamBuffer_fail__r_ffffff80087d6c40,uStack_150);
            }
            puVar2 = _DAT_ffffff8008ad2598;
            FUN_ffffff8008270300
                      (uStack_148,*(undefined8 *)(_DAT_ffffff8008ad2598 + 4),
                       (long)(int)*_DAT_ffffff8008ad2598);
            uStack_150 = *puVar2;
            uStack_c8 = 0;
            uStack_d0 = 0x100000001;
            uStack_e8 = (ulong)uStack_150;
            uStack_f0 = uStack_148;
            uStack_e0 = 0;
            uStack_d8 = 0;
            uStack_c0 = 0;
            uStack_b8 = 0;
            iVar4 = FUN_ffffff80084473e8(*(undefined8 *)(puVar2 + 0x22),&uStack_f0,0);
            if (iVar4 < 0) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087d6c78,s_debug_ffffff8008788198,
                         s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                         s_test_decoder_ffffff80086fa408,0x15f);
              return;
            }
            uVar5 = FUN_ffffff8008447048(*(undefined8 *)(_DAT_ffffff8008ad2598 + 0x22),0,0,0,0);
            if ((int)uVar5 < 0) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087d6ca0,s_error_ffffff8008791868,
                         s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                         s_test_decoder_ffffff80086fa408,0x165);
              return;
            }
            if ((uVar5 & 0xfffffffd) != 1) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087d6cc8,s_error_ffffff8008791868,
                         s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                         s_test_decoder_ffffff80086fa408,0x16f,uVar5);
            }
            puVar2 = _DAT_ffffff8008ad2598;
            uVar6 = FUN_ffffff8008447140(*(undefined8 *)(_DAT_ffffff8008ad2598 + 0x22),0);
            *(undefined8 *)(puVar2 + 0x28) = uVar6;
            if (*(long *)(_DAT_ffffff8008ad2598 + 0x28) == 0) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087d6ce8,s_error_ffffff8008791868,
                         s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                         s_test_decoder_ffffff80086fa408,0x174);
            }
            else {
              FUN_ffffff800844e468(*(long *)(_DAT_ffffff8008ad2598 + 0x28),1);
              if (*(long *)(_DAT_ffffff8008ad2598 + 0x28) != 0) {
                FUN_ffffff8008447218(*(undefined8 *)(_DAT_ffffff8008ad2598 + 0x22));
              }
              FUN_ffffff80080928a0(0x21);
            }
            iVar10 = iVar10 + 1;
          } while (iVar3 != iVar10);
          return;
        }
        FUN_ffffff80080fcfec(&DAT_ffffff80087d6b80,s__animation_fex_ffffff80087d6b70);
      }
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d6bc8,s_drivers_media_cedar_ve_codec_tes_ffffff80087d6b98,
                 s_test_decoder_ffffff80086fa428,0x129);
    }
    else {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d6b00,s_error_ffffff8008791868,
                 s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                 s_test_decoder_ffffff80086fa408,0x11e);
      FUN_ffffff80084468c0(*(undefined8 *)(_DAT_ffffff8008ad2598 + 0x22));
      puVar9 = _DAT_ffffff8008ad2598;
      puVar9[0x22] = 0;
      puVar9[0x23] = 0;
    }
  }
  return;
}

