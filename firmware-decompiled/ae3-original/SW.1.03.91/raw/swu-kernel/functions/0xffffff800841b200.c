// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff800841b200
// address: 0xffffff800841b200
// body: available
// range: 0xffffff800841b200-0xffffff800841b2a3 inclusive
// range: 0xffffff800841b2a8-0xffffff800841b2fb inclusive
// range: 0xffffff800841b300-0xffffff800841b397 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800841b200(long *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  bVar2 = *(byte *)((long)param_1 + 0x7c);
  bVar1 = bVar2 & 0x80;
  if (param_1 == (long *)*param_1) {
    lVar5 = 0;
  }
  else {
    lVar5 = *param_1;
  }
  if (_DAT_ffffff8008ad2138 != 0) {
    DataSynchronizationBarrier(3,1,0);
    FUN_ffffff80080fcfec
              (s_e____s___tx_csr_0x_x_ffffff80087ce5a0,param_1[7],
               *(undefined2 *)(_DAT_ffffff8008ad2090 + 0x82));
    if (lVar5 == 0) {
      bVar2 = *(byte *)((long)param_1 + 0x7c);
    }
    else {
      FUN_ffffff80080fcfec
                (s_req___0x_p___d___d__ffffff80087ce5b8,lVar5 + 0x10,*(undefined4 *)(lVar5 + 0x18),
                 *(undefined4 *)(lVar5 + 0x68));
      bVar2 = *(byte *)((long)param_1 + 0x7c);
    }
  }
  bVar2 = bVar2 & 0x7f;
  uVar3 = FUN_ffffff800841dc00(_DAT_ffffff8008ad20e0);
  FUN_ffffff800841dc50(_DAT_ffffff8008ad20e0,bVar2);
  if (bVar1 == 0) {
    iVar4 = FUN_ffffff800841f2a8(_DAT_ffffff8008ad20e0,3);
    if (iVar4 == 0) {
      if ((lVar5 != 0) && (iVar4 = FUN_ffffff800841fb90(_DAT_ffffff8008ad20e0,3), iVar4 != 0)) {
        FUN_ffffff800841ae28(param_1,lVar5);
      }
    }
    else {
      FUN_ffffff80080fcfec(s_ERR__rx_ep__d__is_stall_ffffff80087ce5f0,bVar2);
      FUN_ffffff800841f3e8(_DAT_ffffff8008ad20e0,3);
    }
  }
  else {
    iVar4 = FUN_ffffff800841f2a8(_DAT_ffffff8008ad20e0,2);
    if (iVar4 == 0) {
      if ((lVar5 != 0) && (iVar4 = FUN_ffffff800841fc10(_DAT_ffffff8008ad20e0,2), iVar4 == 0)) {
        FUN_ffffff8008419c48(param_1,lVar5);
      }
    }
    else {
      FUN_ffffff80080fcfec(s_ERR__tx_ep__d__is_stall_ffffff80087ce5d0,bVar2);
      FUN_ffffff800841f3e8(_DAT_ffffff8008ad20e0,2);
    }
  }
  FUN_ffffff800841dc50(_DAT_ffffff8008ad20e0,uVar3);
  return;
}

