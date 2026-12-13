// 功能：功能未能确认；函数体调用了 FUN_ffffff80082153d0、FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff8008220e10
// address: 0xffffff8008220e10
// body: available
// range: 0xffffff8008220e10-0xffffff8008220fdb inclusive
// range: 0xffffff8008220fe0-0xffffff8008221003 inclusive
// range: 0xffffff8008221008-0xffffff80082210ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008220e10(long param_1,int *param_2)

{
  undefined4 uVar1;
  long lVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  iVar4 = *param_2;
  iVar7 = param_2[1];
  iVar5 = iVar4 + iVar7;
  if (iVar5 < *(int *)(param_1 + 0xa68)) {
    uVar1 = 0;
    iVar8 = iVar5;
  }
  else {
    uVar1 = FUN_ffffff80082153d0(param_1,iVar5);
    iVar8 = 0;
    iVar4 = *param_2;
    iVar7 = param_2[1];
  }
  uVar9 = param_2[2];
  if ((uVar9 >> 5 & 1) == 0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087a19b0,param_2[3],iVar4,iVar7,*(int *)(param_1 + 0x984) - iVar5,iVar5,
               uVar1,iVar8,(int)((ulong)(long)iVar5 / 0x10a0),uVar9);
  }
  else {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087a1968,param_2[3],iVar4,iVar7,*(int *)(param_1 + 0x984) - iVar5,iVar5,
               uVar9,iVar8);
  }
  uVar9 = param_2[2];
  if ((uVar9 >> 4 & 1) == 0) {
    if ((uVar9 >> 5 & 1) == 0) {
      pcVar3 = (char *)0x0;
      if ((uVar9 & 0xf) < 6) {
        pcVar3 = (&PTR_s_de_ffffff80088228c8_8_ffffff80086ba3d8)[uVar9 & 0xf];
      }
    }
    else if ((uVar9 & 0xf) == 2) {
      pcVar3 = s_dirty_index_ffffff80087a1958;
    }
    else if ((uVar9 & 0xf) == 6) {
      pcVar3 = s_freeable_index_ffffff80087a1948;
    }
    else {
      pcVar3 = s_extfrag_index_ffffff8008793e18 + 8;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff800878e3b8,pcVar3);
  }
  else if ((uVar9 >> 5 & 1) == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087a1a30);
  }
  else {
    FUN_ffffff80080fcfec(&DAT_ffffff80087a1a20);
  }
  lVar2 = FUN_ffffff8008277c00(param_1 + 0x350);
  do {
    if (lVar2 == 0) {
      if (param_2[3] == *(int *)(param_1 + 0xbd8)) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087a1a60);
      }
      FUN_ffffff80080fcfec(&LAB_ffffff80087a1a70);
      return;
    }
    if (*(int *)(lVar2 + -0x20) == param_2[3]) {
      iVar5 = *(int *)(param_1 + 0x364);
      lVar10 = 0;
      bVar6 = false;
      if (0 < iVar5) {
        do {
          uVar9 = (uint)lVar10;
          if ((*(long *)(param_1 + 0x368) != 0) &&
             (param_2[3] == *(int *)(*(long *)(param_1 + 0x368) + (long)(int)uVar9 * 0xd8 + 0x10)))
          {
            pcVar3 = s_unknown_journal_head_ffffff80087a0658;
            if (uVar9 < 3) {
              pcVar3 = (&PTR_s_w_ffffff80088228ea_0xe_ffffff80086ba330)[lVar10];
            }
            FUN_ffffff80080fcfec(&DAT_ffffff80087a1a38,pcVar3);
            bVar6 = true;
            iVar5 = *(int *)(param_1 + 0x364);
          }
          lVar10 = lVar10 + 1;
        } while ((int)(uVar9 + 1) < iVar5);
        if (bVar6) goto LAB_ffffff8008220eb8;
      }
      if (*(uint *)(lVar2 + -0x18) < 3) {
        pcVar3 = (&PTR_s_w_ffffff80088228ea_0xe_ffffff80086ba330)[*(uint *)(lVar2 + -0x18)];
      }
      else {
        pcVar3 = s_unknown_journal_head_ffffff80087a0658;
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087a1a48,pcVar3);
    }
LAB_ffffff8008220eb8:
    lVar2 = FUN_ffffff8008277dd0(lVar2);
  } while( true );
}

