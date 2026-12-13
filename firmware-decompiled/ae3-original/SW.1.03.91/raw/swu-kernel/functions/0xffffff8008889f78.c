// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008889f78
// address: 0xffffff8008889f78
// body: available
// range: 0xffffff8008889f78-0xffffff800888a23b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008889f78(undefined4 param_1,long param_2,long param_3,long param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  undefined *puVar13;
  undefined8 uVar14;
  
  if ((DAT_ffffff8008a86a40 != 0) || (DAT_ffffff8008a86aa4 != 0)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800888a23c);
    (*pcVar2)();
  }
  plVar7 = &DAT_ffffff8008a856c8;
  uVar8 = 0;
  DAT_ffffff8008a86a50 = 0;
  DAT_ffffff8008a86a58 = 0;
  DAT_ffffff8008a86c00 = 0;
  DAT_ffffff8008a86a48 = param_3;
  DAT_ffffff8008a86a60 = param_1;
  do {
    lVar11 = param_3;
    for (uVar5 = 0; uVar5 < uVar8; uVar5 = (ulong)((int)uVar5 + 1)) {
      lVar11 = lVar11 + *(long *)(param_2 + uVar5 * 8);
    }
    lVar9 = *(long *)(param_2 + uVar8 * 8);
    lVar6 = 0;
    if (param_4 != 0) {
      lVar6 = *(long *)(param_4 + uVar8 * 8);
    }
    if (lVar9 == 0) {
      *plVar7 = 0;
    }
    else {
      *plVar7 = lVar11;
    }
    uVar8 = uVar8 + 1;
    plVar7[2] = lVar9;
    plVar7[3] = lVar9 - lVar6;
    DAT_ffffff8008a86a58 = DAT_ffffff8008a86a58 + lVar9;
    DAT_ffffff8008a86a50 = DAT_ffffff8008a86a50 + (lVar9 - lVar6);
    plVar7 = plVar7 + 0xd0;
  } while (uVar8 != 3);
  lVar11 = 0;
  FUN_ffffff80080fcfec(&DAT_ffffff8008792ea8,DAT_ffffff8008a86a60,DAT_ffffff8008a86a50);
  uVar1 = DAT_ffffff8008a86a60;
  FUN_ffffff800806d8e8
            (&DAT_ffffff8008a86a68,s__pgdat_>kswapd_wait_ffffff8008792ec8,&DAT_ffffff8008ab1060);
  FUN_ffffff800806d8e8
            (&DAT_ffffff8008a86a80,s__pgdat_>pfmemalloc_wait_ffffff8008792ee0,&DAT_ffffff8008ab1060)
  ;
  FUN_ffffff800806d8e8
            (&DAT_ffffff8008a86ab8,s__pgdat_>kcompactd_wait_ffffff8008792ef8,&DAT_ffffff8008ab1060);
  DAT_ffffff8008a86b00 = 0;
  DAT_ffffff8008a86b02 = 0;
  puVar10 = &DAT_ffffff8008a856b8;
  FUN_ffffff800811f768(&DAT_ffffff8008a86b08);
  do {
    uVar5 = puVar10[4];
    uVar12 = puVar10[5];
    uVar14 = puVar10[2];
    uVar8 = uVar5;
    if (uVar12 + (uVar12 >> 4) < uVar5) {
      uVar8 = uVar12;
    }
    uVar8 = uVar8 * 0x40 + 0xfff >> 0xc;
    if (uVar12 < uVar8) {
      FUN_ffffff80080fcfec(&DAT_ffffff8008792f38,(&PTR_PTR_ffffff80086a5d10)[lVar11],uVar8,uVar12);
    }
    else {
      uVar12 = uVar12 - uVar8;
      if (uVar8 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff8008792f10,(&PTR_PTR_ffffff80086a5d10)[lVar11]);
      }
    }
    if ((lVar11 == 0) && (DAT_ffffff8008894d00 < uVar12)) {
      uVar12 = uVar12 - DAT_ffffff8008894d00;
      FUN_ffffff80080fcfec(&DAT_ffffff8008792f70,&DAT_ffffff8008792f68);
    }
    puVar13 = (&PTR_PTR_ffffff80086a5d10)[lVar11];
    lVar6 = puVar10[5];
    *(undefined2 *)(puVar10 + 0x99) = 0;
    *(undefined2 *)((long)puVar10 + 0x4ca) = 0;
    *puVar10 = &DAT_ffffff8008a85680;
    puVar10[1] = &DAT_ffffff8008980cf8;
    DAT_ffffff8008894d08 = DAT_ffffff8008894d08 + uVar12;
    DAT_ffffff8008894d10 = DAT_ffffff8008894d10 + uVar12;
    puVar10[3] = uVar12;
    puVar10[6] = puVar13;
    if (lVar6 != 0) {
      uVar3 = FUN_ffffff8008105d68(uVar12);
      FUN_ffffff80080fcfec(&DAT_ffffff8008792f98,puVar13,lVar6,uVar3);
    }
    if (uVar5 != 0) {
      iVar4 = FUN_ffffff8008889eb8(puVar10 + -7,uVar14,uVar5);
      if (iVar4 != 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800888a1f4);
        (*pcVar2)();
      }
      FUN_ffffff8008889da8(uVar5,uVar1,lVar11,uVar14,0);
    }
    lVar11 = lVar11 + 1;
    puVar10 = puVar10 + 0xd0;
  } while (lVar11 != 3);
  return;
}

