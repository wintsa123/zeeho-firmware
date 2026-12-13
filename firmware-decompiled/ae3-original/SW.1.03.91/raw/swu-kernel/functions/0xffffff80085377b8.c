// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80085377b8
// address: 0xffffff80085377b8
// body: available
// range: 0xffffff80085377b8-0xffffff80085378e3 inclusive
// range: 0xffffff80085378e8-0xffffff8008537973 inclusive
// range: 0xffffff8008537978-0xffffff80085379e3 inclusive
// range: 0xffffff80085379e8-0xffffff80085379eb inclusive
// range: 0xffffff80085379f0-0xffffff8008537a03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80085377b8(long param_1,undefined8 param_2,code *param_3)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  if (*(char *)(param_1 + 0x12) != '\n') {
    FUN_ffffff8008537720(param_1,param_2);
    return 0;
  }
  lVar1 = param_1 + 0x68;
  if (*(long *)(param_1 + 0x70) != 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80085379ec);
    (*pcVar3)();
  }
  lVar9 = *(long *)(*(long *)(param_1 + 0x28) + 0x130);
  uVar8 = (ulong)((uint)*(ushort *)(param_1 + 0xe) + *(int *)(*(long *)(param_1 + 0x30) + 0xc)) &
          0x1f;
  lVar2 = lVar9 + (uVar8 + 8) * 0x10;
  FUN_ffffff8008683b40(lVar2);
  if ((*(byte *)(param_1 + 0x13) >> 4 & 1) != 0) {
    lVar10 = *(long *)(param_1 + 0x3a8);
    iVar4 = FUN_ffffff80084c3bd0(param_1);
    for (plVar6 = *(long **)(lVar2 + 8);
        (plVar6 != (long *)0x0 && (lVar7 = (long)(plVar6 + -0xd), lVar7 != 0));
        plVar6 = (long *)*plVar6) {
      if ((((param_1 != lVar7) &&
           (((*(short *)(plVar6 + -0xb) == *(short *)(param_1 + 0x10) &&
             (((*(byte *)((long)plVar6 + -0x55) ^ *(byte *)(param_1 + 0x13)) >> 5 & 1) == 0)) &&
            (*(int *)((long)plVar6 + -0x54) == *(int *)(param_1 + 0x14))))) &&
          (((lVar10 == plVar6[0x68] && ((*(byte *)((long)plVar6 + -0x55) >> 4 & 1) != 0)) &&
           (iVar5 = FUN_ffffff80084c3bd0(lVar7), iVar4 == iVar5)))) &&
         (iVar5 = (*param_3)(param_1,lVar7,0), iVar5 != 0)) {
        iVar4 = FUN_ffffff80084ff530(param_1,lVar7);
        goto joined_r0xffffff80085379dc;
      }
    }
    iVar4 = FUN_ffffff80084ff1b8(param_1);
joined_r0xffffff80085379dc:
    if (iVar4 != 0) goto LAB_ffffff8008537890;
  }
  if ((*(uint *)(param_1 + 0x10) & 0x1000ffff) == 0x1000000a) {
    lVar9 = lVar9 + (uVar8 + 8) * 0x10;
    plVar6 = *(long **)(lVar9 + 8);
    if (*(long **)(lVar9 + 8) == (long *)0x0) {
      *(undefined8 *)(param_1 + 0x68) = 0;
      *(long *)(param_1 + 0x70) = lVar9 + 8;
      *(long *)(lVar9 + 8) = lVar1;
    }
    else {
      while ((long *)*plVar6 != (long *)0x0) {
        plVar6 = (long *)*plVar6;
      }
      *(undefined8 *)(param_1 + 0x68) = 0;
      *(long **)(param_1 + 0x70) = plVar6;
      *plVar6 = lVar1;
    }
  }
  else {
    lVar9 = lVar9 + (uVar8 + 8) * 0x10;
    plVar6 = (long *)(lVar9 + 8);
    lVar9 = *(long *)(lVar9 + 8);
    *(long *)(param_1 + 0x68) = lVar9;
    *(long **)(param_1 + 0x70) = plVar6;
    *plVar6 = lVar1;
    if (lVar9 != 0) {
      *(long *)(lVar9 + 8) = lVar1;
    }
  }
  *(ulong *)(param_1 + 0x60) = *(ulong *)(param_1 + 0x60) | 0x1000000;
  iVar4 = 0;
  FUN_ffffff80084c4120(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x28),1);
LAB_ffffff8008537890:
  FUN_ffffff8008683fb8(lVar2);
  return iVar4;
}

