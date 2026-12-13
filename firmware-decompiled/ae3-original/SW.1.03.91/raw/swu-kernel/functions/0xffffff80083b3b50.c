// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80083b3b50
// address: 0xffffff80083b3b50
// body: available
// range: 0xffffff80083b3b50-0xffffff80083b3ba3 inclusive
// range: 0xffffff80083b3ba8-0xffffff80083b3bfb inclusive
// range: 0xffffff80083b3c14-0xffffff80083b3cbb inclusive
// range: 0xffffff80083b3cc0-0xffffff80083b3ccb inclusive
// range: 0xffffff80083b3cd0-0xffffff80083b3cdf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80083b3b50(ulong *param_1,int param_2,ulong *param_3,ulong *param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  code *pcVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  
  FUN_ffffff8008014090();
  uVar2 = daif;
  if (((uint)uVar2 >> 7 & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80083b3ccc);
    (*pcVar4)();
  }
  if (param_2 < 1) {
    uVar5 = 0;
    uVar6 = *param_3;
    if (param_2 == 0) goto LAB_ffffff80083b3bdc;
  }
  else {
    uVar6 = *param_3;
    if (*(uint *)((long)param_1 + 0xc) <= uVar6) {
      iVar8 = 0;
      uVar5 = (ulong)*(uint *)((long)param_1 + 0xc);
      while( true ) {
        iVar8 = iVar8 + 1;
        param_1 = (ulong *)FUN_ffffff800827fcd8(param_1);
        if (param_2 == iVar8) break;
        uVar6 = *param_3;
        uVar7 = *(uint *)((long)param_1 + 0xc) + uVar5;
        if (uVar6 < uVar7) goto LAB_ffffff80083b3c18;
        uVar5 = uVar7;
      }
      uVar6 = *param_3;
LAB_ffffff80083b3bdc:
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087bfa60,s_scsi_kmap_atomic_sg_ffffff80086f20e8,uVar5,uVar6,param_2);
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80083b3bfc);
      (*pcVar4)();
    }
    uVar5 = 0;
  }
LAB_ffffff80083b3c18:
  uVar5 = ((uint)param_1[1] + uVar6) - uVar5;
  *param_3 = uVar5;
  lVar3 = DAT_ffffff80087f04b0;
  uVar7 = 0x1000 - (uVar5 & 0xfff);
  uVar6 = *param_1;
  *param_3 = uVar5 & 0xfff;
  if (uVar7 < *param_4) {
    *param_4 = uVar7;
  }
  lVar1 = sp_el0;
  *(int *)(lVar1 + 0x10) = *(int *)(lVar1 + 0x10) + 1;
  *(int *)(lVar1 + 0x7e8) = *(int *)(lVar1 + 0x7e8) + 1;
  return (((((long)((uVar6 & 0xfffffffffffffffc) + 0x4100000000 + (lVar3 >> 0xc) * 0x40) >> 6) -
           (lVar3 >> 0xc)) + (uVar5 >> 0xc)) * 0x40 - 0x4100000000 & 0x40ffffffff) << 6 |
         0xffffffc000000000;
}

