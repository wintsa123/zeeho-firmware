// 功能：功能未能确认；检查 uVar5 与掩码 0xe0000000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008206700
// address: 0xffffff8008206700
// body: available
// range: 0xffffff8008206700-0xffffff800820681b inclusive
// range: 0xffffff8008206820-0xffffff80082068df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008206700(long param_1,ushort *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  long local_8;
  
  FUN_ffffff8008014090();
  if (((*param_2 & 0xf000) == 0x8000) &&
     (((DAT_ffffff8008abc780 & 1) != 0 || ((*(byte *)(*(long *)(param_1 + 0xe28) + 0xf4) & 1) != 0))
     )) {
    uVar6 = *(undefined8 *)(param_2 + 0x1c);
    uVar5 = param_3 + 0xfff >> 0xc;
    local_10 = (int)uVar6;
    if ((uVar5 & 0xe0000000) != 0) {
      lVar1 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_data_key_init_ffffff80086b98c0,0x119,
                 *(undefined4 *)(lVar1 + 0x408));
      FUN_ffffff8008271810();
      local_10 = (int)*(undefined8 *)(param_2 + 0x1c);
    }
    lVar1 = param_1 + 1000;
    local_14 = (uint)uVar5 | 0x20000000;
    uStack_c = 0x3fffffff;
    local_18 = (int)uVar6;
    FUN_ffffff8008681820(lVar1);
    iVar3 = FUN_ffffff80082048a8(param_1,&local_18,&local_8,&local_1c);
    if (iVar3 < 0) goto LAB_ffffff80082067fc;
    if (iVar3 == 0) {
      iVar3 = FUN_ffffff80082020e8(param_1,&local_8,&local_1c);
      if (iVar3 == -2) {
        iVar3 = 0;
LAB_ffffff80082067fc:
        FUN_ffffff8008681908(lVar1);
        return iVar3;
      }
      if (iVar3 < 0) goto LAB_ffffff80082067fc;
      if (iVar3 != 0) {
        lVar2 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_dbg_check_inode_size_ffffff80086b98d0,0xd01,
                   *(undefined4 *)(lVar2 + 0x408));
        FUN_ffffff8008271810();
      }
      puVar7 = (undefined4 *)(local_8 + ((long)local_1c + 2) * 0x20);
      iVar4 = FUN_ffffff8008202f00(puVar7,&local_18,&local_10);
      if (iVar4 == 0) goto LAB_ffffff80082067fc;
    }
    else {
      puVar7 = &local_18;
    }
    FUN_ffffff80082239b8
              (param_1,s_inode__lu_has_size__lld__but_the_ffffff800879e920,
               *(undefined8 *)(param_2 + 0x1c),param_3,((ulong)(uint)puVar7[1] & 0x1fffffff) << 0xc)
    ;
    FUN_ffffff8008681908(lVar1);
    FUN_ffffff800821f680(param_1,param_2);
    FUN_ffffff8008271810();
    iVar3 = -0x16;
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}

