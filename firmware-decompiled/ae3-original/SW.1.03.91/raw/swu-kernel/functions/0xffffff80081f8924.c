// 功能：功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80081f8924
// address: 0xffffff80081f8924
// body: available
// range: 0xffffff80081f8924-0xffffff80081f89d3 inclusive
// range: 0xffffff80081f89d8-0xffffff80081f8a9b inclusive
// range: 0xffffff80081f8aa0-0xffffff80081f8aab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80081f8924(long *param_1,undefined8 param_2)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  lVar4 = *(long *)(*param_1 + 0x20);
  if (*(uint *)(*(long *)(lVar4 + 0x28) + 0x468) < 1000000000) {
    auVar6 = FUN_ffffff800808f6a8();
    uVar5 = *(undefined8 *)(*(long *)(lVar4 + 0x28) + 0x458);
    if (*(long *)(lVar4 + 0x60) == auVar6._0_8_) {
LAB_ffffff80081f89f4:
      if (((*(long *)(lVar4 + 0x68) == auVar6._8_8_) && (auVar6._0_8_ == *(long *)(lVar4 + 0x70)))
         && (auVar6._8_8_ == *(long *)(lVar4 + 0x78))) goto LAB_ffffff80081f8a18;
    }
  }
  else {
    uVar3 = FUN_ffffff80080996d0();
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar3;
    uVar5 = *(undefined8 *)(*(long *)(lVar4 + 0x28) + 0x458);
    if (*(ulong *)(lVar4 + 0x60) == uVar3) goto LAB_ffffff80081f89f4;
  }
  uStack_10 = 0;
  local_18 = (ulong)CONCAT24((short)*(undefined4 *)(lVar4 + 0x2a0) + 7U & 0x7ff8,0x100000);
  local_8 = 0;
  iVar2 = FUN_ffffff800820d638(uVar5);
  if (iVar2 != 0) {
    return;
  }
  FUN_ffffff8008681820(lVar4 + 0x248);
  if (*(uint *)(*(long *)(lVar4 + 0x28) + 0x468) < 1000000000) {
    auVar7 = FUN_ffffff800808f6a8();
  }
  else {
    uVar3 = FUN_ffffff80080996d0();
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar3;
  }
  *(undefined1 (*) [16])(lVar4 + 0x70) = auVar7;
  bVar1 = *(byte *)(lVar4 + 0x244);
  *(undefined8 *)(lVar4 + 0x60) = *(undefined8 *)(lVar4 + 0x70);
  *(undefined8 *)(lVar4 + 0x68) = *(undefined8 *)(lVar4 + 0x78);
  FUN_ffffff800818ccc0(lVar4);
  FUN_ffffff8008681908(lVar4 + 0x248);
  if ((bVar1 & 1) != 0) {
    FUN_ffffff800820dbc0(uVar5,&local_18);
  }
LAB_ffffff80081f8a18:
  FUN_ffffff8008101af0(param_1,param_2);
  return;
}

