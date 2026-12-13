// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80083b7198
// address: 0xffffff80083b7198
// body: available
// range: 0xffffff80083b7198-0xffffff80083b73d3 inclusive
// range: 0xffffff80083b73d8-0xffffff80083b7417 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff80083b7198(long param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  
  FUN_ffffff8008014090();
  plVar8 = *(long **)(param_1 + 0x28);
  do {
    iVar5 = FUN_ffffff80083ad4b8(plVar8);
    if (iVar5 != 0) {
      plVar8 = plVar8 + -0x42;
      goto LAB_ffffff80083b71e0;
    }
    plVar8 = (long *)*plVar8;
  } while (plVar8 != (long *)0x0);
  plVar8 = (long *)0x0;
LAB_ffffff80083b71e0:
  plVar6 = (long *)FUN_ffffff8008150d68((long)*(int *)(plVar8[0x19] + 0x140) + 0x748,0x24080c0);
  if (plVar6 != (long *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 0x2dc);
    uVar2 = *(undefined4 *)(param_1 + 0x2e0);
    plVar6[2] = (long)(plVar6 + 2);
    *(undefined4 *)(plVar6 + 0x10) = uVar2;
    *(undefined4 *)((long)plVar6 + 0x84) = uVar1;
    plVar6[4] = (long)(plVar6 + 4);
    plVar6[8] = (long)(plVar6 + 8);
    plVar6[0x1c] = (long)s_nullnullnullnull_ffffff80087bffd8;
    plVar6[0x1d] = (long)s_nullnullnullnull_ffffff80087bffd8;
    plVar6[0x1e] = (long)s_nullnullnullnull_ffffff80087bffd8;
    *(undefined4 *)((long)plVar6 + 0x744) = 1;
    plVar6[10] = (long)(plVar6 + 10);
    plVar6[3] = (long)(plVar6 + 2);
    plVar6[5] = (long)(plVar6 + 4);
    plVar6[9] = (long)(plVar6 + 8);
    plVar6[0xb] = (long)(plVar6 + 10);
    plVar6[0x11] = param_2;
    plVar6[0xe] = 30000;
    plVar6[0x2a] = (long)(plVar6 + 0x2a);
    *plVar6 = (long)plVar8;
    plVar6[0x2b] = (long)(plVar6 + 0x2a);
    *(undefined2 *)(plVar6 + 7) = 0;
    *(undefined2 *)((long)plVar6 + 0x3a) = 0;
    FUN_ffffff8008071340(plVar6 + 0x15,s__sdev_>inquiry_mutex_ffffff80087bfff0,0xffffff8008ad0e40);
    plVar6[0x2d] = (long)(plVar6 + 0x2d);
    plVar6[0x2c] = 0xfffffffe0;
    plVar6[0x2e] = (long)(plVar6 + 0x2d);
    plVar6[0x2f] = (long)FUN_ffffff80083b6208;
    plVar6[0xe3] = (long)(plVar6 + 0xe3);
    plVar6[0xe2] = 0xfffffffe0;
    plVar6[0xe4] = (long)(plVar6 + 0xe3);
    plVar6[0xe5] = (long)FUN_ffffff80083b59e8;
    lVar7 = FUN_ffffff8008370450(param_1 + 0x28);
    plVar6[0x13] = param_3;
    plVar6[0x24] = param_1;
    *(undefined4 *)(plVar6 + 0x30) = 3;
    *(undefined1 *)(plVar6 + 0x14) = 0xff;
    *(byte *)(plVar6 + 0x26) = *(byte *)(plVar6 + 0x26) | 0x20;
    plVar6[0x32] = lVar7;
    if ((*(byte *)((long)plVar8 + 0x1b1) >> 2 & 1) == 0) {
      lVar7 = FUN_ffffff80083b5ff8(plVar6);
      plVar6[1] = lVar7;
    }
    else {
      lVar7 = FUN_ffffff80083b6088(plVar6);
      plVar6[1] = lVar7;
    }
    if (lVar7 == 0) {
      FUN_ffffff80083704c8(param_1 + 0x28);
      FUN_ffffff8008151e68(plVar6);
    }
    else {
      cVar4 = FUN_ffffff800824a058();
      if ((cVar4 == '\0') && (DAT_ffffff8008a8b698 == '\0')) {
        DAT_ffffff8008a8b698 = 1;
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80083b7418);
        (*pcVar3)();
      }
      *(long **)(plVar6[1] + 0x438) = plVar6;
      lVar7 = *plVar6;
      if ((*(byte *)(lVar7 + 0x1b1) >> 2 & 1) == 0) {
        FUN_ffffff800824ed70
                  (plVar6[1],(long)*(short *)(lVar7 + 0x188),plVar8[0x1a],
                   *(undefined4 *)(plVar8[0x18] + 0x104));
        lVar7 = *plVar6;
      }
      iVar5 = (int)*(short *)(lVar7 + 0x188);
      if (iVar5 == 0) {
        iVar5 = 1;
      }
      FUN_ffffff80083ab238(plVar6,iVar5);
      FUN_ffffff80083bb6b8(plVar6);
      if (*(code **)(plVar8[0x18] + 0x68) == (code *)0x0) {
        return plVar6;
      }
      iVar5 = (**(code **)(plVar8[0x18] + 0x68))(plVar6);
      if (iVar5 == 0) {
        return plVar6;
      }
      FUN_ffffff80083bb248(plVar6);
      if (iVar5 == -6) {
        return (long *)0x0;
      }
    }
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087c0008,s_scsi_alloc_sdev_ffffff80086f21e8);
  return (long *)0x0;
}

