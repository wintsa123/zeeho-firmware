// 功能：功能未能确认；检查条件 param_5 < 1。
// rea decompile_all
// name: FUN_ffffff80083e0db8
// address: 0xffffff80083e0db8
// body: available
// range: 0xffffff80083e0db8-0xffffff80083e0ecb inclusive
// range: 0xffffff80083e0ed0-0xffffff80083e0f6b inclusive
// range: 0xffffff80083e0f70-0xffffff80083e10f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80083e0db8(long param_1,byte *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  char *pcVar4;
  int iVar5;
  long lVar6;
  char *local_18;
  long local_8;
  
  FUN_ffffff8008014090();
  if ((param_3 < 0) || (*(int *)(param_1 + 0x1218) <= param_3)) {
    lVar6 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c5620,s_ubi_io_read_ffffff80086f4528,0x87,
               *(undefined4 *)(lVar6 + 0x408));
    FUN_ffffff8008271810();
  }
  if ((param_4 < 0) || (*(int *)(param_1 + 0x121c) < param_4 + param_5)) {
    lVar6 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c5620,s_ubi_io_read_ffffff80086f4528,0x88,
               *(undefined4 *)(lVar6 + 0x408));
    FUN_ffffff8008271810();
  }
  if (param_5 < 1) {
    lVar6 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c5620,s_ubi_io_read_ffffff80086f4528,0x89,
               *(undefined4 *)(lVar6 + 0x408));
    FUN_ffffff8008271810();
  }
  if (((*(byte *)(param_1 + 0x12c8) >> 1 & 1) != 0) &&
     (uVar3 = FUN_ffffff80083e0d48(param_1,param_3), (int)uVar3 != 0)) {
    return uVar3;
  }
  lVar6 = (long)param_5;
  *param_2 = ~*param_2;
  iVar5 = 4;
  iVar1 = *(int *)(param_1 + 0x121c);
  local_18 = s__ECC_error__ffffff80087c6d40;
  while( true ) {
    uVar2 = FUN_ffffff80083c6010
                      (*(undefined8 *)(param_1 + 0x1268),(long)param_4 + (long)param_3 * (long)iVar1
                       ,lVar6,&local_8,param_2);
    if (uVar2 == 0) {
      if (local_8 != lVar6) {
        lVar6 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087c5620,s_ubi_io_read_ffffff80086f4528,0xcf,
                   *(undefined4 *)(lVar6 + 0x408));
        FUN_ffffff8008271810();
      }
      if (((*(byte *)(param_1 + 0x12c8) >> 4 & 1) == 0) ||
         (uVar2 = FUN_ffffff800827e210(), uVar2 % 200 != 0)) {
        uVar3 = 0;
      }
      else {
        uVar3 = 5;
      }
      return uVar3;
    }
    if (uVar2 == 0xffffffb6) {
      pcVar4 = local_18;
    }
    else {
      pcVar4 = &DAT_ffffff800879ae00;
      if (uVar2 == 0xffffff8b) {
        FUN_ffffff80083e7ad0(param_1,s_fixable_bit_flip_detected_at_PEB_ffffff80087c6d50,param_3);
        if (local_8 == lVar6) {
          return 5;
        }
        lVar6 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087c5620,s_ubi_io_read_ffffff80086f4528,0xb6,
                   *(undefined4 *)(lVar6 + 0x408));
        FUN_ffffff8008271810();
        return 5;
      }
    }
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) break;
    FUN_ffffff80083e7bb8
              (param_1,s_error__d_s_while_reading__d_byte_ffffff80087c6d78,uVar2,pcVar4,param_5,
               param_3,param_4);
    FUN_ffffff8008680120();
  }
  FUN_ffffff80083e7c88
            (param_1,s_error__d_s_while_reading__d_byte_ffffff80087c6dc8,uVar2,pcVar4,param_5,
             param_3,param_4,local_8);
  FUN_ffffff8008271810();
  if (local_8 == lVar6 || uVar2 != 0xffffffb6) {
    return (ulong)uVar2;
  }
  lVar6 = sp_el0;
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087c5620,s_ubi_io_read_ffffff80086f4528,0xcb,
             *(undefined4 *)(lVar6 + 0x408));
  FUN_ffffff8008271810();
  return 0xfffffffb;
}

