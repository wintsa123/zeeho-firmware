// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1158 处的操作。
// rea decompile_all
// name: FUN_ffffff80083e3738
// address: 0xffffff80083e3738
// body: available
// range: 0xffffff80083e3738-0xffffff80083e388b inclusive
// range: 0xffffff80083e3890-0xffffff80083e3923 inclusive
// range: 0xffffff80083e3928-0xffffff80083e3933 inclusive
// range: 0xffffff80083e3938-0xffffff80083e3bab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80083e3738(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_2 + 0x18);
  uVar3 = *(undefined4 *)(param_2 + 0x20);
  uVar4 = *(undefined4 *)(param_2 + 0x24);
  uVar5 = *(undefined4 *)(lVar10 + 0x1c);
  iVar6 = FUN_ffffff80083e3070
                    (param_1,lVar10 + 0x18,(undefined4 *)(lVar10 + 0x1c),
                     *(undefined4 *)(param_2 + 0x28));
  if (iVar6 == 0) {
    lVar2 = param_1 + 0x115c;
    FUN_ffffff8008683b40(lVar2);
    FUN_ffffff80083e2e28(lVar10,param_1 + 0x10a0);
    *(int *)(param_1 + 0x10a8) = *(int *)(param_1 + 0x10a8) + 1;
    FUN_ffffff8008683fb8(lVar2);
    while( true ) {
      FUN_ffffff8008683b40(lVar2);
      iVar6 = *(int *)(param_1 + 0x1158);
      lVar10 = param_1 + ((long)iVar6 + 0x10b) * 0x10;
      puVar8 = *(undefined8 **)(lVar10 + 8);
      puVar11 = (undefined8 *)*puVar8;
      if (puVar8 == (undefined8 *)(lVar10 + 8)) break;
      puVar9 = (undefined8 *)puVar8[1];
      iVar7 = 0x21;
      puVar11[1] = puVar9;
      *puVar9 = puVar11;
      *puVar8 = &DAT_dead000000000100;
      puVar8[1] = &DAT_dead000000000200;
      FUN_ffffff80083e2e28(puVar8,param_1 + 0x1090);
      do {
        iVar6 = *(int *)(param_1 + 0x1158);
        puVar8 = (undefined8 *)*puVar11;
        if (puVar11 == (undefined8 *)(param_1 + ((long)iVar6 + 0x10b) * 0x10 + 8))
        goto LAB_ffffff80083e38d8;
        puVar9 = (undefined8 *)puVar11[1];
        puVar8[1] = puVar9;
        *puVar9 = puVar8;
        *puVar11 = &DAT_dead000000000100;
        puVar11[1] = &DAT_dead000000000200;
        FUN_ffffff80083e2e28(puVar11,param_1 + 0x1090);
        iVar7 = iVar7 + -1;
        puVar11 = puVar8;
      } while (iVar7 != 0);
      FUN_ffffff8008683fb8(lVar2);
    }
LAB_ffffff80083e38d8:
    uVar1 = iVar6 + 1;
    *(uint *)(param_1 + 0x1158) = uVar1;
    if (uVar1 == 10) {
      *(undefined4 *)(param_1 + 0x1158) = 0;
    }
    else if (9 < uVar1) {
      lVar10 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087c5620,s_serve_prot_queue_ffffff80086f4680,0x212,
                 *(undefined4 *)(lVar10 + 0x408));
      FUN_ffffff8008271810();
    }
    FUN_ffffff8008683fb8(lVar2);
    iVar6 = FUN_ffffff80083e33e0(param_1,1);
    return iVar6;
  }
  FUN_ffffff80083e7c88(param_1,s_failed_to_erase_PEB__d__error__d_ffffff80087c74b8,uVar5,iVar6);
  if ((iVar6 + 0xcU < 2 || iVar6 == -4) || (iVar6 == -0x10)) {
    iVar7 = FUN_ffffff80083e3550(param_1,lVar10,uVar3,uVar4,0);
    if (iVar7 == 0) {
      return iVar6;
    }
    *(undefined8 *)(*(long *)(param_1 + 0x11b8) + (long)*(int *)(lVar10 + 0x1c) * 8) = 0;
    FUN_ffffff80081518f0(_DAT_ffffff8008ad1ef8,lVar10);
    iVar6 = iVar7;
LAB_ffffff80083e3958:
    if (*(int *)(param_1 + 0x123c) == 0) {
      *(undefined4 *)(param_1 + 0x123c) = 1;
      FUN_ffffff80083e7bb8(param_1,s_switch_to_read_only_mode_ffffff80087c68d8);
      FUN_ffffff8008271810();
    }
    return iVar6;
  }
  *(undefined8 *)(*(long *)(param_1 + 0x11b8) + (long)*(int *)(lVar10 + 0x1c) * 8) = 0;
  FUN_ffffff80081518f0(_DAT_ffffff8008ad1ef8,lVar10);
  if (iVar6 != -5) goto LAB_ffffff80083e3958;
  if ((*(byte *)(param_1 + 0x125c) & 1) == 0) {
    FUN_ffffff80083e7c88(param_1,s_bad_physical_eraseblock__d_detec_ffffff80087c74e0,uVar5);
    goto LAB_ffffff80083e3958;
  }
  lVar10 = param_1 + 0x738;
  FUN_ffffff8008683b40(lVar10);
  if (*(int *)(param_1 + 0x74c) == 0) {
    if (*(int *)(param_1 + 0x748) == 0) {
      FUN_ffffff8008683fb8(lVar10);
      FUN_ffffff80083e7c88(param_1,s_no_reserved_available_physical_e_ffffff80087c7508);
      goto LAB_ffffff80083e3958;
    }
    *(int *)(param_1 + 0x748) = *(int *)(param_1 + 0x748) + -1;
    FUN_ffffff8008683fb8(lVar10);
    FUN_ffffff80083e7ad0(param_1,s_mark_PEB__d_as_bad_ffffff80087c7538,uVar5);
    iVar6 = FUN_ffffff80083e1210(param_1,uVar5);
    if (iVar6 != 0) {
      FUN_ffffff8008683b40(lVar10);
      *(int *)(param_1 + 0x748) = *(int *)(param_1 + 0x748) + 1;
      FUN_ffffff8008683fb8(lVar10);
      goto LAB_ffffff80083e3958;
    }
    FUN_ffffff8008683b40(lVar10);
    iVar6 = *(int *)(param_1 + 0x74c);
    if (iVar6 < 1) {
      *(int *)(param_1 + 0x1220) = *(int *)(param_1 + 0x1220) + 1;
      *(int *)(param_1 + 0x1224) = *(int *)(param_1 + 0x1224) + -1;
      FUN_ffffff80083e7c30(param_1);
      FUN_ffffff80083e7bb8(param_1,s_no_PEBs_in_the_reserved_pool__us_ffffff80087c7598);
      goto LAB_ffffff80083e3aec;
    }
    *(int *)(param_1 + 0x748) = *(int *)(param_1 + 0x748) + 1;
LAB_ffffff80083e3b38:
    *(int *)(param_1 + 0x74c) = iVar6 + -1;
    *(int *)(param_1 + 0x1220) = *(int *)(param_1 + 0x1220) + 1;
    *(int *)(param_1 + 0x1224) = *(int *)(param_1 + 0x1224) + -1;
    FUN_ffffff80083e7c30(param_1);
  }
  else {
    FUN_ffffff8008683fb8(lVar10);
    FUN_ffffff80083e7ad0(param_1,s_mark_PEB__d_as_bad_ffffff80087c7538,uVar5);
    iVar6 = FUN_ffffff80083e1210(param_1,uVar5);
    if (iVar6 != 0) goto LAB_ffffff80083e3958;
    FUN_ffffff8008683b40(lVar10);
    iVar6 = *(int *)(param_1 + 0x74c);
    if (0 < iVar6) goto LAB_ffffff80083e3b38;
    *(int *)(param_1 + 0x1220) = *(int *)(param_1 + 0x1220) + 1;
    *(int *)(param_1 + 0x1224) = *(int *)(param_1 + 0x1224) + -1;
    FUN_ffffff80083e7c30(param_1);
  }
  if (*(int *)(param_1 + 0x74c) == 0) {
    FUN_ffffff80083e7bb8(param_1,s_last_PEB_from_the_reserve_was_us_ffffff80087c7570);
  }
  else {
    FUN_ffffff80083e7ad0(param_1,s__d_PEBs_left_in_the_reserve_ffffff80087c7550);
  }
LAB_ffffff80083e3aec:
  FUN_ffffff8008683fb8(lVar10);
  return 0;
}

