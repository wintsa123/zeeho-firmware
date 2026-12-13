// 功能：功能未能确认；函数体调用了 FUN_ffffff800827d6a8、FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff800887bdac
// address: 0xffffff800887bdac
// body: available
// range: 0xffffff800887bdac-0xffffff800887c22b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800887bdac(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  undefined8 uVar12;
  char *pcVar13;
  long lVar14;
  undefined8 uVar15;
  code *pcVar16;
  int local_18;
  int local_14;
  ulong local_10;
  long local_8;
  
  if (1 < _DAT_ffffff8008ad4bc0) {
    FUN_ffffff800827d6a8
              (0xffffff8008ad4bc8,(long)_DAT_ffffff8008ad4bc0,0x38,&LAB_ffffff800887bcbc,0);
    iVar10 = 0;
    while( true ) {
      lVar14 = (long)iVar10 * 0x38;
      lVar5 = (long)(iVar10 + 1) * 0x38;
      if (_DAT_ffffff8008ad4bc0 + -1 <= iVar10) break;
      if (((*(long *)(&DAT_ffffff8008ad4be8 + lVar14) != 0) &&
          (uVar7 = *(ulong *)(&DAT_ffffff8008ad4be8 + lVar5), uVar7 != 0)) &&
         (uVar11 = *(long *)(&DAT_ffffff8008ad4be8 + lVar14) +
                   *(long *)(&DAT_ffffff8008ad4bf0 + lVar14), uVar7 < uVar11)) {
        local_8 = *(long *)(&DAT_ffffff8008ad4bf0 + lVar5) + uVar7;
        local_10 = uVar11;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087db0f0,*(undefined8 *)(lVar14 + -0x7ff752b438),
                   &DAT_ffffff8008ad4be8 + lVar14,&local_10,*(undefined8 *)(lVar5 + -0x7ff752b438),
                   &DAT_ffffff8008ad4be8 + lVar5,&local_8);
      }
      iVar10 = iVar10 + 1;
    }
  }
  iVar10 = 0;
  do {
    if (_DAT_ffffff8008ad4bc0 <= iVar10) {
      return;
    }
    lVar14 = (long)iVar10;
    uVar12 = *(undefined8 *)(&DAT_ffffff8008ad4bd0 + lVar14 * 0x38);
    lVar5 = FUN_ffffff800887ab44(uVar12,s_phandle_ffffff80087da700,&local_18);
    if ((lVar5 != 0) ||
       (lVar5 = FUN_ffffff800887ab44(uVar12,s_linux_phandle_ffffff80087da708,&local_18), lVar5 != 0)
       ) {
      uVar11 = 0;
      for (uVar7 = 0; uVar7 != (uint)(local_18 / 4); uVar7 = uVar7 + 1) {
        uVar1 = *(uint *)(lVar5 + uVar7 * 4);
        uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
        uVar11 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10) | uVar11 << 0x20;
      }
      *(ulong *)(&DAT_ffffff8008ad4bd8 + lVar14 * 0x38) = uVar11;
    }
    if (*(long *)(&DAT_ffffff8008ad4bf0 + lVar14 * 0x38) == 0) {
      uVar15 = *(undefined8 *)(lVar14 * 0x38 + -0x7ff752b438);
      local_10 = 0;
      iVar4 = DAT_ffffff8008894ce8 + DAT_ffffff8008894ce4;
      local_8 = FUN_ffffff800887ab44(uVar12,&LAB_ffffff80087aa338,&local_14);
      iVar3 = iVar4 * 4;
      if (local_8 != 0) {
        if ((long)local_14 == (long)DAT_ffffff8008894ce4 * 4) {
          uVar6 = FUN_ffffff800887af14(DAT_ffffff8008894ce4,&local_8);
          lVar5 = FUN_ffffff800887ab44(uVar12,s_no_map_ffffff80087b90b0,0);
          local_8 = FUN_ffffff800887ab44(uVar12,s_discard_alignment_ffffff80087a4830 + 8,&local_14);
          if (local_8 == 0) {
            uVar7 = 0;
          }
          else {
            if ((long)local_14 != (long)DAT_ffffff8008894ce8 * 4) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087db188,uVar15);
              goto LAB_ffffff800887bf48;
            }
            uVar7 = FUN_ffffff800887af14(DAT_ffffff8008894ce8,&local_8);
          }
          iVar2 = FUN_ffffff800887ad78(uVar12,s_shared_dma_pool_ffffff80087db1c8);
          if (((iVar2 != 0) &&
              (lVar8 = FUN_ffffff800887ab44(uVar12,s_reusable_ffffff80087b90a0,0), lVar8 != 0)) &&
             ((lVar8 = FUN_ffffff800887ab44(uVar12,s_no_map_ffffff80087b90b0,0), lVar8 == 0 &&
              (uVar7 < 0x400000)))) {
            uVar7 = 0x400000;
          }
          local_8 = FUN_ffffff800887ab44(uVar12,s_alloc_ranges_ffffff80087db1d8,&local_14);
          if (local_8 == 0) {
            FUN_ffffff800887bcd8(uVar6,uVar7,0,0,lVar5 != 0,&local_10);
          }
          else {
            iVar2 = 0;
            if (iVar3 != 0) {
              iVar2 = local_14 / iVar3;
            }
            if (local_14 != iVar2 * iVar3) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087db1e8,uVar15);
              goto LAB_ffffff800887bf48;
            }
            local_10 = 0;
            for (; 0 < local_14; local_14 = local_14 + iVar4 * -4) {
              lVar8 = FUN_ffffff800887af14(DAT_ffffff8008894ce8,&local_8);
              lVar9 = FUN_ffffff800887af14(DAT_ffffff8008894ce4,&local_8);
              iVar3 = FUN_ffffff800887bcd8(uVar6,uVar7,lVar8,lVar8 + lVar9,lVar5 != 0,&local_10);
              if (iVar3 == 0) break;
            }
          }
          if (local_10 != 0) {
            *(ulong *)(&DAT_ffffff8008ad4be8 + lVar14 * 0x38) = local_10;
            *(undefined8 *)(&DAT_ffffff8008ad4bf0 + lVar14 * 0x38) = uVar6;
            goto LAB_ffffff800887bfb8;
          }
          FUN_ffffff80080fcfec(&DAT_ffffff80087db238,uVar15);
        }
        else {
          FUN_ffffff80080fcfec(&DAT_ffffff80087db148,uVar15);
        }
      }
    }
    else {
LAB_ffffff800887bfb8:
      for (pcVar13 = s_shared_dma_pool_ffffff80088c77e0; pcVar13 + -0x40 < &DAT_ffffff80088c79f8;
          pcVar13 = pcVar13 + 200) {
        pcVar16 = *(code **)(pcVar13 + 0x80);
        iVar4 = FUN_ffffff800887ad78(*(undefined8 *)(&DAT_ffffff8008ad4bd0 + lVar14 * 0x38),pcVar13)
        ;
        if ((iVar4 != 0) && (iVar4 = (*pcVar16)(lVar14 * 0x38 + -0x7ff752b438), iVar4 == 0)) {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087db278,*(undefined8 *)(lVar14 * 0x38 + -0x7ff752b438),pcVar13);
          break;
        }
      }
    }
LAB_ffffff800887bf48:
    iVar10 = iVar10 + 1;
  } while( true );
}

