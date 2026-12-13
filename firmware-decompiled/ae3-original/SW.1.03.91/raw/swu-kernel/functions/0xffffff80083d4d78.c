// 功能：功能未能确认；通过 param_1 + 0x5f0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80083d4d78
// address: 0xffffff80083d4d78
// body: available
// range: 0xffffff80083d4d78-0xffffff80083d4f33 inclusive
// range: 0xffffff80083d4f38-0xffffff80083d5037 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80083d4d78(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  code *pcVar9;
  long lVar10;
  
  lVar10 = param_1 + -0x28;
  FUN_ffffff8008014090();
  iVar1 = *(int *)(param_1 + 0x498);
  iVar2 = *(int *)(param_1 + 0x4dc);
  if ((int)((ulong)((long)*(int *)(param_1 + 0x468) * *(long *)(param_1 + 0x470)) >>
           ((ulong)*(uint *)(param_1 + 0x4bc) & 0x3f)) < param_2) {
    uVar5 = 0xffffffea;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c4b40,s_aw_rawnand_chip_block_markbad_ffffff80086f3d08,param_2);
LAB_ffffff80083d4f58:
    FUN_ffffff80083d4cb0(param_1,param_2,1);
    return uVar5;
  }
  iVar3 = param_2 << (ulong)(*(uint *)(param_1 + 0x4cc) & 0x1f);
  lVar7 = FUN_ffffff8008150d68((long)iVar1,0x24080c0);
  if (lVar7 == 0) {
    uVar5 = 0xfffffff4;
    FUN_ffffff80080fcfec(&DAT_ffffff80087c4b80,s_aw_rawnand_chip_block_markbad_ffffff80086f3d08);
    goto LAB_ffffff80083d4f58;
  }
  lVar8 = FUN_ffffff8008150d68((long)iVar2,0x24080c0);
  if (lVar8 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087c4bb0,s_aw_rawnand_chip_block_markbad_ffffff80086f3d08);
    FUN_ffffff80083d4cb0(param_1,param_2,1);
    FUN_ffffff8008151e68(lVar7);
    return 0xfffffff4;
  }
  iVar4 = (**(code **)(param_1 + 0x5f0))(param_1,iVar3);
  if (iVar4 != 0) {
    uVar5 = 0xfffffffb;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c3d08,s_aw_rawnand_chip_block_markbad_ffffff80086f3d08,param_2);
    goto LAB_ffffff80083d4e94;
  }
  iVar4 = *(int *)(param_1 + 0x4ec);
  if (iVar4 == 1) {
LAB_ffffff80083d4eec:
    pcVar9 = *(code **)(param_1 + 0x600);
  }
  else {
    if (iVar4 != 2) {
      if (iVar4 == 0x11) {
        uVar5 = (**(code **)(param_1 + 0x600))(param_1,lVar10,lVar7,iVar1,lVar8,iVar2,iVar3);
        iVar3 = iVar3 + 1;
        pcVar9 = *(code **)(param_1 + 0x600);
      }
      else {
        if (iVar4 != 0x22) {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087c4be0,s_aw_rawnand_chip_block_markbad_ffffff80086f3d08);
          goto LAB_ffffff80083d4eec;
        }
        iVar3 = iVar3 + *(int *)(param_1 + 0x4d4);
        uVar5 = (**(code **)(param_1 + 0x600))(param_1,lVar10,lVar7,iVar1,lVar8,iVar2,iVar3);
        pcVar9 = *(code **)(param_1 + 0x600);
        iVar3 = iVar3 + -1;
      }
      uVar6 = (*pcVar9)(param_1,lVar10,lVar7,iVar1,lVar8,iVar2,iVar3);
      uVar5 = uVar5 | uVar6;
      goto LAB_ffffff80083d4e94;
    }
    iVar3 = iVar3 + *(int *)(param_1 + 0x4d4);
    pcVar9 = *(code **)(param_1 + 0x600);
  }
  uVar5 = (*pcVar9)(param_1,lVar10,lVar7,iVar1,lVar8,iVar2,iVar3);
LAB_ffffff80083d4e94:
  FUN_ffffff80083d4cb0(param_1,param_2,1);
  FUN_ffffff8008151e68(lVar7);
  FUN_ffffff8008151e68(lVar8);
  return uVar5;
}

