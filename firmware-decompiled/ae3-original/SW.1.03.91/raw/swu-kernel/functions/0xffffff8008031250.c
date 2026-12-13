// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008031250
// address: 0xffffff8008031250
// body: available
// range: 0xffffff8008031250-0xffffff80080313c3 inclusive
// range: 0xffffff80080313c8-0xffffff80080313e3 inclusive
// range: 0xffffff80080313e8-0xffffff800803143b inclusive
// range: 0xffffff8008031440-0xffffff8008031443 inclusive
// range: 0xffffff8008031448-0xffffff8008031467 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008031250(long param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  bool bVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  int local_80 [4];
  undefined4 local_70;
  int local_6c;
  uint local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  FUN_ffffff8008014090();
  if (param_2 == -1) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800803143c);
    (*pcVar3)();
  }
  if ((*(ulong *)(param_1 + 0x18) & 0xc) != 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008031444);
    (*pcVar3)();
  }
  if ((*(int *)(param_1 + 0x30) == 0) &&
     ((param_1 != *(long *)(param_1 + 0x440) || (*(long *)(param_1 + 0x4b0) != param_1 + 0x4b0)))) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008031468);
    (*pcVar3)();
  }
  if (param_2 == 0x11) {
    bVar4 = true;
    param_2 = 0x11;
  }
  else {
    bVar4 = *(int *)(param_1 + 0x678) != *(int *)(*(long *)(param_1 + 0x418) + 0x67c);
    if (bVar4) {
      param_2 = 0x11;
    }
  }
  local_80[1] = 0;
  local_80[0] = param_2;
  FUN_ffffff8008086b80();
  uVar5 = FUN_ffffff800803fea0(*(undefined8 *)(param_1 + 0x418));
  local_70 = FUN_ffffff80080400d8(param_1,0,uVar5);
  FUN_ffffff8008086b80();
  FUN_ffffff8008086d88(*(undefined8 *)(*(long *)(param_1 + 0x418) + 0x5b8));
  FUN_ffffff8008086b80();
  iVar1 = *(int *)(*(long *)(param_1 + 0x5b8) + 4);
  FUN_ffffff8008086d88();
  local_6c = iVar1;
  if (iVar1 == -1) {
    local_6c = DAT_ffffff80089cda98;
  }
  FUN_ffffff8008086d88();
  lVar6 = *(long *)(param_1 + 0x4f0);
  local_60 = FUN_ffffff800808f488
                       (*(long *)(*(long *)(param_1 + 0x610) + 0x198) + *(long *)(param_1 + 0x4e8));
  local_58 = FUN_ffffff800808f488(lVar6 + *(long *)(*(long *)(param_1 + 0x610) + 0x1a0));
  uVar2 = *(uint *)(param_1 + 0x3a8);
  local_68 = uVar2 & 0x7f;
  if ((uVar2 >> 7 & 1) == 0) {
    if (local_68 == 0) {
      local_68 = (int)uVar2 >> 8;
      local_80[2] = 0x40001;
    }
    else {
      local_80[2] = 0x40002;
    }
  }
  else {
    local_80[2] = 0x40003;
  }
  lVar6 = *(long *)(*(long *)(param_1 + 0x418) + 0x618);
  uVar5 = FUN_ffffff8008683c10(lVar6 + 0x808);
  if ((bool)(bVar4 & *(int *)(param_1 + 0x30) == 0)) {
    uVar7 = 1;
    if (*(long *)(lVar6 + 0x208) == 1) goto LAB_ffffff8008031394;
    param_2 = 0x11;
    uVar7 = *(ulong *)(lVar6 + 0x210) >> 1 & 1;
  }
  else {
    uVar7 = 0;
    if (0x3f < param_2 - 1U) goto LAB_ffffff8008031394;
  }
  FUN_ffffff800802fa90(param_2,local_80,*(undefined8 *)(param_1 + 0x418),1);
LAB_ffffff8008031394:
  FUN_ffffff8008025730(param_1,*(undefined8 *)(param_1 + 0x418));
  FUN_ffffff8008684008(lVar6 + 0x808,uVar5);
  return uVar7;
}

