// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080422b4
// address: 0xffffff80080422b4
// body: available
// range: 0xffffff80080422b4-0xffffff8008042407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80080422b4(long param_1,undefined8 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;
  long lVar9;
  code *pcVar10;
  int local_2c;
  undefined8 local_28 [3];
  undefined1 local_e;
  long local_8;
  
  FUN_ffffff8008014090();
  piVar7 = (int *)param_2[4];
  uVar4 = *param_2;
  local_e = *(undefined1 *)((long)param_2 + 0x1a);
  iVar2 = *piVar7;
  iVar3 = piVar7[1];
  local_8 = *(long *)(piVar7 + 6);
  piVar1 = *(int **)(piVar7 + 2);
  if (*(int **)(piVar7 + 2) == (int *)0x0) {
    piVar1 = &local_2c;
  }
  pcVar10 = *(code **)(*(long *)(piVar7 + 4) + 8);
  piVar7 = &DAT_ffffff80089cec60;
  if (param_2[1] != 0) {
    piVar7 = (int *)(param_2[1] + 0xe8);
  }
  iVar6 = 0;
  local_28[0] = uVar4;
  *piVar1 = 0;
  do {
    if (iVar2 == iVar6) {
      FUN_ffffff80080fcfec(&DAT_ffffff8008788c10,uVar4,iVar2);
      return 0xffffffea;
    }
    iVar6 = FUN_ffffff80082786c8(param_1,&DAT_ffffff80087b44e8);
    lVar9 = (long)iVar6;
    cVar5 = *(char *)(param_1 + lVar9);
    *(undefined1 *)(param_1 + lVar9) = 0;
    if (*piVar7 == 1) {
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(0x800,0xffffff80080423b0);
      (*pcVar10)();
    }
    uVar8 = (*pcVar10)(param_1,local_28);
    if ((int)uVar8 != 0) {
      return uVar8;
    }
    param_1 = param_1 + lVar9 + 1;
    local_8 = local_8 + iVar3;
    iVar6 = *piVar1 + 1;
    *piVar1 = iVar6;
  } while (cVar5 == ',');
  uVar8 = 0;
  if (iVar6 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff8008788c38,uVar4,1);
    uVar8 = 0xffffffea;
  }
  return uVar8;
}

