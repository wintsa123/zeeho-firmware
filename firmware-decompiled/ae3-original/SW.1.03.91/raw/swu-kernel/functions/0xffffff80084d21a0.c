// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084d21a0
// address: 0xffffff80084d21a0
// body: available
// range: 0xffffff80084d21a0-0xffffff80084d2233 inclusive
// range: 0xffffff80084d22d0-0xffffff80084d236f inclusive
// range: 0xffffff80084d2378-0xffffff80084d2383 inclusive
// range: 0xffffff80084d2388-0xffffff80084d23a3 inclusive
// range: 0xffffff80084d23a8-0xffffff80084d23b3 inclusive
// range: 0xffffff80084d23b8-0xffffff80084d240f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084d21a0(long param_1,int param_2,long param_3,int param_4)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  
  FUN_ffffff8008014090();
  iVar7 = *(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
  iVar9 = iVar7 - param_2;
  if (iVar9 < 1) {
    iVar8 = param_2;
  }
  else {
    if (param_4 < iVar9) {
      iVar9 = param_4;
    }
    iVar3 = FUN_ffffff80082828c0(*(long *)(param_1 + 200) + (long)param_2,(long)iVar9,param_3);
    iVar8 = param_2 + iVar3;
    if (iVar3 != iVar9) {
LAB_ffffff80084d2210:
      if (*(long *)(param_3 + 0x10) == 0) {
        return 0;
      }
      goto LAB_ffffff80084d238c;
    }
    param_4 = param_4 - iVar3;
    if (param_4 == 0) {
      return 0;
    }
  }
  uVar5 = (ulong)*(uint *)(param_1 + 0xbc);
  iVar9 = 0;
  lVar6 = *(long *)(param_1 + 0xc0);
  lVar4 = lVar6 + uVar5;
  iVar3 = iVar7;
  if (*(char *)(lVar6 + uVar5) != '\0') {
    do {
      if (iVar8 + param_4 < iVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80084d2370);
        (*pcVar2)();
      }
      lVar4 = lVar4 + (long)iVar9 * 0x10;
      iVar9 = iVar9 + 1;
      iVar7 = iVar3 + *(int *)(lVar4 + 0x3c);
      iVar1 = iVar7 - iVar8;
      if (0 < iVar1) {
        if (param_4 < iVar1) {
          iVar1 = param_4;
        }
        iVar3 = FUN_ffffff8008285088
                          (*(undefined8 *)(lVar4 + 0x30),(iVar8 + *(int *)(lVar4 + 0x38)) - iVar3,
                           (long)iVar1,param_3);
        iVar8 = iVar8 + iVar3;
        if (iVar1 != iVar3) goto LAB_ffffff80084d2210;
        param_4 = param_4 - iVar1;
        if (param_4 == 0) {
          return 0;
        }
        uVar5 = (ulong)*(uint *)(param_1 + 0xbc);
        lVar6 = *(long *)(param_1 + 0xc0);
      }
      lVar4 = lVar6 + uVar5;
      iVar3 = iVar7;
    } while (iVar9 < (int)(uint)*(byte *)(lVar6 + uVar5));
  }
  for (plVar10 = *(long **)(lVar4 + 8); plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
    if (iVar8 + param_4 < iVar7) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80084d2410);
      (*pcVar2)();
    }
    iVar3 = iVar8 - iVar7;
    iVar7 = iVar7 + *(int *)(plVar10 + 0xf);
    iVar9 = iVar7 - iVar8;
    if (0 < iVar9) {
      if (param_4 < iVar9) {
        iVar9 = param_4;
      }
      iVar3 = FUN_ffffff80084d21a0(plVar10,iVar3,param_3,iVar9);
      if (iVar3 != 0) goto LAB_ffffff80084d238c;
      param_4 = param_4 - iVar9;
      iVar8 = iVar8 + iVar9;
      if (param_4 == 0) {
        return 0;
      }
    }
  }
  if (param_4 == 0) {
    return 0;
  }
LAB_ffffff80084d238c:
  FUN_ffffff8008284df0(param_3,(long)(iVar8 - param_2));
  return 0xfffffff2;
}

