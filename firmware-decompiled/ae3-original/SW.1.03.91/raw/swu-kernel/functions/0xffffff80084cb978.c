// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084cb978
// address: 0xffffff80084cb978
// body: available
// range: 0xffffff80084cb978-0xffffff80084cbb23 inclusive
// range: 0xffffff80084cbb28-0xffffff80084cbb4b inclusive
// range: 0xffffff80084cbb50-0xffffff80084cbb53 inclusive
// range: 0xffffff80084cbb58-0xffffff80084cbbe3 inclusive
// range: 0xffffff80084cbbe8-0xffffff80084cbbf3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_ffffff80084cb978(long param_1,int param_2,int param_3,undefined4 param_4,undefined8 *param_5)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long *plVar13;
  
  FUN_ffffff8008014090();
  iVar10 = *(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
  iVar11 = iVar10 - param_2;
  if (iVar11 < 1) {
    iVar11 = 0;
  }
  else {
    if (param_3 < iVar11) {
      iVar11 = param_3;
    }
    param_4 = (*(code *)*param_5)(*(long *)(param_1 + 200) + (long)param_2,iVar11,param_4);
    param_3 = param_3 - iVar11;
    if (param_3 == 0) {
      return param_4;
    }
    param_2 = param_2 + iVar11;
  }
  uVar8 = (ulong)*(uint *)(param_1 + 0xbc);
  lVar6 = *(long *)(param_1 + 0xc0);
  lVar7 = lVar6 + uVar8;
  if (*(char *)(lVar6 + uVar8) != '\0') {
    puVar3 = (undefined8 *)sp_el0;
    iVar12 = 0;
    iVar9 = iVar10;
    while( true ) {
      if (param_3 + param_2 < iVar9) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80084cbb24);
        (*pcVar4)();
      }
      lVar7 = lVar7 + (long)iVar12 * 0x10;
      iVar10 = iVar9 + *(int *)(lVar7 + 0x3c);
      iVar2 = iVar10 - param_2;
      if (0 < iVar2) {
        uVar8 = *(ulong *)(lVar7 + 0x30);
        iVar1 = param_3;
        if (iVar2 < param_3) {
          iVar1 = iVar2;
        }
        *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + 1;
        *(int *)(puVar3 + 0xfd) = *(int *)(puVar3 + 0xfd) + 1;
        uVar5 = (*(code *)*param_5)(((uVar8 & 0x40ffffffff) << 6 | 0xffffffc000000000) +
                                    (((ulong)*(uint *)(lVar7 + 0x38) + (long)param_2) - (long)iVar9)
                                    ,iVar1,0);
        iVar9 = *(int *)(puVar3 + 0xfd);
        *(int *)(puVar3 + 0xfd) = iVar9 + -1;
        if (iVar9 + -1 < 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80084cbb54);
          (*pcVar4)();
        }
        iVar9 = *(int *)(puVar3 + 2);
        *(int *)(puVar3 + 2) = iVar9 + -1;
        if ((iVar9 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        param_4 = (*(code *)param_5[1])(param_4,uVar5,iVar11,iVar1);
        param_3 = param_3 - iVar1;
        if (param_3 == 0) {
          return param_4;
        }
        uVar8 = (ulong)*(uint *)(param_1 + 0xbc);
        param_2 = param_2 + iVar1;
        lVar6 = *(long *)(param_1 + 0xc0);
        iVar11 = iVar11 + iVar1;
      }
      iVar12 = iVar12 + 1;
      lVar7 = lVar6 + uVar8;
      if ((int)(uint)*(byte *)(lVar6 + uVar8) <= iVar12) break;
      iVar9 = iVar10;
    }
  }
  plVar13 = *(long **)(lVar7 + 8);
  if (plVar13 != (long *)0x0) {
    while( true ) {
      if (param_3 + param_2 < iVar10) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80084cbbe4);
        (*pcVar4)();
      }
      iVar12 = iVar10 + (int)plVar13[0xf];
      iVar9 = iVar12 - param_2;
      if (0 < iVar9) {
        if (param_3 < iVar9) {
          iVar9 = param_3;
        }
        uVar5 = FUN_ffffff80084cb978(plVar13,param_2 - iVar10,iVar9,0,param_5);
        param_4 = (*(code *)param_5[1])(param_4,uVar5,iVar11,iVar9);
        param_3 = param_3 - iVar9;
        if (param_3 == 0) {
          return param_4;
        }
        param_2 = param_2 + iVar9;
        iVar11 = iVar11 + iVar9;
      }
      plVar13 = (long *)*plVar13;
      if (plVar13 == (long *)0x0) break;
      iVar10 = iVar12;
    }
  }
  if (param_3 != 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80084cbbf4);
    (*pcVar4)();
  }
  return param_4;
}

