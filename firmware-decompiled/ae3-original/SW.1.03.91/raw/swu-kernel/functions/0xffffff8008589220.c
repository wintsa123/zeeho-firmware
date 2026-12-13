// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008589220
// address: 0xffffff8008589220
// body: available
// range: 0xffffff8008589220-0xffffff8008589313 inclusive
// range: 0xffffff8008589318-0xffffff8008589333 inclusive
// range: 0xffffff8008589338-0xffffff80085893ab inclusive
// range: 0xffffff80085893b0-0xffffff80085893cb inclusive
// range: 0xffffff80085893d0-0xffffff80085893d3 inclusive
// range: 0xffffff80085893d8-0xffffff8008589407 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008589220(long param_1,long param_2)

{
  code *pcVar1;
  int *piVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  
  FUN_ffffff8008014090();
  if (((*(int *)(param_1 + 0x7c) != 0) ||
      (*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8) < 0x58)) ||
     (piVar2 = (int *)FUN_ffffff800850eb20(param_1,0,0,0x14,0x48,0), piVar2 == (int *)0x0)) {
    return 0xfffffff4;
  }
  piVar2[4] = 0;
  piVar2[5] = 0;
  piVar2[6] = 0;
  piVar2[7] = 0;
  piVar2[8] = 0;
  piVar2[9] = 0;
  piVar2[10] = 0;
  piVar2[0xb] = 0;
  piVar2[0xc] = 0;
  piVar2[0xd] = 0;
  piVar2[0xe] = 0;
  piVar2[0xf] = 0;
  piVar2[0x10] = 0;
  piVar2[0x11] = 0;
  piVar2[0x12] = 0;
  piVar2[0x13] = 0;
  piVar2[0x14] = 0;
  piVar2[0x15] = 0;
  FUN_ffffff8008589168(piVar2 + 4,param_2);
  if ((ushort)(*(short *)(param_2 + 0x14a) - 1U) < 2) {
    *(undefined2 *)(piVar2 + 5) = *(undefined2 *)(param_2 + 0x2b8);
  }
  *(undefined1 *)((long)piVar2 + 0x11) = *(undefined1 *)(param_2 + 0x12);
  uVar3 = FUN_ffffff8008298b38(param_1,10,1);
  uVar6 = uVar3 & 0xffffffff;
  iVar5 = (int)piVar2;
  if ((int)uVar3 == 0) {
    uVar3 = FUN_ffffff8008588c38(*(undefined1 *)(param_2 + 0x149));
    if (uVar3 < 0xfffffffffffff001) {
      if ((*(short *)(uVar3 + 0x22) == 0) ||
         (lVar4 = FUN_ffffff80082989d8(param_1,2,*(short *)(uVar3 + 0x22),0xe), lVar4 == 0)) {
        lVar4 = 0;
      }
      else {
        lVar4 = lVar4 + 4;
      }
      (**(code **)(uVar3 + 0x10))(param_2,piVar2 + 4,lVar4);
      FUN_ffffff8008681908(&DAT_ffffff8008a73e68);
      *piVar2 = ((int)*(undefined8 *)(param_1 + 0xc0) + *(int *)(param_1 + 0xb8)) - iVar5;
      return uVar6;
    }
    FUN_ffffff8008681908(&DAT_ffffff8008a73e68);
    if (piVar2 < *(int **)(param_1 + 200)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008589408);
      (*pcVar1)();
    }
    uVar6 = uVar3 & 0xffffffff;
    FUN_ffffff80084cc680(param_1,iVar5 - (int)*(int **)(param_1 + 200));
  }
  else {
    if (piVar2 < *(int **)(param_1 + 200)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80085893d4);
      (*pcVar1)();
    }
    FUN_ffffff80084cc680(param_1,iVar5 - (int)*(int **)(param_1 + 200));
  }
  return uVar6;
}

