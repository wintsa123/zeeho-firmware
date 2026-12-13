// 功能：功能未能确认；可见使用内存屏障、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800815fae8
// address: 0xffffff800815fae8
// body: available
// range: 0xffffff800815fae8-0xffffff800815fc97 inclusive
// range: 0xffffff800815fca0-0xffffff800815fcb3 inclusive
// range: 0xffffff800815fcb8-0xffffff800815fceb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800815fae8(long param_1,long param_2,uint param_3,undefined8 param_4,int param_5)

{
  bool bVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  uint local_4;
  
  local_4 = param_3;
  FUN_ffffff8008014090();
  if (*(int *)(param_2 + 600) != 0) {
    return -0x10;
  }
  if ((local_4 & 1) == 0) {
    iVar3 = FUN_ffffff800825d410(*(undefined8 *)(param_2 + 200));
    if (iVar3 != 0) {
      return -0xd;
    }
    if ((local_4 & 1) != 0) goto LAB_ffffff800815fb28;
LAB_ffffff800815fb30:
    bVar1 = false;
    FUN_ffffff8008174cc8(param_2);
LAB_ffffff800815fb3c:
    lVar4 = *(long *)(param_2 + 0x30);
  }
  else {
LAB_ffffff800815fb28:
    if ((*(ulong *)(param_2 + 0x50) & 1) != 0) goto LAB_ffffff800815fb30;
    if (*(long *)(param_2 + 0x510) != 0) {
      FUN_ffffff8008071a58(param_2 + 0x70);
      FUN_ffffff8008194758(param_2 + 0x510);
      FUN_ffffff8008681dc8(param_2 + 0x70);
      if (*(long *)(param_2 + 0x68) == 0) {
        return 0;
      }
      if (*(int *)(param_2 + 600) != 0) {
        return -0x10;
      }
      if (((local_4 & 1) == 0) || ((*(ulong *)(param_2 + 0x50) & 1) != 0))
      goto LAB_ffffff800815fb30;
    }
    FUN_ffffff8008174cc8(param_2);
    if (param_5 == 0) {
      iVar3 = FUN_ffffff8008180670(param_2);
      if (iVar3 != 0) {
        return iVar3;
      }
      bVar1 = true;
      goto LAB_ffffff800815fb3c;
    }
    bVar1 = true;
    *(undefined4 *)(param_2 + 0x500) = 1;
    DataMemoryBarrier(2,2);
    lVar4 = *(long *)(param_2 + 0x30);
  }
  if ((param_1 == 0) || (*(code **)(lVar4 + 0x70) == (code *)0x0)) {
    if ((*(code **)(lVar4 + 0x68) != (code *)0x0) &&
       (iVar3 = (**(code **)(lVar4 + 0x68))(param_2,&local_4,param_4), iVar3 != 0)) {
      if (param_5 != 0) {
        FUN_ffffff80080fcfec
                  (s_forced_remount_of_a__s_fs_return_ffffff80087980a0,
                   **(undefined8 **)(param_2 + 0x28),iVar3);
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800815fc98);
        (*pcVar2)();
      }
      goto LAB_ffffff800815fb68;
    }
  }
  else {
    iVar3 = (**(code **)(lVar4 + 0x70))(param_1,param_2,&local_4,param_4);
    if (iVar3 != 0) {
      if (param_5 != 0) {
        FUN_ffffff80080fcfec
                  (s_forced_remount_of_a__s_fs_return_ffffff80087980a0,
                   **(undefined8 **)(param_2 + 0x28),iVar3);
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800815fcec);
        (*pcVar2)();
      }
LAB_ffffff800815fb68:
      *(undefined4 *)(param_2 + 0x500) = 0;
      return iVar3;
    }
  }
  *(ulong *)(param_2 + 0x50) =
       *(ulong *)(param_2 + 0x50) & 0xfffffffffd7fffae | (ulong)(local_4 & 0x2800051);
  DataMemoryBarrier(2,2);
  *(undefined4 *)(param_2 + 0x500) = 0;
  if ((bVar1) && (*(long *)(param_2 + 200) != 0)) {
    FUN_ffffff800819abd8();
    return 0;
  }
  return 0;
}

