// 功能：功能未能确认；函数体调用了 FUN_ffffff800830de38、FUN_ffffff800830d918。
// rea decompile_all
// name: FUN_ffffff8008310e20
// address: 0xffffff8008310e20
// body: available
// range: 0xffffff8008310e20-0xffffff8008310fa7 inclusive
// range: 0xffffff8008311048-0xffffff800831107b inclusive
// range: 0xffffff80083111b8-0xffffff8008311217 inclusive
// range: 0xffffff80083112b8-0xffffff80083112f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008310e20(long param_1)

{
  bool bVar1;
  uint uVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + 0x58);
  lVar8 = *(long *)(param_1 + 0x40);
  if (lVar6 == 0) {
    lVar7 = *(long *)(param_1 + 0x20);
    if (lVar7 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined8 *)(lVar7 + 0x40);
    }
    bVar1 = false;
    uVar2 = (uint)*(undefined8 *)(param_1 + 0x68);
    if ((uVar2 >> 10 & 1) == 0) goto joined_r0xffffff8008311200;
LAB_ffffff80083111d0:
    FUN_ffffff800830de38(param_1);
    uVar3 = FUN_ffffff800830d918();
    FUN_ffffff800830e850(param_1);
    FUN_ffffff800830da28(uVar3);
    lVar6 = *(long *)(param_1 + 0x58);
    if (lVar6 != 0) goto LAB_ffffff8008310e60;
  }
  else {
    uVar5 = *(undefined8 *)(lVar6 + 0x40);
    lVar7 = lVar6;
    if (((uint)*(undefined8 *)(param_1 + 0x68) >> 10 & 1) != 0) goto LAB_ffffff80083111d0;
LAB_ffffff8008310e60:
    if (*(long *)(param_1 + 0x20) != lVar6) {
      uVar3 = FUN_ffffff8008310850(param_1);
      pcVar4 = *(code **)(*(long *)(param_1 + 8) + 0x70);
      if (pcVar4 == (code *)0x0) {
        pcVar4 = *(code **)(*(long *)(param_1 + 8) + 0x58);
        if (pcVar4 == (code *)0x0) {
          bVar1 = false;
        }
        else {
          bVar1 = false;
          (*pcVar4)(*(undefined8 *)(param_1 + 0x10),*(undefined1 *)(param_1 + 0x39));
        }
      }
      else {
        bVar1 = true;
        (*pcVar4)(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x50),uVar5,
                  *(undefined1 *)(param_1 + 0x39));
      }
      FUN_ffffff800830e7e0(param_1,*(undefined8 *)(param_1 + 0x58),uVar3);
      uVar2 = (uint)*(undefined8 *)(param_1 + 0x68);
      goto joined_r0xffffff8008311200;
    }
  }
  bVar1 = false;
  uVar2 = (uint)*(undefined8 *)(param_1 + 0x68);
joined_r0xffffff8008311200:
  if ((uVar2 >> 0xc & 1) != 0) {
    FUN_ffffff8008310498(lVar7);
  }
  if ((!bVar1) && (pcVar4 = *(code **)(*(long *)(param_1 + 8) + 0x68), pcVar4 != (code *)0x0)) {
    (*pcVar4)(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x50),uVar5);
  }
  pcVar4 = *(code **)(*(long *)(param_1 + 8) + 0x40);
  if (pcVar4 != (code *)0x0) {
    uVar5 = (*pcVar4)(*(undefined8 *)(param_1 + 0x10),uVar5);
  }
  *(undefined8 *)(param_1 + 0x40) = uVar5;
  uVar2 = (uint)*(undefined8 *)(param_1 + 0x68);
  if ((uVar2 >> 10 & 1) != 0) {
    uVar5 = FUN_ffffff800830d918();
    FUN_ffffff800830e550(param_1);
    FUN_ffffff800830da28(uVar5);
    FUN_ffffff800830dc60(param_1);
    uVar2 = (uint)*(undefined8 *)(param_1 + 0x68);
  }
  if ((uVar2 >> 0xc & 1) != 0) {
    FUN_ffffff800830e7a0(lVar7);
  }
  if ((*(int *)(param_1 + 0xc0) != 0) && (lVar8 != *(long *)(param_1 + 0x40))) {
    FUN_ffffff800830eba0(param_1,2,lVar8);
  }
  if (((uint)*(undefined8 *)(param_1 + 0x68) >> 9 & 1) != 0) {
    FUN_ffffff800830fe70(param_1,*(undefined8 *)(param_1 + 0x50));
  }
  if ((*(long *)(param_1 + 0xa0) != 0) && (lVar6 = *(long *)(param_1 + 0xa0) + -0xa8, lVar6 != 0)) {
    do {
      lVar8 = *(long *)(lVar6 + 0xa8);
      if (*(long *)(lVar6 + 0x58) == 0 || param_1 == *(long *)(lVar6 + 0x58)) {
        FUN_ffffff8008310e20();
      }
    } while ((lVar8 != 0) && (lVar6 = lVar8 + -0xa8, lVar8 != 0xa8));
  }
  if (*(long *)(param_1 + 0x60) != 0) {
    FUN_ffffff8008310e20();
  }
  return;
}

