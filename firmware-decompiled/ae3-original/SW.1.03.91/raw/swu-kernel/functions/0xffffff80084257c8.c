// 功能：功能未能确认；函数体调用了 FUN_ffffff8008274fa8、FUN_ffffff8008425710。
// rea decompile_all
// name: FUN_ffffff80084257c8
// address: 0xffffff80084257c8
// body: available
// range: 0xffffff80084257c8-0xffffff80084259ab inclusive
// range: 0xffffff80084259b0-0xffffff80084259d3 inclusive
// range: 0xffffff80084259d8-0xffffff80084259fb inclusive
// range: 0xffffff8008425a00-0xffffff8008425a97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084257c8(long param_1,long param_2)

{
  int iVar1;
  
  FUN_ffffff8008014090();
  iVar1 = FUN_ffffff8008274fa8
                    (param_2,s_PRODUCT__x__x__x__x_ffffff80087cf228,
                     *(undefined2 *)(param_1 + -0x210),*(undefined2 *)(param_1 + -0x20e),
                     *(undefined2 *)(param_1 + -0x20c),*(undefined2 *)(param_1 + -0x20a));
  if (iVar1 == 0) {
    if ((*(long *)(param_1 + -0x228) != 0) &&
       (iVar1 = FUN_ffffff8008274fa8(param_2,s_NAME___s__ffffff80087cf240), iVar1 != 0)) {
      return iVar1;
    }
    if ((*(long *)(param_1 + -0x220) != 0) &&
       (iVar1 = FUN_ffffff8008274fa8(param_2,s_PHYS___s__ffffff80087cf250), iVar1 != 0)) {
      return iVar1;
    }
    if ((*(long *)(param_1 + -0x218) != 0) &&
       (iVar1 = FUN_ffffff8008274fa8(param_2,s_UNIQ___s__ffffff80087cf268), iVar1 != 0)) {
      return iVar1;
    }
    iVar1 = FUN_ffffff8008425710(param_2,s_PROP__ffffff80087cf260,param_1 + -0x208,0x1f);
    if ((iVar1 == 0) &&
       (iVar1 = FUN_ffffff8008425710(param_2,&DAT_ffffff80087cf278,param_1 + -0x200,0x1f),
       iVar1 == 0)) {
      if ((((uint)*(undefined8 *)(param_1 + -0x200) >> 1 & 1) != 0) &&
         (iVar1 = FUN_ffffff8008425710(param_2,&LAB_ffffff80087cf280,param_1 + -0x1f8,0x2ff),
         iVar1 != 0)) {
        return iVar1;
      }
      if ((((uint)*(undefined8 *)(param_1 + -0x200) >> 2 & 1) != 0) &&
         (iVar1 = FUN_ffffff8008425710(param_2,&LAB_ffffff80087cf288,param_1 + -0x198,0xf),
         iVar1 != 0)) {
        return iVar1;
      }
      if ((((uint)*(undefined8 *)(param_1 + -0x200) >> 3 & 1) != 0) &&
         (iVar1 = FUN_ffffff8008425710(param_2,&LAB_ffffff80087cf290,param_1 + -400,0x3f),
         iVar1 != 0)) {
        return iVar1;
      }
      if ((((uint)*(undefined8 *)(param_1 + -0x200) >> 4 & 1) != 0) &&
         (iVar1 = FUN_ffffff8008425710(param_2,&LAB_ffffff80087cf298,param_1 + -0x188,7), iVar1 != 0
         )) {
        return iVar1;
      }
      if ((((uint)*(undefined8 *)(param_1 + -0x200) >> 0x11 & 1) != 0) &&
         (iVar1 = FUN_ffffff8008425710(param_2,&LAB_ffffff80087cf2a0,param_1 + -0x180,0xf),
         iVar1 != 0)) {
        return iVar1;
      }
      if ((((uint)*(undefined8 *)(param_1 + -0x200) >> 0x12 & 1) != 0) &&
         (iVar1 = FUN_ffffff8008425710(param_2,&LAB_ffffff80087cf2a8,param_1 + -0x178,7), iVar1 != 0
         )) {
        return iVar1;
      }
      if ((((uint)*(undefined8 *)(param_1 + -0x200) >> 0x15 & 1) != 0) &&
         (iVar1 = FUN_ffffff8008425710(param_2,&DAT_ffffff80087cf2b0,param_1 + -0x170,0x7f),
         iVar1 != 0)) {
        return iVar1;
      }
      if ((((uint)*(undefined8 *)(param_1 + -0x200) >> 5 & 1) != 0) &&
         (iVar1 = FUN_ffffff8008425710(param_2,&DAT_ffffff80087cf2c8,param_1 + -0x160,0xf),
         iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = FUN_ffffff8008274fa8(param_2,s_MODALIAS__ffffff80087cf2b8);
      if (iVar1 == 0) {
        iVar1 = FUN_ffffff8008423548
                          (param_2 + (*(int *)(param_2 + 0x91c) + -1) + 0x11c,
                           0x800 - *(int *)(param_2 + 0x91c),(long *)(param_1 + -0x228),0);
        if ((ulong)(long)iVar1 < 0x800U - (long)*(int *)(param_2 + 0x91c)) {
          *(int *)(param_2 + 0x91c) = iVar1 + *(int *)(param_2 + 0x91c);
          return 0;
        }
      }
      iVar1 = -0xc;
    }
  }
  return iVar1;
}

