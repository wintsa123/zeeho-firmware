// 功能：功能未能确认；可见触发软件断点、计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff800814bbf8
// address: 0xffffff800814bbf8
// body: available
// range: 0xffffff800814bbf8-0xffffff800814bc9b inclusive
// range: 0xffffff800814bca0-0xffffff800814bd63 inclusive
// range: 0xffffff800814bd68-0xffffff800814bd8b inclusive
// range: 0xffffff800814bd90-0xffffff800814bd9f inclusive
// range: 0xffffff800814bdb0-0xffffff800814bdc3 inclusive
// range: 0xffffff800814bdc8-0xffffff800814bdf3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800814bbf8(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  code *pcVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  undefined **ppuVar12;
  
  FUN_ffffff8008014090();
  if (param_1 != (undefined8 *)0x0) {
    FUN_ffffff8008681820(&DAT_ffffff80089e6420);
    FUN_ffffff8008681820(&DAT_ffffff80089e63f8);
    lVar9 = param_1[0xb];
    plVar11 = (long *)param_1[0xc];
    *(long **)(lVar9 + 8) = plVar11;
    *plVar11 = lVar9;
    param_1[0xb] = &DAT_dead000000000100;
    param_1[0xc] = &DAT_dead000000000200;
    lVar9 = param_1[4];
    if ((lVar9 == 0) || (lVar9 + 0x1f8 != *(long *)(lVar9 + 0x1f8))) {
      FUN_ffffff8008681908(&DAT_ffffff80089e63f8);
    }
    else {
      FUN_ffffff8008681908(&DAT_ffffff80089e63f8);
      FUN_ffffff800836fee0(param_1[4],&PTR_DAT_ffffff80089e6448);
    }
    FUN_ffffff8008681908(&DAT_ffffff80089e6420);
    while (param_1 != (undefined8 *)*param_1) {
      plVar11 = (long *)*param_1;
      if ((int)plVar11[4] == 0) {
        lVar9 = param_1[4];
        lVar3 = param_1[5];
        lVar1 = plVar11[2];
        lVar4 = plVar11[3];
        if ((lVar9 == 0) ||
           (ppuVar12 = *(undefined ***)(lVar9 + 0x218), ppuVar12 == (undefined **)0x0)) {
          ppuVar12 = &PTR_FUN_ffffff80089c80f8;
          uVar5 = daif;
          uVar7 = (uint)uVar5;
        }
        else {
          uVar5 = daif;
          uVar7 = (uint)uVar5;
        }
        if ((uVar7 >> 7 & 1) != 0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800814bda0);
          (*pcVar6)();
        }
        iVar8 = 0;
        uVar10 = lVar3 - 1U >> 0xc;
        if (uVar10 != 0) {
          iVar8 = 0x40 - (int)LZCOUNT(uVar10);
        }
        iVar8 = FUN_ffffff800838ea58(lVar9,iVar8,lVar1);
        if ((iVar8 == 0) && ((code *)ppuVar12[1] != (code *)0x0 && lVar1 != 0)) {
          (*(code *)ppuVar12[1])(lVar9,lVar3,lVar1,lVar4,0);
        }
      }
      else if (param_1[4] == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087968c8,param_1 + 7,plVar11[2]);
      }
      else {
        FUN_ffffff8008371618
                  (param_1[4],s_dma_pool_destroy__s___p_busy_ffffff80087968a8,param_1 + 7,plVar11[2]
                  );
      }
      lVar9 = *plVar11;
      plVar2 = (long *)plVar11[1];
      *(long **)(lVar9 + 8) = plVar2;
      *plVar2 = lVar9;
      *plVar11 = (long)&DAT_dead000000000100;
      plVar11[1] = (long)&DAT_dead000000000200;
      FUN_ffffff8008151e68(plVar11);
    }
    FUN_ffffff8008151e68(param_1);
  }
  return;
}

