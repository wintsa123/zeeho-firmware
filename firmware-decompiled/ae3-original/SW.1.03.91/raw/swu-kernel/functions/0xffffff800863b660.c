// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800863b660
// address: 0xffffff800863b660
// body: available
// range: 0xffffff800863b660-0xffffff800863b793 inclusive
// range: 0xffffff800863b798-0xffffff800863b7fb inclusive
// range: 0xffffff800863b800-0xffffff800863b82b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800863b660(long param_1,long param_2)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  ulong local_8;
  
  FUN_ffffff8008014090();
  iVar2 = FUN_ffffff80084f3220();
  if (iVar2 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_wireless_nl80211_c_ffffff80087eddb0,0x88);
    FUN_ffffff8008271810();
  }
  if (*(long *)(param_2 + 8) == 0) {
    lVar3 = 0;
    lVar5 = *(long *)(param_2 + 0x4c8);
    if (*(long *)(param_2 + 0x18) == 0) {
      if (lVar5 == 0) {
        return -0x16;
      }
LAB_ffffff800863b6a8:
      FUN_ffffff8008298888(&local_8,lVar5,8);
      lVar5 = FUN_ffffff800862f930(local_8 >> 0x20);
      if (lVar5 == 0) goto LAB_ffffff800863b7c0;
      plVar6 = *(long **)(lVar5 + 0x690);
      if ((long *)(lVar5 + 0x690) == plVar6) {
LAB_ffffff800863b820:
        lVar5 = 0;
      }
      else {
        iVar2 = (int)plVar6[3];
        while ((int)local_8 != iVar2) {
          plVar6 = (long *)*plVar6;
          if ((long *)(lVar5 + 0x690) == plVar6) goto LAB_ffffff800863b820;
          iVar2 = *(int *)(plVar6 + 3);
        }
      }
      if (lVar3 != 0 && lVar5 != lVar3) {
        return -0x16;
      }
      lVar4 = *(long *)(param_2 + 0x18);
      lVar3 = lVar5;
      goto joined_r0xffffff800863b718;
    }
    if (lVar5 != 0) goto LAB_ffffff800863b6a8;
    lVar3 = 0;
    lVar5 = FUN_ffffff80084d8d08(param_1,*(undefined4 *)(*(long *)(param_2 + 0x18) + 4));
    if (lVar5 == 0) {
      return -0x13;
    }
  }
  else {
    lVar3 = FUN_ffffff800862f930(*(undefined4 *)(*(long *)(param_2 + 8) + 4));
    lVar5 = *(long *)(param_2 + 0x4c8);
    if (lVar5 != 0) goto LAB_ffffff800863b6a8;
LAB_ffffff800863b7c0:
    lVar4 = *(long *)(param_2 + 0x18);
joined_r0xffffff800863b718:
    if ((lVar4 == 0) ||
       (lVar5 = FUN_ffffff80084d8d08(param_1,*(undefined4 *)(lVar4 + 4)), lVar5 == 0)) {
      if (lVar3 == 0) {
        return -0x13;
      }
      lVar5 = *(long *)(lVar3 + 0x6a0);
      goto joined_r0xffffff800863b75c;
    }
  }
  if (*(long **)(lVar5 + 0x300) == (long *)0x0) {
    return -0x16;
  }
  lVar5 = **(long **)(lVar5 + 0x300);
  if (lVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800863b82c);
    (*pcVar1)();
  }
  lVar4 = lVar5 + -0x2a0;
  if (lVar4 == 0) {
    return -0x16;
  }
  if (lVar3 != 0 && lVar4 != lVar3) {
    return -0x16;
  }
  lVar5 = *(long *)(lVar5 + 0x400);
  lVar3 = lVar4;
joined_r0xffffff800863b75c:
  if (param_1 == lVar5) {
    return lVar3;
  }
  return -0x13;
}

