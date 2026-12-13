// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150a88、FUN_ffffff8008086b80。
// rea decompile_all
// name: FUN_ffffff800857fe60
// address: 0xffffff800857fe60
// body: available
// range: 0xffffff800857fe60-0xffffff800857ff4b inclusive
// range: 0xffffff800857ff50-0xffffff800857ffb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800857fe60
              (undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
              undefined8 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  uStack_28 = 0;
  local_40 = 0;
  local_38 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  local_30 = 0x2a;
  local_38 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x2a);
  if (local_38 == 0) {
    iVar1 = -0xc;
  }
  else {
    FUN_ffffff8008086b80();
    if (_DAT_ffffff8008ad8820 == 0) {
      local_50 = 0;
      local_48 = 0;
    }
    else {
      local_50 = *(undefined8 *)(_DAT_ffffff8008ad8820 + 8);
      local_48 = *(undefined8 *)(_DAT_ffffff8008ad8820 + 0x10);
    }
    FUN_ffffff8008086d88();
    local_58 = (undefined4)local_48;
    uStack_54 = local_48._4_4_;
    local_60 = (undefined4)local_50;
    uStack_5c = local_50._4_4_;
    FUN_ffffff800827cb48(local_38,(long)(int)local_30,s__08x__08x__08x__08x_ffffff80087e8570);
    iVar1 = FUN_ffffff8008029410(&local_40,param_2,param_3,param_4,param_5);
    if (param_2 != 0 && iVar1 == 0) {
      iVar1 = -0x16;
      iVar2 = FUN_ffffff800827bdb8
                        (local_38,s__x__x__x__x_ffffff80087e8560,&local_60,&uStack_5c,&local_58,
                         &uStack_54);
      if (iVar2 == 4) {
        iVar1 = 0;
        FUN_ffffff80085591b0(0);
        local_50 = CONCAT44(uStack_5c,local_60);
        local_48 = CONCAT44(uStack_54,local_58);
        FUN_ffffff8008559070(&local_50,0x10);
      }
    }
    FUN_ffffff8008151e68(local_38);
  }
  return iVar1;
}

