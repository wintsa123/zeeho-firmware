// 功能：功能未能确认；检查 uStack_4 与掩码 0xe0000000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80081f9d14
// address: 0xffffff80081f9d14
// body: available
// range: 0xffffff80081f9d14-0xffffff80081f9df3 inclusive
// range: 0xffffff80081f9df8-0xffffff80081f9e9b inclusive
// range: 0xffffff80081f9ea0-0xffffff80081f9ecb inclusive
// range: 0xffffff80081f9ed0-0xffffff80081f9edf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80081f9d14(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 local_8;
  uint uStack_4;
  
  FUN_ffffff8008014090();
  if (*(uint *)(param_2 + 0x24) < 0x100) {
    lVar5 = *(long *)(*(long *)(param_1 + 0x28) + 0x458);
    lVar2 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x2400040,0x138);
    if (lVar2 == 0) {
      lVar2 = -0xc;
    }
    else {
      uVar6 = *(undefined8 *)(param_1 + 0x38);
      uStack_4 = (**(code **)(lVar5 + 0x960))
                           (*(undefined8 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x24));
      if ((uStack_4 & 0xe0000000) != 0) {
        lVar3 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_dent_key_init_ffffff80086b9030,0xa4,
                   *(undefined4 *)(lVar3 + 0x408));
        FUN_ffffff8008271810();
      }
      uStack_4 = uStack_4 | 0x40000000;
      local_8 = (undefined4)uVar6;
      iVar1 = FUN_ffffff8008205388(lVar5,&local_8,lVar2,param_2 + 0x20);
      if (iVar1 == 0) {
        if ((((DAT_ffffff8008abc780 & 1) != 0) ||
            ((*(byte *)(*(long *)(lVar5 + 0xe28) + 0xf4) & 1) != 0)) &&
           (((uint)*(ushort *)(lVar2 + 0x32) != *(uint *)(param_2 + 0x24) ||
            (iVar1 = FUN_ffffff8008270110
                               (lVar2 + 0x38,*(undefined8 *)(param_2 + 0x28),
                                *(ushort *)(lVar2 + 0x32)), iVar1 != 0)))) {
          lVar3 = -0x16;
LAB_ffffff80081f9dd4:
          FUN_ffffff8008151e68(lVar2);
          return lVar3;
        }
        uVar4 = FUN_ffffff80081fcee0(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(lVar2 + 0x28));
        if (0xfffffffffffff000 < uVar4) {
          lVar3 = (long)(int)uVar4;
          FUN_ffffff80082239b8
                    (lVar5,s_dead_directory_entry___pd___erro_ffffff800879d820,param_2,
                     uVar4 & 0xffffffff);
          FUN_ffffff80081ffbc8(lVar5,uVar4 & 0xffffffff);
          goto LAB_ffffff80081f9dd4;
        }
      }
      else {
        if (iVar1 != -2) {
          lVar3 = (long)iVar1;
          goto LAB_ffffff80081f9dd4;
        }
        uVar4 = 0;
      }
      FUN_ffffff8008151e68(lVar2);
      FUN_ffffff8008175070(param_2,uVar4);
      lVar2 = 0;
    }
  }
  else {
    lVar2 = -0x24;
  }
  return lVar2;
}

