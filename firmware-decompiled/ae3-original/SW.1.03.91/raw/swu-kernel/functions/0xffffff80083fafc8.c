// 功能：功能未能确认；函数体调用了 FUN_ffffff80083f97d8、FUN_ffffff80083fbc38。
// rea decompile_all
// name: FUN_ffffff80083fafc8
// address: 0xffffff80083fafc8
// body: available
// range: 0xffffff80083fafc8-0xffffff80083fb073 inclusive
// range: 0xffffff80083fb078-0xffffff80083fb0ab inclusive
// range: 0xffffff80083fb0b0-0xffffff80083fb133 inclusive
// range: 0xffffff80083fb138-0xffffff80083fb1b3 inclusive
// range: 0xffffff80083fb1b8-0xffffff80083fb1e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083fafc8(undefined8 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  local_8 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  if (param_3 != '\0') {
    puVar6 = &local_28;
    iVar1 = 1;
    while( true ) {
      iVar3 = FUN_ffffff80083f97d8(param_1,param_2,iVar1,puVar6);
      if (iVar3 < 0) {
        return 0xfffffffffffffffb;
      }
      if (((uint)local_28 & 0x1fffffff) == 0x1fffffff) break;
      if ((iVar1 + 1 == 8) || (iVar1 = iVar1 + 1, (uint)local_28 != 0)) goto LAB_ffffff80083fb114;
    }
    iVar1 = FUN_ffffff80083f97d8(param_1,param_2,0,puVar6);
    if (iVar1 < 0) {
      return 0xfffffffffffffffb;
    }
    if (((uint)local_28 & 0x1fffffff) == 0x1fffffff) {
      return 0xffffffffffffffed;
    }
LAB_ffffff80083fb114:
    uVar5 = 1;
    uVar2 = (uint)local_28;
    while( true ) {
      if ((1 << (ulong)(uVar5 & 0x1f) & uVar2) != 0) {
        iVar1 = FUN_ffffff80083fbc38(param_1,param_2,uVar5 << 0x10 | 0x40000002);
        if (iVar1 < 0) {
          return 0xfffffffffffffffb;
        }
        *(int *)(puVar6 + 1) = iVar1 << 0x10;
        uVar2 = FUN_ffffff80083fbc38(param_1,param_2,uVar5 << 0x10 | 0x40000003);
        if ((int)uVar2 < 0) {
          return 0xfffffffffffffffb;
        }
        *(uint *)(puVar6 + 1) = *(uint *)(puVar6 + 1) | uVar2 & 0xffff;
      }
      if (uVar5 == 7) break;
      uVar5 = uVar5 + 1;
      puVar6 = (undefined8 *)((long)puVar6 + 4);
      uVar2 = (uint)local_28;
    }
    uVar2 = 0;
LAB_ffffff80083fb07c:
    uVar4 = FUN_ffffff80083f9280(param_1,param_2,uVar2,param_3,&local_28);
    return uVar4;
  }
  iVar1 = FUN_ffffff80083fbc38(param_1,param_2,2);
  if (-1 < iVar1) {
    uVar2 = FUN_ffffff80083fbc38(param_1,param_2,3);
    if (-1 < (int)uVar2) {
      uVar2 = uVar2 & 0xffff | iVar1 << 0x10;
      if ((~uVar2 & 0x1fffffff) == 0) {
        return 0xffffffffffffffed;
      }
      goto LAB_ffffff80083fb07c;
    }
  }
  return 0xfffffffffffffffb;
}

