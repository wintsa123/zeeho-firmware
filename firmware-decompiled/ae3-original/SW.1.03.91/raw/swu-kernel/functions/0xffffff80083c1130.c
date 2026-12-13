// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2d0 处的操作。
// rea decompile_all
// name: FUN_ffffff80083c1130
// address: 0xffffff80083c1130
// body: available
// range: 0xffffff80083c1130-0xffffff80083c12d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80083c1130(long param_1,long param_2,uint *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  byte local_18;
  char local_17;
  char local_16;
  char local_15;
  undefined1 local_10;
  undefined8 local_f;
  undefined1 local_7;
  
  iVar7 = 10;
  iVar6 = 3;
  bVar1 = false;
  FUN_ffffff8008014090();
  do {
    param_3[0] = 0;
    param_3[1] = 0;
    local_10 = 0x25;
    local_7 = 0;
    local_f = 0;
    iVar2 = FUN_ffffff80083b22d0(param_2,&local_10,2,param_3,8,&local_18,0x1d4c,5,0,0);
    iVar3 = FUN_ffffff80083c04d0(param_1,&local_18);
    if (iVar3 != 0) {
      return 0xffffffed;
    }
    if ((((iVar2 == 0) || (bVar1 = (local_18 & 0x70) == 0x70, !bVar1)) || (local_17 != '\x06')) ||
       (((local_16 != ')' || (local_15 != '\0')) || (iVar7 = iVar7 + -1, iVar7 < 1)))) {
      iVar6 = iVar6 + -1;
    }
  } while (iVar2 != 0 && iVar6 != 0);
  if (iVar2 == 0) {
    uVar4 = (*param_3 & 0xff00ff00) >> 8 | (*param_3 & 0xff00ff) << 8;
    uVar5 = (ulong)(uVar4 >> 0x10 | uVar4 << 0x10);
    uVar4 = (param_3[1] & 0xff00ff00) >> 8 | (param_3[1] & 0xff00ff) << 8;
    uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
    if ((*(byte *)(param_2 + 0x134) & 0x10) == 0 || uVar5 != 0xffffffff) {
      *(ulong *)(param_1 + 0x2d0) = uVar5 + 1;
      *(uint *)(param_1 + 0x2f4) = uVar4;
      return uVar4;
    }
    *(undefined8 *)(param_1 + 0x2d0) = 0;
    *(uint *)(param_1 + 0x2f4) = uVar4;
  }
  else {
    FUN_ffffff80083c10a0
              (*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x2c0),
               s_Read_Capacity_10__failed_ffffff80087c1bd8,iVar2);
    FUN_ffffff80083c0108(param_1,param_2,&local_18,bVar1,iVar2);
    uVar4 = 0xffffffea;
  }
  return uVar4;
}

