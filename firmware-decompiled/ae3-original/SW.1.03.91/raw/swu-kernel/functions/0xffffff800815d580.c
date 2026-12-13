// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800815d580
// address: 0xffffff800815d580
// body: available
// range: 0xffffff800815d580-0xffffff800815d6bb inclusive
// range: 0xffffff800815d6c0-0xffffff800815d74f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800815d580(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  long lVar7;
  ushort *puVar8;
  ushort *puVar9;
  
  FUN_ffffff8008014090();
  puVar8 = *(ushort **)(param_1 + 0x20);
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  lVar3 = *(long *)(param_1 + 0x18);
  puVar9 = *(ushort **)(lVar3 + 0x30);
  uVar6 = 0x10;
  if ((*(uint *)(param_1 + 0x44) & 2) != 0) {
    uVar6 = 8;
  }
  uVar1 = uVar6 | 0x40000000;
  if ((*puVar9 & 0xf000) != 0x4000) {
    uVar1 = uVar6;
  }
  if ((*(uint *)(param_1 + 0x44) >> 0x1a & 1) == 0) {
    FUN_ffffff80081a3df0(param_1 + 0x10,lVar3,uVar1);
    FUN_ffffff80081a3920(puVar9,uVar1,param_1 + 0x10,1,0,0);
    if (*(long **)(param_1 + 0xd0) == (long *)(param_1 + 0xd0)) goto LAB_ffffff800815d5ec;
LAB_ffffff800815d700:
    FUN_ffffff80081a8540(param_1);
    FUN_ffffff80081b4520(param_1);
    uVar6 = *(uint *)(param_1 + 0x40);
  }
  else {
    if (*(long **)(param_1 + 0xd0) != (long *)(param_1 + 0xd0)) goto LAB_ffffff800815d700;
LAB_ffffff800815d5ec:
    FUN_ffffff80081b4520(param_1);
    uVar6 = *(uint *)(param_1 + 0x40);
  }
  if ((uVar6 >> 0xd & 1) != 0) {
    lVar7 = *(long *)(param_1 + 0x28);
    if (*(code **)(lVar7 + 0x80) == (code *)0x0) goto LAB_ffffff800815d600;
    (**(code **)(lVar7 + 0x80))(0xffffffff,param_1,0);
  }
  lVar7 = *(long *)(param_1 + 0x28);
LAB_ffffff800815d600:
  if (*(code **)(lVar7 + 0x70) != (code *)0x0) {
    (**(code **)(lVar7 + 0x70))(puVar8,param_1);
  }
  if ((((*puVar8 & 0xf000) == 0x2000) && (*(long *)(puVar8 + 0x104) != 0)) &&
     ((*(uint *)(param_1 + 0x44) >> 0xe & 1) == 0)) {
    FUN_ffffff8008160ab8();
  }
  if (*(undefined8 **)(param_1 + 0x28) != (undefined8 *)0x0) {
    FUN_ffffff80080ac0f8(**(undefined8 **)(param_1 + 0x28));
  }
  FUN_ffffff800803fee0(*(undefined8 *)(param_1 + 0x80));
  if ((*(uint *)(param_1 + 0x44) >> 0x10 & 1) != 0) {
    puVar8 = puVar8 + 0xa4;
    Hint_Prefetch(puVar8,2,0,1);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(puVar8,0x10);
      if (bVar5) {
        *(int *)puVar8 = *(int *)puVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    FUN_ffffff8008180520(uVar2);
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  FUN_ffffff80082960c0(&DAT_ffffff80089b8580,0xffffffffffffffff,DAT_ffffff80089beb90);
  FUN_ffffff800808c3d0(param_1,FUN_ffffff800815d528);
  FUN_ffffff8008173cd8(lVar3);
  FUN_ffffff8008180028(uVar2);
  return;
}

