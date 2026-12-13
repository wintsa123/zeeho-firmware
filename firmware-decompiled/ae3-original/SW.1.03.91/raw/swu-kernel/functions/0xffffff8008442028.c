// 功能：功能未能确认；可见将 0x20000000 写入 puVar3 偏移 0xb 处的操作。
// rea decompile_all
// name: FUN_ffffff8008442028
// address: 0xffffff8008442028
// body: available
// range: 0xffffff8008442028-0xffffff800844227b inclusive
// range: 0xffffff8008442280-0xffffff800844228b inclusive
// range: 0xffffff8008442290-0xffffff80084422d3 inclusive
// range: 0xffffff80084422d8-0xffffff8008442407 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_ffffff8008442028(undefined8 param_1,undefined8 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined *puVar5;
  undefined8 uVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  ulong uVar10;
  
  FUN_ffffff8008014090();
  puVar3 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24000c0,0x88);
  if (puVar3 == (undefined8 *)0x0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d3b10,s_error_ffffff8008791868,
               s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,s_ve_aw_create_ffffff80086f9bb0,
               0x17c);
    return (undefined8 *)0x0;
  }
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[6] = 0;
  puVar3[7] = 0;
  puVar3[8] = 0;
  puVar3[9] = 0;
  puVar3[10] = 0;
  puVar3[0xb] = 0;
  puVar3[0xc] = 0;
  puVar3[0xd] = 0;
  puVar3[0xe] = 0;
  puVar3[0xf] = 0;
  puVar3[0x10] = 0;
  FUN_ffffff800844c818();
  lVar4 = FUN_ffffff800844b7e8();
  puVar3[9] = lVar4;
  if (lVar4 == 0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d3d50,s_error_ffffff8008791868,
               s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,s_ve_aw_create_ffffff80086f9bb0,
               0x186);
LAB_ffffff8008442354:
    FUN_ffffff8008151e68(puVar3);
    puVar3 = (undefined8 *)0x0;
  }
  else {
    puVar3[2] = FUN_ffffff8008441cd8;
    puVar3[3] = FUN_ffffff8008441df0;
    puVar3[4] = FUN_ffffff8008441e50;
    puVar3[7] = FUN_ffffff8008441b10;
    puVar3[8] = FUN_ffffff8008441a00;
    *(undefined8 *)((long)puVar3 + 0x5c) = param_1;
    *(undefined8 *)((long)puVar3 + 100) = param_2;
    *puVar3 = FUN_ffffff8008441f30;
    puVar3[1] = FUN_ffffff8008441e20;
    puVar3[5] = FUN_ffffff80084419b0;
    puVar3[6] = FUN_ffffff80084419d8;
    if ((int)param_1 == 1) {
      if (*(int *)(puVar3 + 0xc) == 1) goto LAB_ffffff80084422a4;
    }
    else if (((int)param_1 == 0) && (*(int *)(puVar3 + 0xc) == 0)) {
LAB_ffffff80084422a4:
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d3d78,s_error_ffffff8008791868,
                 s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                 s_ve_aw_create_ffffff80086f9bb0,0x198);
      goto LAB_ffffff8008442354;
    }
    uVar7 = 1;
    while (*(uint *)(lVar4 + 0xf0) == 0) {
      if (*(int *)(lVar4 + 0xe0) == 0) {
        puVar5 = &DAT_ffffff80087d3db8;
        uVar6 = 0x48;
      }
      else {
        if (*(int *)(lVar4 + 0xe4) != 0) {
          uVar10 = CONCAT44(*(int *)(lVar4 + 0xe0),*(int *)(lVar4 + 0xe4));
          puVar3[10] = uVar10;
          goto LAB_ffffff8008442184;
        }
        puVar5 = &DAT_ffffff80087d3e10;
        uVar6 = 0x5a;
      }
      FUN_ffffff80080fcfec
                (puVar5,&LAB_ffffff80087d3db0,s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                 s_get_ve_hardware_version_ffffff80086f9bc0,uVar6);
      puVar3[10] = 0;
      if (3 < uVar7) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087d3ec8,s_error_ffffff8008791868,
                   s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                   s_ve_aw_create_ffffff80086f9bb0,0x19d);
        goto LAB_ffffff8008442354;
      }
      FUN_ffffff800826ffd8(0x418958);
      uVar7 = uVar7 + 1;
      lVar4 = puVar3[9];
    }
    uVar10 = (ulong)(*(uint *)(lVar4 + 0xf0) >> 0x10);
    puVar3[10] = uVar10;
LAB_ffffff8008442184:
    if (uVar10 == 0x1639) {
      *(undefined4 *)(puVar3 + 0xb) = 0x20000000;
    }
    else if (uVar10 < 0x1719) {
      *(undefined4 *)(puVar3 + 0xb) = 0x40000000;
    }
    else {
      *(undefined4 *)(puVar3 + 0xb) = 0;
    }
    uVar1 = DAT_ffffff80087d3e70;
    pcVar8 = s_00000000_ffffff8008a61080;
    iVar9 = 0;
    puVar3[0xe] = DAT_ffffff80087d3e68;
    *(undefined1 *)(puVar3 + 0xf) = uVar1;
    *(undefined4 *)((long)puVar3 + 0x6c) = 0xffffffff;
    do {
      if ((*(ulong *)(pcVar8 + -0x10) == uVar10) &&
         ((iVar2 = FUN_ffffff8008270830(puVar3 + 0xe,pcVar8), iVar2 == 0 ||
          (iVar2 = FUN_ffffff8008270a20(puVar3 + 0xe,pcVar8,8), iVar2 == 0)))) {
        *(int *)((long)puVar3 + 0x6c) = iVar9;
        goto LAB_ffffff8008442220;
      }
      iVar9 = iVar9 + 1;
      pcVar8 = pcVar8 + 0x30;
    } while (iVar9 != 0x26);
    iVar9 = -1;
LAB_ffffff8008442220:
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d3e78,s_debug_ffffff8008788198,
               s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,s_ve_aw_create_ffffff80086f9bb0,
               0x1bb,iVar9);
    if (*(int *)((long)puVar3 + 0x6c) == -1) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d3ea0,s_error_ffffff8008791868,
                 s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                 s_ve_aw_create_ffffff80086f9bb0,0x1bd);
    }
    FUN_ffffff800844bc20(300);
  }
  return puVar3;
}

