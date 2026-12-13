// 功能：功能未能确认；函数体调用了 FUN_ffffff80080fcfec、FUN_ffffff8008271810。
// rea decompile_all
// name: FUN_ffffff800821f67c
// address: 0xffffff800821f67c
// body: available
// range: 0xffffff800821f67c-0xffffff800821f67f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800821f67c(long param_1,ushort *param_2)

{
  long lVar1;
  ulong uVar2;
  undefined *puVar3;
  int iVar4;
  ulong uVar5;
  undefined4 uStack_18;
  undefined4 uStack_14;
  ulong uStack_10;
  long lStack_8;
  
  FUN_ffffff8008014090();
  uStack_10 = 0;
  lStack_8 = 0;
  FUN_ffffff80080fcfec(&DAT_ffffff80087a0688);
  FUN_ffffff80080fcfec(&DAT_ffffff80087a06a0,*(undefined8 *)(param_2 + 0x1c));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a06b8,*(undefined8 *)(param_2 + 0x24));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a06d0,*(undefined4 *)(param_2 + 0x20));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a06e8,*(undefined4 *)(param_2 + 2));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a0700,*(undefined4 *)(param_2 + 4));
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087a0718,*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087a0738,*(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34));
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087a0758,*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a0778,*(undefined8 *)(param_2 + 0x114));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a0790,*(undefined4 *)(param_2 + 0x11c));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a07a8,*(undefined4 *)(param_2 + 0x11e));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a07c0,*(undefined4 *)(param_2 + 0x120));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a07d8,(byte)param_2[0x122] & 1);
  FUN_ffffff80080fcfec(&DAT_ffffff80087a07f0,(byte)param_2[0x122] >> 1 & 1);
  FUN_ffffff80080fcfec(&DAT_ffffff80087a0808,(byte)param_2[0x122] >> 2 & 1);
  FUN_ffffff80080fcfec(&DAT_ffffff80087a0820,*(undefined8 *)(param_2 + 0x13c));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a0838,*(undefined8 *)(param_2 + 0x140));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a0850,*(undefined4 *)(param_2 + 0x144));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a0868,(byte)param_2[0x122] >> 3 & 3);
  FUN_ffffff80080fcfec(&DAT_ffffff80087a0880,*(undefined8 *)(param_2 + 0x148));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a0898,*(undefined8 *)(param_2 + 0x14c));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a08b0,*(undefined4 *)(param_2 + 0x150));
  if ((*param_2 & 0xf000) == 0x4000) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087a08c8);
    if (*(int *)(param_1 + 1000) != 1) {
      lVar1 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_dump_inode_ffffff80086ba348,0x116,
                 *(undefined4 *)(lVar1 + 0x408));
      FUN_ffffff8008271810();
    }
    uStack_18 = (undefined4)*(undefined8 *)(param_2 + 0x1c);
    uStack_14 = 0x40000000;
    uVar5 = 0;
    iVar4 = 2;
    while( true ) {
      uVar2 = FUN_ffffff8008205f70(param_1,&uStack_18,&uStack_10);
      puVar3 = &DAT_ffffff80087a0670;
      if (0xfffffffffffff000 < uVar2) break;
      if (*(byte *)(uVar2 + 0x31) < 7) {
        puVar3 = (&PTR_PTR_ffffff80086ba360)[*(byte *)(uVar2 + 0x31)];
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087a08f8,iVar4,uVar2 + 0x38,puVar3);
      uStack_10 = (ulong)CONCAT24(*(undefined2 *)(uVar2 + 0x32),(undefined4)uStack_10);
      lStack_8 = uVar2 + 0x38;
      FUN_ffffff8008151e68(uVar5);
      uStack_18 = *(undefined4 *)(uVar2 + 0x18);
      uStack_14 = *(undefined4 *)(uVar2 + 0x1c);
      uVar5 = uVar2;
      iVar4 = iVar4 + 1;
    }
    if (uVar2 != 0xfffffffffffffffe) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087a08e8,uVar2);
    }
    FUN_ffffff8008151e68(uVar5);
  }
  return;
}

