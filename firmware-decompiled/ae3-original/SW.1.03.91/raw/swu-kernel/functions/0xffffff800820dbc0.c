// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800820dbc0
// address: 0xffffff800820dbc0
// body: available
// range: 0xffffff800820dbc0-0xffffff800820ddf3 inclusive
// range: 0xffffff800820ddf8-0xffffff800820de53 inclusive
// range: 0xffffff800820de58-0xffffff800820de83 inclusive
// range: 0xffffff800820de88-0xffffff800820deb3 inclusive
// range: 0xffffff800820deb8-0xffffff800820dee3 inclusive
// range: 0xffffff800820dee8-0xffffff800820dfe3 inclusive
// range: 0xffffff800820dfe8-0xffffff800820e013 inclusive
// range: 0xffffff800820e018-0xffffff800820e043 inclusive
// range: 0xffffff800820e048-0xffffff800820e073 inclusive
// range: 0xffffff800820e078-0xffffff800820e0a3 inclusive
// range: 0xffffff800820e0a8-0xffffff800820e0d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800820dbc0(long param_1,uint *param_2)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  if ((*param_2 >> 7 & 0x1fff) < 0x1001) {
    if (4 < *(byte *)((long)param_2 + 2) >> 4) goto LAB_ffffff800820df20;
LAB_ffffff800820dc00:
    if (0x4000 < ((ushort)param_2[1] & 0x7fff)) goto LAB_ffffff800820df58;
LAB_ffffff800820dc10:
    uVar3 = *param_2;
  }
  else {
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_release_budget_ffffff80086b9b70,0x216,
               *(undefined4 *)(lVar1 + 0x408));
    FUN_ffffff8008271810();
    if (*(byte *)((long)param_2 + 2) >> 4 < 5) goto LAB_ffffff800820dc00;
LAB_ffffff800820df20:
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_release_budget_ffffff80086b9b70,0x217,
               *(undefined4 *)(lVar1 + 0x408));
    FUN_ffffff8008271810();
    if (((ushort)param_2[1] & 0x7fff) < 0x4001) goto LAB_ffffff800820dc10;
LAB_ffffff800820df58:
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_release_budget_ffffff80086b9b70,0x218,
               *(undefined4 *)(lVar1 + 0x408));
    FUN_ffffff8008271810();
    uVar3 = *param_2;
  }
  if ((uVar3 & 0x380) != 0) {
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_release_budget_ffffff80086b9b70,0x219,
               *(undefined4 *)(lVar1 + 0x408));
    FUN_ffffff8008271810();
  }
  if ((param_2[1] & 7) != 0) {
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_release_budget_ffffff80086b9b70,0x21a,
               *(undefined4 *)(lVar1 + 0x408));
    FUN_ffffff8008271810();
  }
  bVar2 = (byte)*param_2;
  if ((bVar2 >> 1 & 1) == 0) {
    if ((int)param_2[2] < 0) {
      lVar1 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_release_budget_ffffff80086b9b70,0x21c,
                 *(undefined4 *)(lVar1 + 0x408));
      FUN_ffffff8008271810();
    }
    if ((int)param_2[3] < 0) {
      lVar1 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_release_budget_ffffff80086b9b70,0x21d,
                 *(undefined4 *)(lVar1 + 0x408));
      FUN_ffffff8008271810();
    }
    if ((int)param_2[4] < 0) {
      lVar1 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_release_budget_ffffff80086b9b70,0x21e,
                 *(undefined4 *)(lVar1 + 0x408));
      FUN_ffffff8008271810();
    }
    bVar2 = (byte)*param_2;
    if ((bVar2 >> 1 & 1) == 0) {
      uVar3 = param_2[3];
      goto LAB_ffffff800820dc54;
    }
  }
  iVar5 = 0;
  if ((bVar2 >> 6 & 1) != 0) {
    iVar5 = *(int *)(param_1 + 0xa34);
  }
  if ((bVar2 >> 2 & 1) != 0) {
    iVar5 = iVar5 + *(int *)(param_1 + 0xa30);
  }
  if ((bVar2 >> 4 & 1) != 0) {
    iVar5 = iVar5 + *(int *)(param_1 + 0xa38);
  }
  iVar6 = 0;
  uVar3 = (*param_2 >> 7 & 0x1fff) + iVar5;
  param_2[3] = uVar3;
  if ((bVar2 >> 3 & 1) != 0) {
    iVar6 = *(int *)(param_1 + 0xa30);
  }
  if ((*(byte *)((long)param_2 + 2) & 0xf0) != 0) {
    iVar6 = iVar6 + (*(int *)(param_1 + 0xa34) <<
                    (ulong)((*(byte *)((long)param_2 + 2) >> 4) - 1 & 0x1f));
  }
  if ((bVar2 >> 5 & 1) != 0) {
    iVar6 = iVar6 + *(int *)(param_1 + 0xa38);
  }
  bVar2 = (byte)*param_2;
  param_2[4] = ((ushort)param_2[1] & 0x7fff) + iVar6;
  param_2[2] = ((bVar2 >> 6 & 1) + (bVar2 >> 2 & 1) + (bVar2 >> 4 & 1)) * *(int *)(param_1 + 0xa54);
LAB_ffffff800820dc54:
  if ((uVar3 != 0) || (param_2[4] != 0)) {
    *(byte *)(param_1 + 0xa2c) = *(byte *)(param_1 + 0xa2c) & 0xfc;
    DataMemoryBarrier(2,2);
    FUN_ffffff8008683b40(param_1 + 0x9c0);
    lVar7 = *(long *)(param_1 + 0xa00) - (long)(int)param_2[2];
    *(long *)(param_1 + 0xa00) = lVar7;
    uVar3 = *(uint *)(param_1 + 0x990);
    lVar1 = (long)(int)param_2[2] + *(long *)(param_1 + 0xa18);
    *(long *)(param_1 + 0xa18) = lVar1;
    lVar4 = *(long *)(param_1 + 0xa08) - (long)(int)param_2[3];
    *(long *)(param_1 + 0xa08) = lVar4;
    iVar5 = 0;
    if ((ulong)uVar3 != 0) {
      iVar5 = (int)((((lVar7 + lVar1 + *(long *)(param_1 + 0xa20)) * 3 + (long)(int)uVar3) - 1U) /
                   (ulong)uVar3);
    }
    iVar5 = iVar5 + 1;
    if (iVar5 < 2) {
      iVar5 = 2;
    }
    uVar3 = param_2[4];
    *(int *)(param_1 + 0xa28) = iVar5;
    *(long *)(param_1 + 0xa10) = *(long *)(param_1 + 0xa10) - (long)(int)uVar3;
    if (lVar7 < 0) {
      lVar1 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_release_budget_ffffff80086b9b70,0x234,
                 *(undefined4 *)(lVar1 + 0x408));
      FUN_ffffff8008271810();
      lVar4 = *(long *)(param_1 + 0xa08);
    }
    if (lVar4 < 0) {
      lVar1 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_release_budget_ffffff80086b9b70,0x235,
                 *(undefined4 *)(lVar1 + 0x408));
      FUN_ffffff8008271810();
    }
    if (*(long *)(param_1 + 0xa10) < 0) {
      lVar1 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_release_budget_ffffff80086b9b70,0x236,
                 *(undefined4 *)(lVar1 + 0x408));
      FUN_ffffff8008271810();
    }
    if (*(int *)(param_1 + 0x944) <= *(int *)(param_1 + 0xa28)) {
      lVar1 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_release_budget_ffffff80086b9b70,0x237,
                 *(undefined4 *)(lVar1 + 0x408));
      FUN_ffffff8008271810();
    }
    if ((*(ulong *)(param_1 + 0xa00) & 7) != 0) {
      lVar1 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_release_budget_ffffff80086b9b70,0x238,
                 *(undefined4 *)(lVar1 + 0x408));
      FUN_ffffff8008271810();
    }
    if ((*(ulong *)(param_1 + 0xa08) & 7) != 0) {
      lVar1 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_release_budget_ffffff80086b9b70,0x239,
                 *(undefined4 *)(lVar1 + 0x408));
      FUN_ffffff8008271810();
    }
    if ((*(ulong *)(param_1 + 0xa10) & 7) != 0) {
      lVar1 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_release_budget_ffffff80086b9b70,0x23a,
                 *(undefined4 *)(lVar1 + 0x408));
      FUN_ffffff8008271810();
    }
    FUN_ffffff8008683fb8(param_1 + 0x9c0);
  }
  return;
}

