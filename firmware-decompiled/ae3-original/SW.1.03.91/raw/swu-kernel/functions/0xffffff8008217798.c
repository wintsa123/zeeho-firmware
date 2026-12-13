// 功能：功能未能确认；函数体调用了 FUN_ffffff8008141790、FUN_ffffff80081ffc08。
// rea decompile_all
// name: FUN_ffffff8008217798
// address: 0xffffff8008217798
// body: available
// range: 0xffffff8008217798-0xffffff800821784b inclusive
// range: 0xffffff8008217850-0xffffff80082178bb inclusive
// range: 0xffffff80082178c0-0xffffff80082179eb inclusive
// range: 0xffffff80082179f0-0xffffff8008217a57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008217798
              (long param_1,undefined4 param_2,undefined8 *param_3,undefined8 *param_4,
              undefined8 *param_5)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  
  FUN_ffffff8008014090();
  iVar2 = *(int *)(param_1 + 0xa4c);
  piVar4 = (int *)FUN_ffffff8008141790((long)*(int *)(param_1 + 0x984));
  if (piVar4 == (int *)0x0) {
    return -0xc;
  }
  iVar3 = FUN_ffffff80081ffc08(param_1,param_2,piVar4,0,*(undefined4 *)(param_1 + 0x984),0);
  if (iVar3 != 0 && iVar3 != -0x4a) goto LAB_ffffff80082179bc;
  iVar3 = *(int *)(param_1 + 0x984);
  piVar10 = piVar4;
  if (((ulong)(long)iVar3 < 0x200) || (*piVar4 != 0x6101831)) {
    iVar7 = 0;
    iVar8 = iVar3;
LAB_ffffff8008217884:
    iVar11 = iVar7;
    iVar12 = iVar8;
    if (iVar3 <= iVar7) goto LAB_ffffff8008217924;
LAB_ffffff800821788c:
    iVar7 = iVar12;
    if (iVar2 < iVar12) {
      iVar7 = iVar2;
    }
    if (0 < iVar7) {
      if ((char)*piVar10 == -1) {
        piVar5 = piVar10;
        do {
          piVar5 = (int *)((long)piVar5 + 1);
          if ((int *)((long)piVar10 + (ulong)(iVar7 - 1) + 1) == piVar5) goto LAB_ffffff80082178d4;
        } while (*(char *)piVar5 == -1);
      }
      *param_5 = piVar10;
      iVar3 = *(int *)(param_1 + 0x984);
    }
LAB_ffffff80082178d4:
    pcVar6 = (char *)((long)piVar10 + (long)iVar2);
    if ((iVar3 <= iVar11 + iVar2) || (iVar12 - iVar2 < 1)) {
LAB_ffffff8008217924:
      *param_3 = piVar4;
      return 0;
    }
    if (*pcVar6 == -1) {
      pcVar1 = pcVar6 + (ulong)((iVar12 - iVar2) - 1) + 1;
      do {
        pcVar6 = pcVar6 + 1;
        if (pcVar1 == pcVar6) goto LAB_ffffff8008217924;
      } while (*pcVar6 == -1);
    }
  }
  else {
    lVar9 = (long)iVar2;
    iVar12 = iVar3;
    iVar11 = 0;
    while( true ) {
      iVar7 = iVar2 + iVar11;
      piVar10 = (int *)((long)piVar10 + lVar9);
      if (((ulong)(long)iVar3 < (long)iVar7 + 0x200U) || (*piVar10 != 0x6101831)) break;
      iVar12 = iVar12 - iVar2;
      iVar11 = iVar7;
    }
    iVar8 = iVar12 - iVar2;
    if (iVar7 == 0) goto LAB_ffffff8008217884;
    piVar10 = (int *)((long)piVar10 + -lVar9);
    iVar3 = FUN_ffffff80082070f0(param_1,piVar10,iVar12,param_2,iVar11,1);
    if (iVar3 == -2 || iVar11 == 0) {
      if (iVar3 == -2) {
LAB_ffffff8008217a2c:
        if ((char)piVar10[5] == '\a') {
          *param_4 = piVar10;
          iVar7 = iVar2 + iVar11;
          iVar3 = *(int *)(param_1 + 0x984);
          piVar10 = (int *)((long)piVar10 + lVar9);
          iVar8 = iVar12 - iVar2;
          goto LAB_ffffff8008217884;
        }
        goto LAB_ffffff80082179b8;
      }
      iVar3 = *(int *)(param_1 + 0x984);
      if (iVar3 <= iVar11) goto LAB_ffffff8008217924;
      goto LAB_ffffff800821788c;
    }
    piVar10 = (int *)((long)piVar10 + -lVar9);
    iVar11 = iVar11 - iVar2;
    iVar12 = iVar12 + iVar2;
    iVar3 = FUN_ffffff80082070f0(param_1,piVar10,iVar12,param_2,iVar11,1);
    if (iVar3 == -2) goto LAB_ffffff8008217a2c;
  }
LAB_ffffff80082179b8:
  iVar3 = -0x16;
LAB_ffffff80082179bc:
  FUN_ffffff8008140e08(piVar4);
  *param_4 = 0;
  *param_5 = 0;
  return iVar3;
}

