// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_ffffff80080d14b0
// address: 0xffffff80080d14b0
// body: available
// range: 0xffffff80080d14b0-0xffffff80080d15ab inclusive
// range: 0xffffff80080d15b0-0xffffff80080d1663 inclusive
// range: 0xffffff80080d1668-0xffffff80080d169b inclusive
// range: 0xffffff80080d16a0-0xffffff80080d171b inclusive
// range: 0xffffff80080d1720-0xffffff80080d1747 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80080d14b0(int *param_1,undefined8 *param_2,long param_3,long param_4)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  ulong local_28;
  undefined8 local_20;
  undefined1 local_18 [8];
  long local_10;
  uint local_8;
  
  iVar1 = FUN_ffffff80080d1170(local_18,0x80);
  if (iVar1 != 0) {
LAB_ffffff80080d1740:
    uVar6 = 0xfffffff4;
LAB_ffffff80080d1648:
    return uVar6 & 0xffffffff;
  }
  uVar6 = 0;
  piVar2 = (int *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x10);
  iVar1 = DAT_ffffff80089ce2ec;
  if (piVar2 == (int *)0x0) goto LAB_ffffff80080d1740;
  *piVar2 = DAT_ffffff80089ce2ec;
  if (param_1 == (int *)0x0) {
    lVar3 = FUN_ffffff8008141840((long)(iVar1 + 7 >> 3));
    *(long *)(piVar2 + 2) = lVar3;
    if (lVar3 == 0) goto LAB_ffffff80080d16c0;
LAB_ffffff80080d1708:
    iVar4 = 0;
    if (param_4 == 0) {
      FUN_ffffff8008151e68(local_10);
      goto LAB_ffffff80080d1724;
    }
LAB_ffffff80080d15a4:
    uVar5 = 0;
    do {
      local_20 = 0;
      iVar1 = FUN_ffffff80080d11e0(local_18,param_3,param_4,&local_20);
      uVar6 = (ulong)iVar1;
      param_4 = param_4 - uVar6;
      param_3 = param_3 + uVar6;
      if ((long)uVar6 < 0) {
LAB_ffffff80080d1630:
        FUN_ffffff8008151e68(local_10);
        FUN_ffffff8008140e08(*(undefined8 *)(piVar2 + 2));
        FUN_ffffff8008151e68(piVar2);
        goto LAB_ffffff80080d1648;
      }
      if (local_8 == 0) goto LAB_ffffff80080d166c;
      uVar5 = uVar5 + uVar6;
      iVar4 = iVar4 + 1;
      *(undefined1 *)(local_10 + (ulong)local_8) = 0;
      iVar1 = FUN_ffffff800828a628(local_10,0,&local_28);
      if ((iVar1 != 0) || ((ulong)(long)*piVar2 <= local_28)) {
        uVar6 = 0xffffffea;
        goto LAB_ffffff80080d1630;
      }
      FUN_ffffff800826f480(local_28 & 0xffffffff,*(undefined8 *)(piVar2 + 2));
      local_18[0] = 0;
      local_8 = 0;
    } while (param_4 != 0);
    uVar6 = 0;
  }
  else {
    iVar4 = *param_1;
    if (iVar1 < iVar4) {
      *piVar2 = iVar4;
      lVar3 = FUN_ffffff8008141840((long)(iVar4 + 7 >> 3));
      *(long *)(piVar2 + 2) = lVar3;
    }
    else {
      lVar3 = FUN_ffffff8008141840((long)(iVar1 + 7 >> 3));
      *(long *)(piVar2 + 2) = lVar3;
    }
    if (lVar3 == 0) {
LAB_ffffff80080d16c0:
      FUN_ffffff8008151e68(piVar2);
      return 0xfffffff4;
    }
    iVar1 = FUN_ffffff80082858d0(*(undefined8 *)(param_1 + 2),(long)*param_1,0);
    if (*param_1 <= iVar1) goto LAB_ffffff80080d1708;
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      FUN_ffffff800826f480(iVar1,*(undefined8 *)(piVar2 + 2));
      iVar1 = FUN_ffffff80082858d0(*(undefined8 *)(param_1 + 2),(long)*param_1,(long)(iVar1 + 1));
    } while (iVar1 < *param_1);
    uVar5 = 0;
    uVar6 = 0;
    if (param_4 != 0) goto LAB_ffffff80080d15a4;
  }
LAB_ffffff80080d166c:
  FUN_ffffff8008151e68(local_10);
  if (iVar4 != 0) {
    *param_2 = piVar2;
    return uVar5 & 0xffffffff;
  }
  uVar6 = uVar6 & 0xffffffff;
LAB_ffffff80080d1724:
  FUN_ffffff8008140e08(*(undefined8 *)(piVar2 + 2));
  FUN_ffffff8008151e68(piVar2);
  *param_2 = 0;
  return uVar6;
}

