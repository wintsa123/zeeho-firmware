// 功能：功能未能确认；函数体调用了 FUN_ffffff80086272a8、FUN_ffffff8008270110。
// rea decompile_all
// name: FUN_ffffff80086011c0
// address: 0xffffff80086011c0
// body: available
// range: 0xffffff80086011c0-0xffffff80086012bb inclusive
// range: 0xffffff80086012c0-0xffffff8008601303 inclusive
// range: 0xffffff8008601308-0xffffff800860132b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80086011c0(undefined8 param_1,long param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined2 local_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  FUN_ffffff8008014090();
  if ((*(byte *)(param_2 + 0x26a) >> 6 & 1) == 0) {
    uVar3 = FUN_ffffff80086272a8(param_1,*(undefined2 *)(param_2 + 0x48),0x2b,0xc);
    return uVar3;
  }
  if (((*(ulong *)(param_2 + 0x40) & 1) == 0) ||
     (((uint)*(undefined8 *)(param_2 + 0xf08) >> 2 & 1) != 0)) {
    local_10 = 0;
    local_f = 0;
    local_e = 0;
    local_d = 0;
    local_c = 0;
    local_b = 0;
    iVar1 = FUN_ffffff8008270110(param_3,&local_10,6);
    if (iVar1 != 0) {
      local_8 = (undefined2)DAT_ffffff800870ce98;
      uStack_6 = DAT_ffffff800870ce98._2_2_;
      uStack_4 = uRamffffff800870ce9c;
      iVar1 = FUN_ffffff8008270110(param_3,&local_8,6);
      if ((iVar1 == 0) || ((*(byte *)((long)param_3 + 5) & 0xc0) != 0xc0)) {
        uVar3 = FUN_ffffff80086272a8(param_1,*(undefined2 *)(param_2 + 0x48),0x2b,0xd);
        return uVar3;
      }
    }
    FUN_ffffff8008681820(param_2 + 0x10);
    *(undefined4 *)(param_2 + 100) = *param_3;
    *(undefined4 *)(param_2 + 0x66) = *(undefined4 *)((long)param_3 + 2);
    uVar2 = FUN_ffffff80086009d8(param_1,0x2b,param_2);
    if (-1 < (int)uVar2) {
      uVar2 = FUN_ffffff80086004d0(param_2,param_1);
    }
    uVar3 = (ulong)uVar2;
    FUN_ffffff8008681908(param_2 + 0x10);
  }
  else {
    uVar3 = FUN_ffffff80086272a8(param_1,*(undefined2 *)(param_2 + 0x48),0x2b,0xb);
  }
  return uVar3;
}

