// 功能：功能未能确认；通过 param_1 + 0x28 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff8008394668
// address: 0xffffff8008394668
// body: available
// range: 0xffffff8008394668-0xffffff80083946db inclusive
// range: 0xffffff80083946e0-0xffffff800839476b inclusive
// range: 0xffffff8008394770-0xffffff80083947d3 inclusive
// range: 0xffffff80083947d8-0xffffff80083947f3 inclusive
// range: 0xffffff80083947f8-0xffffff80083947ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008394668(long param_1,uint param_2,long param_3,ulong param_4)

{
  long lVar1;
  ulong uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  undefined4 local_4;
  
  FUN_ffffff8008014090();
  uVar7 = *(ulong *)(param_1 + 0x70);
  uVar2 = 0;
  if (uVar7 != 0) {
    uVar2 = param_4 / uVar7;
  }
  if (((*(long *)(param_1 + 0xa0) == 0) || (param_4 != uVar2 * uVar7)) ||
     ((*(int *)(param_1 + 0x1d4) - 1U & param_2) != 0 || uVar2 == 0)) {
    return -0x16;
  }
  uVar6 = 0;
  (**(code **)(param_1 + 0x28))(*(undefined8 *)(param_1 + 0x38));
  do {
    iVar5 = (int)uVar6;
    uVar6 = (ulong)(iVar5 + 1);
    cVar3 = FUN_ffffff8008393ce8(param_1,param_2 + iVar5);
    if (cVar3 == '\0') {
      if ((*(char *)(param_1 + 0x1fd) == '\0') && (*(int *)(param_1 + 0x1e8) != 0)) {
        iVar5 = 0;
        uVar6 = 0;
        do {
          if ((int)*(uint *)(param_1 + 0x1d8) < 0) {
            iVar4 = iVar5 * *(int *)(param_1 + 0x1d4);
          }
          else {
            iVar4 = iVar5 << (ulong)(*(uint *)(param_1 + 0x1d8) & 0x1f);
          }
          iVar5 = iVar5 + 1;
          iVar4 = FUN_ffffff8008393a20(param_1,param_2 + iVar4,&local_4);
          lVar1 = uVar7 * uVar6;
          uVar6 = (ulong)iVar5;
        } while ((iVar4 == 0) &&
                ((**(code **)(param_1 + 0x88))(param_3 + lVar1,local_4,0), uVar6 < uVar2));
        goto LAB_ffffff8008394794;
      }
      break;
    }
  } while (uVar6 < uVar2);
  if (*(long *)(*(long *)(param_1 + 0xa0) + 0x30) == 0) {
    iVar4 = -0x20c;
  }
  else {
    iVar4 = -7;
    if (param_4 <= *(ulong *)(param_1 + 0x230) || *(ulong *)(param_1 + 0x230) == 0) {
      iVar4 = FUN_ffffff8008394360(param_1,param_2,param_3,param_4 & 0xffffffff);
    }
  }
LAB_ffffff8008394794:
  (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38));
  return iVar4;
}

