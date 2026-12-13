// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_ffffff80082fe410
// address: 0xffffff80082fe410
// body: available
// range: 0xffffff80082fe410-0xffffff80082fe46b inclusive
// range: 0xffffff80082fe470-0xffffff80082fe5cb inclusive
// range: 0xffffff80082fe5d0-0xffffff80082fe5f3 inclusive
// range: 0xffffff80082fe5f8-0xffffff80082fe613 inclusive
// range: 0xffffff80082fe618-0xffffff80082fe71b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082fe410(uint param_1,long param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  uint local_4;
  
  FUN_ffffff8008014090();
  uVar4 = FUN_ffffff80082f1d98(param_1);
  if (param_2 == 0) {
    if (uVar4 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
      uVar7 = 0;
      do {
        iVar5 = FUN_ffffff80082f2078(param_1,uVar7);
        if (iVar5 != 0) {
          if (*(int *)(_DAT_ffffff8008aca448 + ((ulong)param_1 * 3 + uVar7) * 4 + 0xc) != 0) {
            FUN_ffffff80082fe9c0(param_1,uVar7,0,&local_4);
            uVar6 = uVar6 + local_4;
          }
          FUN_ffffff80082ffd00(param_1,uVar7,0,&local_4);
          uVar2 = local_4;
          FUN_ffffff80083013b8(param_1,uVar7,0,&local_4);
          iVar5 = uVar2 + local_4;
          FUN_ffffff8008301ba0(param_1,uVar7,0,&local_4);
          uVar2 = local_4;
          FUN_ffffff8008302510(param_1,uVar7,0,&local_4);
          iVar1 = uVar2 + local_4;
          FUN_ffffff8008302cf8(param_1,uVar7,0,&local_4);
          uVar6 = iVar1 + iVar5 + uVar6 + local_4;
        }
        uVar2 = (int)uVar7 + 1;
        uVar7 = (ulong)uVar2;
      } while (uVar4 != uVar2);
    }
    *param_3 = uVar6;
    return 0;
  }
  uVar6 = 0;
  uVar7 = 0;
  if (uVar4 != 0) {
    do {
      iVar5 = FUN_ffffff80082f2078(param_1,uVar7);
      if (iVar5 != 0) {
        if (*(int *)(_DAT_ffffff8008aca448 + ((ulong)param_1 * 3 + uVar7) * 4 + 0xc) == 0) {
          uVar2 = *param_3;
        }
        else {
          local_4 = *param_3;
          FUN_ffffff80082fe9c0(param_1,uVar7,param_2,&local_4);
          uVar6 = uVar6 + local_4;
          uVar2 = *param_3 - local_4;
          param_2 = param_2 + (ulong)local_4 * 8;
          *param_3 = uVar2;
        }
        local_4 = uVar2;
        FUN_ffffff80082ffd00(param_1,uVar7,param_2,&local_4);
        uVar2 = local_4;
        param_2 = param_2 + (ulong)local_4 * 8;
        local_4 = *param_3 - local_4;
        *param_3 = local_4;
        FUN_ffffff80083013b8(param_1,uVar7,param_2,&local_4);
        iVar5 = uVar2 + local_4;
        param_2 = param_2 + (ulong)local_4 * 8;
        local_4 = *param_3 - local_4;
        *param_3 = local_4;
        FUN_ffffff8008301ba0(param_1,uVar7,param_2,&local_4);
        uVar3 = local_4;
        param_2 = param_2 + (ulong)local_4 * 8;
        local_4 = *param_3 - local_4;
        *param_3 = local_4;
        FUN_ffffff8008302510(param_1,uVar7,param_2,&local_4);
        uVar2 = *param_3;
        param_2 = param_2 + (ulong)local_4 * 8;
        iVar1 = uVar3 + local_4;
        *param_3 = uVar2 - local_4;
        local_4 = uVar2 - local_4;
        FUN_ffffff8008302cf8(param_1,uVar7,param_2,&local_4);
        uVar6 = iVar1 + iVar5 + uVar6 + local_4;
        param_2 = param_2 + (ulong)local_4 * 8;
        *param_3 = *param_3 - local_4;
      }
      uVar2 = (int)uVar7 + 1;
      uVar7 = (ulong)uVar2;
    } while (uVar4 != uVar2);
  }
  *param_3 = uVar6;
  return 0;
}

