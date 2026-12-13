// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800829bd28
// address: 0xffffff800829bd28
// body: available
// range: 0xffffff800829bd28-0xffffff800829beeb inclusive
// range: 0xffffff800829bf00-0xffffff800829bf0f inclusive
// range: 0xffffff800829bf14-0xffffff800829bf4f inclusive
// range: 0xffffff800829bf58-0xffffff800829bf5b inclusive
// range: 0xffffff800829bf6c-0xffffff800829bf6f inclusive
// range: 0xffffff800829bf7c-0xffffff800829bf9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800829bd28(undefined *param_1,uint param_2,long param_3)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  int iVar9;
  undefined4 *puVar10;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_1 + 0x130) != 0) {
    FUN_ffffff80080fcfec(s_GIC_NON_BANKED_not_enabled__igno_ffffff80087a6bb0);
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800829bf10);
    (*pcVar2)();
  }
  *(long *)(param_1 + 0x110) = *(long *)(param_1 + 0x120);
  *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_1 + 0x128);
  uVar3 = (*(uint *)(*(long *)(param_1 + 0x120) + 4) & 0x1f) * 0x20 + 0x20;
  if (0x3fc < uVar3) {
    uVar3 = 0x3fc;
  }
  *(uint *)(param_1 + 0x750) = uVar3;
  if (param_3 == 0) {
    if ((param_1 == &DAT_ffffff80089beb98) && ((param_2 & 0x1f) != 0)) {
      if (param_2 == 0xffffffff) {
        iVar9 = 0x10;
        uVar7 = 0x10;
      }
      else {
        iVar9 = 0x10;
        param_2 = (param_2 & 0xffffffe0) + 0x10;
        uVar7 = 0x10;
      }
    }
    else {
      iVar9 = 0x20;
      uVar7 = 0x20;
    }
    iVar5 = FUN_ffffff800867ee30(param_2,0x10,uVar3 - iVar9,0,0,0);
    if (iVar5 < 0) {
      FUN_ffffff80080fcfec(s_Cannot_allocate_irq_descs___IRQ__ffffff80087a6be8,param_2);
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800829bf9c);
      (*pcVar2)();
    }
    lVar6 = FUN_ffffff8008084120(0,uVar3 - iVar9,iVar5,uVar7,&DAT_ffffff80086c5c10,param_1);
    *(long *)(param_1 + 0x748) = lVar6;
  }
  else {
    lVar6 = FUN_ffffff8008083928(param_3,uVar3,uVar3,0,&DAT_ffffff80086c5bc0,param_1);
    *(long *)(param_1 + 0x748) = lVar6;
  }
  if (lVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800829beec);
    (*pcVar2)();
  }
  uVar3 = *(uint *)(param_1 + 0x750);
  puVar10 = *(undefined4 **)(param_1 + 0x110);
  *puVar10 = 0;
  uVar4 = FUN_ffffff800829bb58(puVar10);
  uVar4 = uVar4 & 0xff | (uVar4 & 0xff) << 8;
  if (0x20 < uVar3) {
    uVar8 = 0x20;
    do {
      *(uint *)((long)puVar10 + (uVar8 & 0x3fffffff) + 0x800) = uVar4 | uVar4 << 0x10;
      uVar1 = (int)uVar8 + 4;
      uVar8 = (ulong)uVar1;
    } while (uVar1 < uVar3);
  }
  FUN_ffffff800829c820(puVar10,uVar3,0);
  *puVar10 = 1;
  uVar7 = FUN_ffffff800829bbe8(param_1);
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  lVar6 = FUN_ffffff8008125258(4);
  *(long *)(param_1 + 0x730) = lVar6;
  if (lVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800829bf50);
    (*pcVar2)();
  }
  lVar6 = FUN_ffffff8008125258(4);
  *(long *)(param_1 + 0x738) = lVar6;
  if (lVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800829bf5c);
    (*pcVar2)();
  }
  lVar6 = FUN_ffffff8008125258(8,4);
  *(long *)(param_1 + 0x740) = lVar6;
  if (lVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800829bf70);
    (*pcVar2)();
  }
  if (param_1 == &DAT_ffffff80089beb98) {
    FUN_ffffff80080e95f8(&DAT_ffffff80089f1a88);
  }
  return 0;
}

