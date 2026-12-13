// 功能：功能未能确认；可见将 1 写入 lVar7 偏移 0x70 处的操作。
// rea decompile_all
// name: FUN_ffffff80082e4ec0
// address: 0xffffff80082e4ec0
// body: available
// range: 0xffffff80082e4ec0-0xffffff80082e50bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082e4ec0(long param_1)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_28 [40];
  
  FUN_ffffff8008014090();
  if ((param_1 == 0) || (iVar4 = (**(code **)(param_1 + 0x78))(param_1), iVar4 == 0)) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_rtwb_wait_finish_ffffff80086ce5b8,0x387);
    FUN_ffffff80080fcfec(&DAT_ffffff80087ae548);
    uVar6 = 0xffffffff;
  }
  else {
    lVar8 = *(long *)(param_1 + 0x30);
    if ((lVar8 == 0) || (*(int *)(lVar8 + 0x3c) != 0x40)) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_rtwb_wait_finish_ffffff80086ce5b8,0x38e);
      FUN_ffffff80080fcfec(&DAT_ffffff80087af0a8);
      uVar6 = 0xffffffff;
    }
    else {
      lVar7 = *(long *)(lVar8 + 0xd0);
      if (lVar7 == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_rtwb_wait_finish_ffffff80086ce5b8,0x393);
        FUN_ffffff80080fcfec(&DAT_ffffff80087af0e0);
        uVar6 = 0xffffffff;
      }
      else {
        FUN_ffffff80082f5888(*(undefined4 *)(lVar8 + 0x30),1);
        if (*(int *)(lVar7 + 0x70) == 1) {
LAB_ffffff80082e4fc8:
          uVar6 = 0;
        }
        else {
          lVar1 = lVar7 + 0x58;
          lVar5 = 0x19;
          FUN_ffffff800806dd28(auStack_28,0);
          FUN_ffffff800806df28(lVar1,auStack_28,2);
          bVar3 = false;
          bVar2 = *(int *)(lVar7 + 0x70) == 1;
          do {
            if (bVar2 || bVar3) {
              FUN_ffffff800806dd70(lVar1,auStack_28);
              if (0 < (int)lVar5) goto LAB_ffffff80082e4fc8;
              uVar6 = 0xffffffff;
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087aa470,s_disp_rtwb_wait_finish_ffffff80086ce5b8,0x39e);
              FUN_ffffff80080fcfec(&DAT_ffffff80087af0f8);
              *(undefined4 *)(lVar7 + 0x70) = 1;
              FUN_ffffff800806db08(lVar1,3,1,0);
              goto LAB_ffffff80082e4fa8;
            }
            lVar5 = FUN_ffffff8008682bc0(lVar5);
            FUN_ffffff800806df28(lVar1,auStack_28,2);
            bVar2 = *(int *)(lVar7 + 0x70) == 1;
            bVar3 = lVar5 == 0;
          } while (!bVar2 || !bVar3);
          uVar6 = 0;
          FUN_ffffff800806dd70(lVar1,auStack_28);
        }
LAB_ffffff80082e4fa8:
        FUN_ffffff80082f5888(*(undefined4 *)(lVar8 + 0x30),0);
      }
    }
  }
  return uVar6;
}

