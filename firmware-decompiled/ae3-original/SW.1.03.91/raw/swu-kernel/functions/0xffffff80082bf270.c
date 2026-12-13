// 功能：功能未能确认；可见返回表达式 puVar5 + 2。
// rea decompile_all
// name: FUN_ffffff80082bf270
// address: 0xffffff80082bf270
// body: available
// range: 0xffffff80082bf270-0xffffff80082bf393 inclusive
// range: 0xffffff80082bf398-0xffffff80082bf403 inclusive
// range: 0xffffff80082bf408-0xffffff80082bf4f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_ffffff80082bf270(int param_1,undefined4 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  
  FUN_ffffff8008014090();
  puVar5 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x30);
  if (puVar5 == (undefined8 *)0x0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_ion_malloc_ffffff80086cac20,0x6a0);
    FUN_ffffff80080fcfec(&DAT_ffffff80087ab610,0x30);
  }
  else {
    FUN_ffffff8008681820(0xffffff8008abe388);
    uVar1 = _DAT_ffffff8008abe378;
    uVar7 = (ulong)(param_1 + 0xfff) & 0xfffff000;
    puVar5[4] = uVar7;
    if ((uVar1 == 0) || (0xfffffffffffff000 < uVar1)) {
      uVar8 = 0xffffffff;
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s___disp_ion_alloc_coherent_ffffff80086cac30,0x636)
      ;
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa4c8);
    }
    else {
      uVar7 = FUN_ffffff8008475680(uVar1,uVar7,0,1,3);
      puVar5[2] = uVar7;
      if ((uVar7 == 0) || (0xfffffffffffff000 < uVar7)) {
        uVar8 = 0xfffffffe;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087aa470,s___disp_ion_alloc_coherent_ffffff80086cac30,0x644);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ab658,*(undefined4 *)(puVar5 + 4),puVar5[2]);
      }
      else {
        uVar7 = FUN_ffffff8008474d40(uVar1,uVar7);
        puVar5[3] = uVar7;
        if ((uVar7 == 0) || (0xfffffffffffff000 < uVar7)) {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087aa470,s___disp_ion_alloc_coherent_ffffff80086cac30,0x649);
          FUN_ffffff80080fcfec(&DAT_ffffff80087ab680);
        }
        else {
          iVar4 = FUN_ffffff80082ca668();
          if (iVar4 == 2) {
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087aa470,s___disp_ion_alloc_coherent_ffffff80086cac30,0x64d);
            FUN_ffffff80080fcfec(&DAT_ffffff80087ab638,puVar5[3]);
          }
          FUN_ffffff8008474fe0(uVar1,puVar5[2]);
          lVar6 = FUN_ffffff80082d8748();
          puVar5[5] = lVar6;
          if (lVar6 != 0) {
            *param_2 = (int)*(undefined8 *)(lVar6 + 0x30);
            *puVar5 = &DAT_ffffff8008abe3b0;
            puVar2 = _DAT_ffffff8008abe3b8;
            puVar3 = puVar5;
            puVar5[1] = _DAT_ffffff8008abe3b8;
            _DAT_ffffff8008abe3b8 = puVar3;
            *puVar2 = puVar5;
            FUN_ffffff8008681908(0xffffff8008abe388);
            return puVar5 + 2;
          }
          FUN_ffffff80084745a0(uVar1,puVar5[2]);
        }
        uVar8 = 0xfffffff4;
        FUN_ffffff8008475748(uVar1,puVar5[2]);
      }
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_ion_malloc_ffffff80086cac20,0x6aa);
    FUN_ffffff80080fcfec(&DAT_ffffff80087ab6a0,uVar8);
    FUN_ffffff8008151e68(puVar5);
    FUN_ffffff8008681908(0xffffff8008abe388);
  }
  return (undefined8 *)0x0;
}

