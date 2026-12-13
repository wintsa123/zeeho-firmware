// 功能：功能未能确认；函数体调用了 FUN_ffffff8008093d78、FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff8008200650
// address: 0xffffff8008200650
// body: available
// range: 0xffffff8008200650-0xffffff80082007e3 inclusive
// range: 0xffffff80082007e8-0xffffff8008200813 inclusive
// range: 0xffffff8008200818-0xffffff800820083b inclusive
// range: 0xffffff8008200840-0xffffff800820086b inclusive
// range: 0xffffff8008200870-0xffffff800820092b inclusive
// range: 0xffffff8008200930-0xffffff800820095b inclusive
// range: 0xffffff8008200960-0xffffff800820098b inclusive
// range: 0xffffff8008200990-0xffffff8008200997 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008200650(long *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  lVar7 = *param_1;
  if ((*(byte *)(param_1 + 0x16) & 1) == 0) {
    *(byte *)(param_1 + 0x16) = *(byte *)(param_1 + 0x16) & 0xfd;
    FUN_ffffff8008093d78(param_1 + 0xe);
  }
  if (*(int *)((long)param_1 + 0x1c) == 0) {
    return 0;
  }
  if ((int)param_1[2] == -1) {
    return 0;
  }
  if ((*(uint *)(param_1 + 3) & 7) != 0) {
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_wbuf_sync_nolock_ffffff80086b9688,0x1f9,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
  }
  iVar5 = (int)param_1[4];
  if (*(int *)(lVar7 + 0x984) < iVar5 + *(int *)((long)param_1 + 0x14)) {
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_wbuf_sync_nolock_ffffff80086b9688,0x1fa,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
    iVar5 = (int)param_1[4];
  }
  if (iVar5 < *(int *)(lVar7 + 0x974)) {
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_wbuf_sync_nolock_ffffff80086b9688,0x1fb,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
    iVar5 = (int)param_1[4];
  }
  if (*(int *)(lVar7 + 0x97c) < iVar5) {
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_wbuf_sync_nolock_ffffff80086b9688,0x1fc,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
    iVar5 = (int)param_1[4];
  }
  iVar2 = *(int *)(lVar7 + 0x974);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = iVar5 / iVar2;
  }
  if (iVar5 != iVar3 * iVar2) {
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_wbuf_sync_nolock_ffffff80086b9688,0x1fd,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
  }
  if ((*(byte *)(lVar7 + 0x9a0) & 3) != 0) {
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_wbuf_sync_nolock_ffffff80086b9688,0x1fe,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
  }
  iVar5 = *(int *)(lVar7 + 0x97c);
  if (iVar5 <= *(int *)(lVar7 + 0x984) - *(int *)((long)param_1 + 0x14)) {
    iVar2 = *(int *)((long)param_1 + 0x14) + (int)param_1[4];
    iVar3 = 0;
    if (iVar5 != 0) {
      iVar3 = iVar2 / iVar5;
    }
    if (iVar2 != iVar3 * iVar5) {
      lVar4 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_wbuf_sync_nolock_ffffff80086b9688,0x200,
                 *(undefined4 *)(lVar4 + 0x408));
      FUN_ffffff8008271810();
    }
  }
  if ((*(byte *)(lVar7 + 0x9a0) >> 2 & 1) != 0) {
    return 0xffffffe2;
  }
  iVar5 = *(int *)((long)param_1 + 0x1c);
  uVar1 = *(int *)(lVar7 + 0x974) + -1 + iVar5 & -*(int *)(lVar7 + 0x974);
  iVar2 = uVar1 - iVar5;
  if (iVar2 != 0) {
    FUN_ffffff80082003a8(lVar7,param_1[1] + (long)iVar5,iVar2);
  }
  uVar6 = FUN_ffffff80081ffcb0
                    (lVar7,(int)param_1[2],param_1[1],*(undefined4 *)((long)param_1 + 0x14),uVar1);
  if ((int)uVar6 != 0) {
    return uVar6;
  }
  FUN_ffffff8008683b40(param_1 + 0xb);
  uVar1 = uVar1 + *(int *)((long)param_1 + 0x14);
  *(uint *)((long)param_1 + 0x14) = uVar1;
  iVar5 = *(int *)(lVar7 + 0x97c);
  iVar3 = *(int *)(lVar7 + 0x984) - uVar1;
  if (iVar5 <= iVar3) {
    if ((uVar1 & iVar5 - 1U) == 0) {
      *(int *)(param_1 + 4) = iVar5;
      goto LAB_ffffff80082007a0;
    }
    iVar3 = (uVar1 + (iVar5 - 1U) & -iVar5) - uVar1;
  }
  *(int *)(param_1 + 4) = iVar3;
  iVar5 = iVar3;
LAB_ffffff80082007a0:
  *(int *)(param_1 + 3) = iVar5;
  *(undefined4 *)((long)param_1 + 0x1c) = 0;
  *(undefined4 *)((long)param_1 + 0xb4) = 0;
  FUN_ffffff8008683fb8(param_1 + 0xb);
  if ((code *)param_1[5] == (code *)0x0) {
    return 0;
  }
  uVar6 = (*(code *)param_1[5])
                    (lVar7,(int)param_1[2],*(int *)(lVar7 + 0x984) - *(int *)((long)param_1 + 0x14),
                     iVar2);
  return uVar6;
}

