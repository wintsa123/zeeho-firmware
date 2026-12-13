// 功能：功能未能确认；可见计算前导零位数、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800806a83c
// address: 0xffffff800806a83c
// body: available
// range: 0xffffff800806a83c-0xffffff800806a963 inclusive
// range: 0xffffff800806a968-0xffffff800806a973 inclusive
// range: 0xffffff800806a978-0xffffff800806a9bb inclusive
// range: 0xffffff800806a9c0-0xffffff800806a9c3 inclusive
// range: 0xffffff800806a9c8-0xffffff800806a9cb inclusive
// range: 0xffffff800806a9d0-0xffffff800806a9db inclusive
// range: 0xffffff800806a9e0-0xffffff800806a9f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800806a83c(long param_1,long param_2)

{
  code *pcVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_2 + 0x68) < *(int *)(param_1 + 0x7b0)) {
    FUN_ffffff800806a4d8(param_1);
    if ((*(long *)(param_1 + 0x878) != 0) && (*(int *)(*(long *)(param_1 + 0x878) + 100) == 1)) {
      return -1;
    }
    if (*(long *)(param_1 + 0x810) != 0) {
      return -1;
    }
  }
  if (*(undefined ***)(param_2 + 0x78) == &PTR_DAT_ffffff8008699658) {
    FUN_ffffff800806a080(param_1);
  }
  if (*(int *)(param_1 + 0x7e0) == 0) {
    return 0;
  }
  (**(code **)(*(long *)(param_2 + 0x78) + 0x38))(param_1,param_2);
  uVar3 = *(ulong *)(param_1 + 0x158);
  if (uVar3 == 0) {
    uVar3 = (*(ulong *)(param_1 + 0x160) & 0xaaaaaaaaaaaaaaaa) >> 1 |
            (*(ulong *)(param_1 + 0x160) & 0x5555555555555555) << 1;
    uVar3 = (uVar3 & 0xcccccccccccccccc) >> 2 | (uVar3 & 0x3333333333333333) << 2;
    uVar3 = (uVar3 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar3 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar3 & 0xff00ff00ff00ff) << 8;
    uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
    uVar2 = (int)LZCOUNT(uVar3 >> 0x20 | uVar3 << 0x20) + 0x40;
    if (99 < uVar2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800806a9c4);
      (*pcVar1)();
    }
  }
  else {
    uVar3 = (uVar3 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar3 & 0x5555555555555555) << 1;
    uVar3 = (uVar3 & 0xcccccccccccccccc) >> 2 | (uVar3 & 0x3333333333333333) << 2;
    uVar3 = (uVar3 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar3 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar3 & 0xff00ff00ff00ff) << 8;
    uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
    uVar2 = (uint)LZCOUNT(uVar3 >> 0x20 | uVar3 << 0x20);
  }
  lVar4 = *(long *)(param_1 + (long)(int)uVar2 * 0x10 + 0x168);
  if (lVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800806a9cc);
    (*pcVar1)();
  }
  lVar5 = param_1 + 2000;
  *(undefined8 *)(lVar4 + -0x140) = *(undefined8 *)(param_1 + 0x8a0);
  FUN_ffffff8008275958(lVar4 + 0x118,lVar5);
  if (lVar5 == *(long *)(param_1 + 2000)) {
    *(undefined4 *)(param_1 + 0x7b4) = 100;
  }
  else {
    *(undefined4 *)(param_1 + 0x7b4) = *(undefined4 *)(*(long *)(param_1 + 2000) + -0x2c8);
  }
  if (lVar5 != *(long *)(param_1 + 2000)) {
    lVar5 = (&DAT_ffffff80089be8c8)[*(int *)(param_1 + 0x918)];
    if (*(long *)(&DAT_ffffff800897cb70 + lVar5) == 0) {
      *(undefined8 *)(&DAT_ffffff800897cb78 + lVar5) = 0xffffff8008069498;
      *(undefined8 *)(&DAT_ffffff800897cb70 + lVar5) = *(undefined8 *)(param_1 + 0x8d0);
      *(undefined **)(param_1 + 0x8d0) = &DAT_ffffff800897cb70 + lVar5;
    }
  }
  return lVar4 + -0x200;
}

