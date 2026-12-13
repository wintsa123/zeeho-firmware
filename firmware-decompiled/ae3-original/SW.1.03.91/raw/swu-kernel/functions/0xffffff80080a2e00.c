// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080a2e00
// address: 0xffffff80080a2e00
// body: available
// range: 0xffffff80080a2e00-0xffffff80080a2ea3 inclusive
// range: 0xffffff80080a2ea8-0xffffff80080a2f9b inclusive
// range: 0xffffff80080a2fa0-0xffffff80080a3073 inclusive
// range: 0xffffff80080a3078-0xffffff80080a309b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80080a2e00(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  code *pcVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  if (_DAT_ffffff8008aacad8 == 0) {
    return 0xfffffff0;
  }
  lVar8 = tpidr_el1;
  lVar10 = *(long *)(&DAT_ffffff800897f5b0 + lVar8);
  FUN_ffffff8008683b40(0xffffff8008aacae8);
  lVar5 = _DAT_ffffff8008aacad8;
  lVar8 = tpidr_el1;
  uVar3 = *(uint *)(&DAT_ffffff8008978018 + lVar8);
  if (param_1 == 1) {
    if ((*(uint *)(_DAT_ffffff8008aacad8 + 0x3c) >> 7 & 1) != 0) {
      if (((*(long *)(_DAT_ffffff8008aacad8 + 0x18) == 0x7fffffffffffffff) ||
          (uVar3 != *(uint *)(_DAT_ffffff8008aacad8 + 0xa8))) && (_DAT_ffffff8008aacae0 != 0)) {
        iVar7 = FUN_ffffff800826f530(uVar3,&DAT_ffffff8008aacaf8);
        if (iVar7 == 0) goto LAB_ffffff80080a2ef0;
        goto LAB_ffffff80080a2e78;
      }
LAB_ffffff80080a3058:
      uVar9 = 0xfffffff0;
      goto LAB_ffffff80080a2e7c;
    }
    if ((_DAT_ffffff8008aacae0 == 0) ||
       (iVar7 = FUN_ffffff800826f530(uVar3,&DAT_ffffff8008aacaf8), iVar7 != 0))
    goto LAB_ffffff80080a2e78;
LAB_ffffff80080a2ef0:
    uVar2 = uVar3 + 0x3f;
    if (-1 < (int)uVar3) {
      uVar2 = uVar3;
    }
    uVar1 = uVar3 & 0x3f;
    lVar8 = (long)((int)uVar2 >> 6);
    if (((*(ulong *)(&DAT_ffffff8008aacaf0 + lVar8 * 8) >> uVar1 & 1) != 0) &&
       (DAT_ffffff8008a8b565 == '\0')) {
      DAT_ffffff8008a8b565 = 1;
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80080a309c);
      (*pcVar6)();
    }
    if ((*(uint *)(lVar5 + 0x3c) >> 7 & 1) == 0) {
LAB_ffffff80080a2f20:
      FUN_ffffff80080a0fd8(lVar10,1);
LAB_ffffff80080a2f2c:
      if ((*(ulong *)(&DAT_ffffff8008aacb00 + lVar8 * 8) >> uVar1 & 1) != 0)
      goto LAB_ffffff80080a3058;
      if (*(long *)(lVar5 + 0x18) <= *(long *)(lVar10 + 0x18)) goto LAB_ffffff80080a2e78;
    }
    else {
      lVar4 = tpidr_el1;
      if ((*(long *)(lVar5 + 0x18) != 0x7fffffffffffffff) &&
         (*(int *)(lVar5 + 0xa8) == *(int *)(&DAT_ffffff8008978018 + lVar4)))
      goto LAB_ffffff80080a2f2c;
      if (*(long *)(lVar5 + 0x18) <= *(long *)(lVar10 + 0x18)) goto LAB_ffffff80080a2f20;
      if ((*(ulong *)(&DAT_ffffff8008aacb00 + lVar8 * 8) >> uVar1 & 1) != 0)
      goto LAB_ffffff80080a3058;
    }
    FUN_ffffff80080a2398(lVar5,uVar3,*(undefined8 *)(lVar10 + 0x18));
    if ((((*(uint *)(lVar5 + 0x3c) >> 7 & 1) != 0) &&
        (*(long *)(lVar5 + 0x18) != 0x7fffffffffffffff)) && (uVar3 == *(uint *)(lVar5 + 0xa8))) {
      uVar9 = 0xfffffff0;
      FUN_ffffff800826f450(uVar3,&DAT_ffffff8008aacaf8);
      goto LAB_ffffff80080a2e7c;
    }
  }
  else {
    iVar7 = FUN_ffffff800826f4f0(uVar3,&DAT_ffffff8008aacaf8);
    if (iVar7 != 0) {
      FUN_ffffff80080a0fd8(lVar10,3);
      iVar7 = FUN_ffffff800826f4f0(uVar3,&DAT_ffffff8008aacaf0);
      if ((iVar7 == 0) && (*(long *)(lVar10 + 0x18) != 0x7fffffffffffffff)) {
        lVar8 = FUN_ffffff8008099b58();
        if (lVar8 < *(long *)(lVar10 + 0x18)) {
          uVar9 = 0;
          FUN_ffffff80080a3ba8(*(long *)(lVar10 + 0x18),1);
        }
        else {
          uVar9 = 0;
          FUN_ffffff800826f480(uVar3,&DAT_ffffff8008aacb00);
        }
        goto LAB_ffffff80080a2e7c;
      }
    }
  }
LAB_ffffff80080a2e78:
  uVar9 = 0;
LAB_ffffff80080a2e7c:
  FUN_ffffff8008683fb8(0xffffff8008aacae8);
  return uVar9;
}

