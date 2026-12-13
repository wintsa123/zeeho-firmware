// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008645100
// address: 0xffffff8008645100
// body: available
// range: 0xffffff8008645100-0xffffff800864523b inclusive
// range: 0xffffff8008645240-0xffffff800864529b inclusive
// range: 0xffffff80086452a0-0xffffff80086452b3 inclusive
// range: 0xffffff80086452b8-0xffffff80086452cb inclusive
// range: 0xffffff80086452e0-0xffffff80086452f3 inclusive
// range: 0xffffff80086452f8-0xffffff8008645327 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008645100(undefined8 param_1,undefined4 *param_2)

{
  long lVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined4 local_4;
  
  FUN_ffffff8008014090();
  lVar6 = FUN_ffffff80084cc840(0xe80,0x24000c0,0,0xffffffff);
  if (lVar6 == 0) {
    return 0xffffff97;
  }
  lVar7 = FUN_ffffff8008512bb0(lVar6,param_2[1],*param_2,&DAT_ffffff8008a78b40,0,0x1f);
  if (lVar7 == 0) goto LAB_ffffff800864528c;
  if (*(long *)(*(long *)(param_2 + 8) + 8) == 0) {
LAB_ffffff8008645240:
    cVar3 = FUN_ffffff8008637798();
    if (cVar3 != '\0') {
      local_4 = 1;
      iVar4 = FUN_ffffff8008298b38(lVar6,0x9a,4);
      if (iVar4 != 0) goto LAB_ffffff800864526c;
    }
LAB_ffffff80086452a4:
    FUN_ffffff8008086b80();
    lVar9 = _DAT_ffffff8008adccc8;
LAB_ffffff80086451dc:
    iVar4 = FUN_ffffff8008644e68(lVar9,lVar6);
    if (iVar4 == 0) {
      FUN_ffffff8008086d88();
      *(int *)(lVar7 + -0x14) =
           ((int)*(undefined8 *)(lVar6 + 0xc0) + *(int *)(lVar6 + 0xb8)) - ((int)lVar7 + -0x14);
      uVar5 = FUN_ffffff8008511e48
                        (*(undefined8 *)(*(long *)(param_2 + 10) + 0x118),lVar6,param_2[1],0x40);
      if (0 < (int)uVar5) {
        uVar5 = 0;
      }
      return (ulong)uVar5;
    }
    FUN_ffffff8008086d88();
  }
  else {
    uVar8 = FUN_ffffff800863b660(*(undefined8 *)(param_2 + 10));
    if (0xfffffffffffff000 < uVar8) {
      FUN_ffffff80084c9b70(lVar6);
      return uVar8 & 0xffffffff;
    }
    lVar1 = uVar8 + 0x2a0;
    uVar5 = *(uint *)(uVar8 + 0x2d8);
    lVar9 = FUN_ffffff8008635e50(lVar1);
    if ((uVar5 >> 7 & 1 & (uint)(lVar9 == 0)) != 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80086452cc);
      (*pcVar2)();
    }
    if (lVar9 == 0) {
      if (lVar1 == 0) goto LAB_ffffff8008645240;
      goto LAB_ffffff80086452a4;
    }
    local_4 = FUN_ffffff800862f9c8(lVar1);
    iVar4 = FUN_ffffff8008298b38(lVar6,1,4,&local_4);
    if (iVar4 == 0) {
      if ((lVar1 == 0) && (cVar3 = FUN_ffffff8008637798(), cVar3 != '\0')) {
        local_4 = 1;
        iVar4 = FUN_ffffff8008298b38(lVar6,0x9a,4,&local_4);
        if (iVar4 != 0) goto LAB_ffffff800864526c;
      }
      FUN_ffffff8008086b80();
      goto LAB_ffffff80086451dc;
    }
  }
LAB_ffffff800864526c:
  uVar8 = lVar7 - 0x14;
  if (uVar8 != 0) {
    if (uVar8 < *(ulong *)(lVar6 + 200)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80086452f4);
      (*pcVar2)();
    }
    FUN_ffffff80084cc680(lVar6,(int)uVar8 - (int)*(ulong *)(lVar6 + 200));
  }
LAB_ffffff800864528c:
  FUN_ffffff80084c9b70(lVar6);
  return 0xffffffa6;
}

