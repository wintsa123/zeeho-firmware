// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800802fdf0
// address: 0xffffff800802fdf0
// body: available
// range: 0xffffff800802fdf0-0xffffff800802fec3 inclusive
// range: 0xffffff800802fec8-0xffffff800802fed3 inclusive
// range: 0xffffff800802fed8-0xffffff800802ff4b inclusive
// range: 0xffffff800802ff50-0xffffff800802ff5b inclusive
// range: 0xffffff800802ff60-0xffffff800802ff6b inclusive
// range: 0xffffff800802ff70-0xffffff800802ff83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800802fdf0(long param_1,char param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined4 local_80;
  undefined4 uStack_7c;
  int local_78;
  undefined4 local_70;
  int local_6c;
  uint local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  FUN_ffffff8008014090();
  if (param_2 == '\0') {
    param_1 = *(long *)(param_1 + 0x440);
    lVar4 = *(long *)(param_1 + 0x410);
  }
  else {
    lVar4 = *(long *)(param_1 + 0x418);
  }
  local_80 = 0x11;
  uStack_7c = 0;
  FUN_ffffff8008086b80();
  uVar3 = FUN_ffffff800803fea0(lVar4);
  local_70 = FUN_ffffff80080400d8(param_1,0,uVar3);
  FUN_ffffff8008086b80();
  FUN_ffffff8008086d88(*(undefined8 *)(lVar4 + 0x5b8));
  FUN_ffffff8008086b80();
  iVar1 = *(int *)(*(long *)(param_1 + 0x5b8) + 4);
  FUN_ffffff8008086d88();
  local_6c = iVar1;
  if (iVar1 == -1) {
    local_6c = DAT_ffffff80089cda98;
  }
  FUN_ffffff8008086d88();
  uVar3 = *(undefined8 *)(param_1 + 0x4f0);
  local_60 = FUN_ffffff800808f488(*(undefined8 *)(param_1 + 0x4e8));
  local_58 = FUN_ffffff800808f488(uVar3);
  local_78 = param_3;
  if (param_3 == 0x40005) {
    local_68 = *(uint *)(*(long *)(param_1 + 0x610) + 0x58) & 0x7f;
  }
  else if (param_3 == 0x40006) {
    local_68 = 0x12;
  }
  else {
    if (param_3 != 0x40004) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800802fec4);
      (*pcVar2)();
    }
    local_68 = *(uint *)(param_1 + 0x3a8) & 0x7f;
  }
  lVar5 = *(long *)(lVar4 + 0x618);
  uVar3 = FUN_ffffff8008683c10(lVar5 + 0x808);
  if ((*(long *)(lVar5 + 0x208) != 1) && ((*(ulong *)(lVar5 + 0x210) & 1) == 0)) {
    FUN_ffffff800802fa90(0x11,&local_80,lVar4,1);
  }
  FUN_ffffff8008025730(param_1,lVar4);
  FUN_ffffff8008684008(lVar5 + 0x808,uVar3);
  return;
}

