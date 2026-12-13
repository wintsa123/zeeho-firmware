// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084d2928
// address: 0xffffff80084d2928
// body: available
// range: 0xffffff80084d2928-0xffffff80084d29e3 inclusive
// range: 0xffffff80084d29e8-0xffffff80084d2aa7 inclusive
// range: 0xffffff80084d2ab0-0xffffff80084d2ad3 inclusive
// range: 0xffffff80084d2ad8-0xffffff80084d2b0b inclusive
// range: 0xffffff80084d2b10-0xffffff80084d2b1b inclusive
// range: 0xffffff80084d2b20-0xffffff80084d2ba7 inclusive
// range: 0xffffff80084d2bb0-0xffffff80084d2bbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80084d2928(long param_1,int param_2,undefined8 param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  long *plVar14;
  uint local_4;
  
  FUN_ffffff8008014090();
  iVar9 = *(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
  uVar2 = iVar9 - param_2;
  if ((int)uVar2 < 1) {
    uVar4 = 0;
    iVar12 = param_2;
  }
  else {
    if ((int)param_4 < (int)uVar2) {
      uVar2 = param_4;
    }
    uVar4 = FUN_ffffff8008284750
                      (*(long *)(param_1 + 200) + (long)param_2,(long)(int)uVar2,param_5,param_3);
    iVar12 = param_2 + uVar4;
    if (uVar4 != uVar2) goto LAB_ffffff80084d2ad8;
    param_4 = param_4 - uVar4;
    if (param_4 == 0) {
      return 0;
    }
  }
  uVar6 = (ulong)*(uint *)(param_1 + 0xbc);
  iVar13 = 0;
  lVar10 = *(long *)(param_1 + 0xc0);
  lVar8 = lVar10 + uVar6;
  iVar11 = iVar9;
  if (*(char *)(lVar10 + uVar6) != '\0') {
    do {
      if ((int)(iVar12 + param_4) < iVar9) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80084d2aa8);
        (*pcVar3)();
      }
      lVar8 = lVar8 + (long)iVar13 * 0x10;
      iVar13 = iVar13 + 1;
      iVar11 = iVar9 + *(int *)(lVar8 + 0x3c);
      uVar2 = iVar11 - iVar12;
      if (0 < (int)uVar2) {
        local_4 = 0;
        if ((int)param_4 < (int)uVar2) {
          uVar2 = param_4;
        }
        uVar5 = FUN_ffffff8008284750
                          (((*(ulong *)(lVar8 + 0x30) & 0x40ffffffff) << 6 | 0xffffffc000000000) +
                           (((ulong)*(uint *)(lVar8 + 0x38) + (long)iVar12) - (long)iVar9),
                           (long)(int)uVar2,&local_4,param_3);
        iVar12 = iVar12 + uVar5;
        if (uVar5 != uVar2) goto LAB_ffffff80084d2ad8;
        uVar1 = uVar4 & 1;
        uVar4 = uVar4 + uVar5;
        uVar2 = local_4 >> 8 | local_4 << 0x18;
        if (uVar1 == 0) {
          uVar2 = local_4;
        }
        uVar1 = *param_5 + uVar2;
        if (uVar1 < uVar2) {
          uVar1 = uVar1 + 1;
        }
        param_4 = param_4 - uVar5;
        *param_5 = uVar1;
        if (param_4 == 0) {
          return 0;
        }
        uVar6 = (ulong)*(uint *)(param_1 + 0xbc);
        lVar10 = *(long *)(param_1 + 0xc0);
      }
      lVar8 = lVar10 + uVar6;
      iVar9 = iVar11;
    } while (iVar13 < (int)(uint)*(byte *)(lVar10 + uVar6));
  }
  for (plVar14 = *(long **)(lVar8 + 8); plVar14 != (long *)0x0; plVar14 = (long *)*plVar14) {
    if ((int)(iVar12 + param_4) < iVar11) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80084d2ba8);
      (*pcVar3)();
    }
    iVar9 = iVar12 - iVar11;
    iVar11 = iVar11 + *(int *)(plVar14 + 0xf);
    uVar2 = iVar11 - iVar12;
    if (0 < (int)uVar2) {
      local_4 = 0;
      if ((int)param_4 < (int)uVar2) {
        uVar2 = param_4;
      }
      uVar7 = FUN_ffffff80084d2928(plVar14,iVar9,param_3,uVar2,&local_4);
      uVar5 = uVar4 & 1;
      uVar4 = uVar4 + uVar2;
      if ((int)uVar7 != 0) goto LAB_ffffff80084d2ad8;
      iVar12 = iVar12 + uVar2;
      uVar1 = local_4 >> 8 | local_4 << 0x18;
      if (uVar5 == 0) {
        uVar1 = local_4;
      }
      uVar5 = *param_5 + uVar1;
      if (uVar5 < uVar1) {
        uVar5 = uVar5 + 1;
      }
      param_4 = param_4 - uVar2;
      *param_5 = uVar5;
      if (param_4 == 0) {
        return uVar7;
      }
    }
  }
  if (param_4 == 0) {
    return 0;
  }
LAB_ffffff80084d2ad8:
  FUN_ffffff8008284df0(param_3,(long)(iVar12 - param_2));
  return 0xfffffff2;
}

