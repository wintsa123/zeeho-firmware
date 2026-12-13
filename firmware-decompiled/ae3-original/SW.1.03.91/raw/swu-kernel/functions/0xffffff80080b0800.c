// 功能：功能未能确认；函数体调用了 FUN_ffffff800867ff68、FUN_ffffff8008278a58。
// rea decompile_all
// name: FUN_ffffff80080b0800
// address: 0xffffff80080b0800
// body: available
// range: 0xffffff80080b0800-0xffffff80080b08d3 inclusive
// range: 0xffffff80080b08d8-0xffffff80080b09df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80080b0800
                (uint param_1,long *param_2,undefined1 *param_3,undefined8 param_4,
                undefined8 param_5,uint *param_6)

{
  int iVar1;
  undefined8 *puVar2;
  ulong *puVar3;
  uint uVar4;
  ulong uVar5;
  long *plVar6;
  undefined **ppuVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  lVar8 = sp_el0;
  *(int *)(lVar8 + 0x10) = *(int *)(lVar8 + 0x10) + 1;
  ppuVar7 = (undefined **)
            PTR_s_0xb6___SEND_VOLUME_TAG_______0xe_ffffff8008a560d8_0xa08_ffffff80089d6ae0;
  do {
    if (ppuVar7 == &PTR_s_0xb6___SEND_VOLUME_TAG_______0xe_ffffff8008a560d8_0xa08_ffffff80089d6ae0)
    {
      puVar2 = (undefined8 *)sp_el0;
      iVar1 = *(int *)(puVar2 + 2);
      *(int *)(puVar2 + 2) = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (((uint)*puVar2 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      return 0xffffffde;
    }
    if (*(int *)(ppuVar7 + -1) != 3) {
      plVar6 = (long *)ppuVar7[0x47];
      if (param_1 < *(uint *)(plVar6 + 1)) {
        lVar8 = (ulong)param_1 * 0x18;
        *param_2 = *(long *)(*plVar6 + lVar8 + 8);
        *param_3 = *(undefined1 *)(*plVar6 + lVar8 + 4);
        FUN_ffffff8008278a58(param_4,plVar6[2] + (ulong)*(uint *)(*plVar6 + lVar8),0x80);
        FUN_ffffff8008278a58(param_5,ppuVar7 + 2,0x38);
        lVar8 = *param_2;
        if (ppuVar7 + -1 == (undefined **)0x0) {
          plVar6 = (long *)FUN_ffffff80082857a8
                                     (param_4,0xffffff80087ff798,3999,0x10,FUN_ffffff80080aba90);
        }
        else {
          plVar6 = (long *)FUN_ffffff80082857a8
                                     (param_4,ppuVar7[0x19],*(undefined4 *)(ppuVar7 + 0x1b),0x10,
                                      FUN_ffffff80080aba90);
        }
        if (plVar6 == (long *)0x0) {
          uVar4 = 0;
        }
        else {
          uVar4 = (uint)(*plVar6 == lVar8);
        }
        *param_6 = uVar4;
        puVar3 = (ulong *)sp_el0;
        iVar1 = (int)puVar3[2] + -1;
        *(int *)(puVar3 + 2) = iVar1;
        if (iVar1 != 0) {
          return 0;
        }
        uVar5 = *puVar3 >> 1 & 1;
        if ((int)uVar5 == 0) {
          return uVar5;
        }
        FUN_ffffff800867ff68();
        return 0;
      }
      param_1 = param_1 - *(uint *)(plVar6 + 1);
    }
    ppuVar7 = (undefined **)*ppuVar7;
  } while( true );
}

