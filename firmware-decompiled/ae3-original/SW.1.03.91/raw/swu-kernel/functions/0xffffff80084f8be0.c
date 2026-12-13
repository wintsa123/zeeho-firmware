// 功能：功能未能确认；检查条件 *param_2 == 0x10。
// rea decompile_all
// name: FUN_ffffff80084f8be0
// address: 0xffffff80084f8be0
// body: available
// range: 0xffffff80084f8be0-0xffffff80084f8c93 inclusive
// range: 0xffffff80084f8c98-0xffffff80084f8d33 inclusive
// range: 0xffffff80084f8d38-0xffffff80084f8d9b inclusive
// range: 0xffffff80084f8da0-0xffffff80084f8de7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ffffff80084f8be0(long param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  ushort uVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  code *pcVar9;
  long lVar10;
  long lVar11;
  undefined8 local_30;
  long local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  if (0x5f < *(ushort *)(param_2 + 1)) {
    return 0xffffffa1;
  }
  if (*param_2 == 0x10) {
    return 0;
  }
  uVar2 = *(ushort *)(param_2 + 1) - 0x10;
  bVar1 = *(byte *)(param_2 + 4);
  if ((uVar2 & 3) != 2) {
    cVar3 = FUN_ffffff800850e8e8(param_1,0xc);
    if (cVar3 == '\0') {
      return 0xffffffff;
    }
LAB_ffffff80084f8c48:
    if (bVar1 < 0x82) {
      lVar6 = (long)(int)uVar2 * 0x18;
      if ((*(long *)(&DAT_ffffff8008ad6920 + (long)(int)(uint)bVar1 * 8) != 0) &&
         (pcVar9 = *(code **)(*(long *)(&DAT_ffffff8008ad6920 + (long)(int)(uint)bVar1 * 8) + lVar6)
         , pcVar9 != (code *)0x0)) {
        uVar5 = (*pcVar9)(param_1,param_2);
        return uVar5;
      }
    }
    else {
      lVar6 = (long)(int)uVar2 * 0x18;
    }
    if (*(code **)(_DAT_ffffff8008ad6920 + lVar6) == (code *)0x0) {
      return 0xffffffa1;
    }
    uVar5 = (**(code **)(_DAT_ffffff8008ad6920 + lVar6))(param_1,param_2);
    return uVar5;
  }
  if ((*(ushort *)((long)param_2 + 6) & 0x300) == 0) goto LAB_ffffff80084f8c48;
  lVar6 = *(long *)(*(long *)(param_1 + 0x18) + 0x30);
  if (bVar1 < 0x82) {
    lVar10 = *(long *)(&DAT_ffffff8008ad6920 + (ulong)bVar1 * 8);
    lVar7 = (long)(int)uVar2 * 0x18;
    if ((lVar10 == 0) || (lVar11 = *(long *)(lVar10 + lVar7 + 8), lVar11 == 0)) {
      lVar8 = _DAT_ffffff8008ad6920 + lVar7;
      lVar11 = *(long *)(lVar8 + 8);
      if (lVar11 == 0) {
        return 0xffffffa1;
      }
      lVar10 = *(long *)(&DAT_ffffff8008ad6920 + (ulong)bVar1 * 8);
      if (lVar10 == 0) goto LAB_ffffff80084f8d50;
    }
    pcVar9 = *(code **)(lVar10 + lVar7 + 0x10);
    if (pcVar9 == (code *)0x0) {
      lVar8 = _DAT_ffffff8008ad6920 + lVar7;
      goto LAB_ffffff80084f8d50;
    }
  }
  else {
    lVar8 = _DAT_ffffff8008ad6920 + (long)(int)uVar2 * 0x18;
    lVar11 = *(long *)(lVar8 + 8);
    if (lVar11 == 0) {
      return 0xffffffa1;
    }
LAB_ffffff80084f8d50:
    pcVar9 = *(code **)(lVar8 + 0x10);
    uVar4 = 0;
    if (pcVar9 == (code *)0x0) goto LAB_ffffff80084f8d5c;
  }
  uVar4 = (*pcVar9)(param_1,param_2);
LAB_ffffff80084f8d5c:
  FUN_ffffff80084f83d8();
  local_30 = 0;
  local_10 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_8 = (ulong)uVar4;
  local_28 = lVar11;
  uVar5 = FUN_ffffff8008510500(*(undefined8 *)(lVar6 + 0x110),param_1,param_2,&local_30);
  FUN_ffffff8008681820(&DAT_ffffff8008a6c470);
  return uVar5;
}

