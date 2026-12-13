// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x11 处的操作。
// rea decompile_all
// name: FUN_ffffff8008419c48
// address: 0xffffff8008419c48
// body: available
// range: 0xffffff8008419c48-0xffffff8008419cf3 inclusive
// range: 0xffffff8008419cf8-0xffffff8008419e33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008419c48(long *param_1,long param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  if ((int)param_1[0x11] == 0) {
    uVar2 = *(uint *)(param_2 + 0x18);
    if (uVar2 == *(uint *)(param_2 + 0x68)) {
      if (uVar2 <= *(ushort *)((long)param_1 + 0x5e)) goto LAB_ffffff8008419cc8;
    }
    else if (uVar2 - *(uint *)(param_2 + 0x68) <= (uint)*(ushort *)((long)param_1 + 0x5e))
    goto LAB_ffffff8008419cc8;
    if ((*(int *)(param_2 + 0x60) == 0) || ((char)param_1[0xf] == '\0')) {
LAB_ffffff8008419cc8:
      uVar7 = FUN_ffffff8008418988(param_1,param_2);
      return uVar7;
    }
    bVar1 = *(byte *)((long)param_1 + 0x7c) & 0x7f;
    if (_DAT_ffffff8008ad2118 != 0) {
      FUN_ffffff80080fcfec
                (s_ep_d__dw___0x_p___d___d__ffffff80087ce078,(char)param_1[0xf],param_2 + 0x10);
    }
    uVar6 = FUN_ffffff800841dc00(_DAT_ffffff8008ad20e0);
    FUN_ffffff800841dc50(_DAT_ffffff8008ad20e0,bVar1);
    uVar7 = FUN_ffffff800841d578(_DAT_ffffff8008ad20e0,bVar1);
    FUN_ffffff800841f0e0(*(undefined8 *)(*(long *)(param_1[4] + 0x9d8) + 0x60),2);
    FUN_ffffff800841dc50(_DAT_ffffff8008ad20e0,uVar6);
    iVar3 = *(int *)(param_2 + 0x18);
    iVar4 = *(int *)(param_2 + 0x68);
    uVar5 = *(ushort *)((long)param_1 + 0x5e);
    *(undefined4 *)(param_1 + 0x11) = 1;
    uVar2 = 0;
    if (uVar5 != 0) {
      uVar2 = (uint)(iVar3 - iVar4) / (uint)uVar5;
    }
    iVar3 = uVar2 * uVar5;
    *(int *)((long)param_1 + 0x8c) = iVar3;
    FUN_ffffff8008683fb8(param_1[4]);
    FUN_ffffff800841d1a8(param_1,param_2,*(undefined4 *)(param_2 + 0x20),iVar3);
    FUN_ffffff800841d2e0(param_1,uVar7,*(undefined4 *)(param_2 + 0x20),iVar3);
    FUN_ffffff8008683b40(param_1[4]);
  }
  else if (((_DAT_ffffff8008ad213c != 0) &&
           (FUN_ffffff80080fcfec
                      (s_ERR__dma_is_busy__write_fifo__ep_ffffff80087cdfe8,param_1,
                       (char)param_1[0xf],param_2,param_2 + 0x10,*(undefined8 *)(param_2 + 0x10),
                       *(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x68)),
           param_1 != (long *)*param_1)) && (lVar8 = *param_1, lVar8 != 0)) {
    FUN_ffffff80080fcfec
              (s_ERR__dma_is_busy__write_fifo__re_ffffff80087ce038,lVar8,lVar8 + 0x10,
               *(undefined8 *)(lVar8 + 0x10),*(undefined4 *)(lVar8 + 0x18),
               *(undefined4 *)(lVar8 + 0x68));
  }
  return 0;
}

