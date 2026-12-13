// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084d2418
// address: 0xffffff80084d2418
// body: available
// range: 0xffffff80084d2418-0xffffff80084d24ab inclusive
// range: 0xffffff80084d24b0-0xffffff80084d2533 inclusive
// range: 0xffffff80084d2538-0xffffff80084d2573 inclusive
// range: 0xffffff80084d2578-0xffffff80084d2583 inclusive
// range: 0xffffff80084d2588-0xffffff80084d25df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084d2418(long param_1,int param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  
  FUN_ffffff8008014090();
  iVar8 = *(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
  iVar9 = iVar8 - param_2;
  if (0 < iVar9) {
    if (param_4 < iVar9) {
      iVar9 = param_4;
    }
    lVar5 = FUN_ffffff8008282cb8(*(long *)(param_1 + 200) + (long)param_2,(long)iVar9,param_3);
    if (iVar9 != lVar5) {
      return 0xfffffff2;
    }
    param_4 = param_4 - iVar9;
    param_2 = param_2 + iVar9;
    if (param_4 == 0) {
      return 0;
    }
  }
  uVar6 = (ulong)*(uint *)(param_1 + 0xbc);
  lVar7 = *(long *)(param_1 + 0xc0);
  lVar5 = lVar7 + uVar6;
  if (*(char *)(lVar7 + uVar6) != '\0') {
    iVar9 = 0;
    iVar4 = iVar8;
    do {
      if (param_4 + param_2 < iVar4) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80084d2534);
        (*pcVar3)();
      }
      lVar5 = lVar5 + (long)iVar9 * 0x10;
      iVar9 = iVar9 + 1;
      iVar8 = iVar4 + *(int *)(lVar5 + 0x3c);
      iVar2 = iVar8 - param_2;
      if (0 < iVar2) {
        if (param_4 < iVar2) {
          iVar2 = param_4;
        }
        iVar1 = param_2 + *(int *)(lVar5 + 0x38);
        param_2 = param_2 + iVar2;
        lVar5 = FUN_ffffff8008285380
                          (*(undefined8 *)(lVar5 + 0x30),iVar1 - iVar4,(long)iVar2,param_3);
        if (iVar2 != lVar5) {
          return 0xfffffff2;
        }
        param_4 = param_4 - iVar2;
        if (param_4 == 0) {
          return 0;
        }
        uVar6 = (ulong)*(uint *)(param_1 + 0xbc);
        lVar7 = *(long *)(param_1 + 0xc0);
      }
      lVar5 = lVar7 + uVar6;
      iVar4 = iVar8;
    } while (iVar9 < (int)(uint)*(byte *)(lVar7 + uVar6));
  }
  plVar10 = *(long **)(lVar5 + 8);
  do {
    if (plVar10 == (long *)0x0) {
      if (param_4 == 0) {
        return 0;
      }
      return 0xfffffff2;
    }
    if (param_2 + param_4 < iVar8) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80084d25e0);
      (*pcVar3)();
    }
    iVar4 = param_2 - iVar8;
    iVar8 = iVar8 + *(int *)(plVar10 + 0xf);
    iVar9 = iVar8 - param_2;
    if (0 < iVar9) {
      if (param_4 < iVar9) {
        iVar9 = param_4;
      }
      param_2 = param_2 + iVar9;
      iVar4 = FUN_ffffff80084d2418(plVar10,iVar4,param_3,iVar9);
      if (iVar4 != 0) {
        return 0xfffffff2;
      }
      param_4 = param_4 - iVar9;
      if (param_4 == 0) {
        return 0;
      }
    }
    plVar10 = (long *)*plVar10;
  } while( true );
}

