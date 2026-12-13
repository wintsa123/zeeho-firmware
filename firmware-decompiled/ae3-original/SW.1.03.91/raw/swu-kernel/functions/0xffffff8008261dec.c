// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x84 处的操作。
// rea decompile_all
// name: FUN_ffffff8008261dec
// address: 0xffffff8008261dec
// body: available
// range: 0xffffff8008261dec-0xffffff8008261def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008261dec(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  code *pcVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  
  FUN_ffffff8008014090();
  while( true ) {
    while( true ) {
      if (*(long *)(param_2 + 0x10) != 0 || *(int *)(param_2 + 0x80) != 0) {
        return -0x10;
      }
      iVar4 = FUN_ffffff800825e840(param_1,0);
      if (iVar4 != 0) {
        return iVar4;
      }
      iVar4 = FUN_ffffff80082619f0(param_1);
      if (iVar4 != 0) {
        return iVar4;
      }
      pcVar7 = *(code **)(*(long *)(param_1 + 0x398) + 0x48);
      if (pcVar7 != (code *)0x0) {
        (*pcVar7)(param_1);
      }
      FUN_ffffff800819c4d0(param_1,param_2);
      *(undefined4 *)(param_2 + 0x84) = 0;
      if (*(long *)(param_1 + 0x50) == 0) {
        return 0;
      }
      uVar6 = FUN_ffffff8008263598(param_1,param_2);
      if (uVar6 == 0) {
        return 0;
      }
      if (uVar6 < 0xfffffffffffff001) break;
      if (uVar6 != 0xffffffffffffffe4) {
        return -5;
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087a49b0,param_1 + 0xc);
      cVar3 = FUN_ffffff8008261728(param_1);
      if (cVar3 == '\0') {
        return -5;
      }
    }
    if (*(char *)(uVar6 + 0x38) == '\0') break;
    FUN_ffffff80080fcfec(&DAT_ffffff80087a49d8,param_1 + 0xc);
    cVar3 = FUN_ffffff8008261728(param_1);
    if (cVar3 == '\0') break;
LAB_ffffff8008262070:
    FUN_ffffff8008263560(uVar6);
  }
  FUN_ffffff80082755e0(param_1 + 0x80,2);
  iVar4 = 0;
  if (1 < *(int *)(uVar6 + 0x34)) {
    iVar4 = 0;
    iVar5 = 1;
    plVar8 = (long *)(*(long *)(uVar6 + 0x28) + 0x88);
    do {
      if (*plVar8 != 0) {
        iVar4 = iVar5;
      }
      iVar5 = iVar5 + 1;
      plVar8 = plVar8 + 0x10;
    } while (*(int *)(uVar6 + 0x34) != iVar5);
  }
  FUN_ffffff800825f5c0(param_1,iVar4);
  iVar4 = *(int *)(uVar6 + 0x34);
  if (iVar4 < 2) {
LAB_ffffff8008261fa0:
    FUN_ffffff8008263560(uVar6);
    return 0;
  }
  lVar2 = param_1 + 0xc;
  uVar11 = 1;
  do {
    uVar12 = -(uVar11 >> 0x1f) & 0xffffff8000000000 | uVar11 << 7;
    lVar10 = *(long *)(uVar6 + 0x28) + uVar12;
    lVar9 = *(long *)(lVar10 + 8);
    if (lVar9 != 0) {
      uVar13 = *(ulong *)(*(long *)(uVar6 + 0x28) + uVar12);
      if (uVar13 < *(ulong *)(param_1 + 0x50)) {
        if (*(ulong *)(param_1 + 0x50) < lVar9 + uVar13) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087a4a30,lVar2,uVar11);
          cVar3 = FUN_ffffff8008261728(param_1);
          if (cVar3 != '\0') goto LAB_ffffff8008262070;
          lVar9 = *(long *)(param_1 + 0x50) - uVar13;
          lVar10 = *(long *)(uVar6 + 0x28) + uVar12;
        }
        uVar12 = FUN_ffffff8008261a58
                           (param_1,uVar11,uVar13,lVar9,*(undefined4 *)(lVar10 + 0x10),lVar10 + 0x15
                           );
        if (0xfffffffffffff000 < uVar12) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087a4a60,lVar2,uVar11,-uVar12);
        }
      }
      else {
        FUN_ffffff80080fcfec(&DAT_ffffff80087a4a08,lVar2,uVar11,uVar13);
        cVar3 = FUN_ffffff8008261728(param_1);
        if (cVar3 != '\0') goto LAB_ffffff8008262070;
      }
      iVar4 = *(int *)(uVar6 + 0x34);
    }
    uVar1 = (int)uVar11 + 1;
    uVar11 = (ulong)uVar1;
    if (iVar4 <= (int)uVar1) goto LAB_ffffff8008261fa0;
  } while( true );
}

