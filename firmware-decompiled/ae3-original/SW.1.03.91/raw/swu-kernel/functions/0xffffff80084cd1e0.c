// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084cd1e0
// address: 0xffffff80084cd1e0
// body: available
// range: 0xffffff80084cd1e0-0xffffff80084cd2d3 inclusive
// range: 0xffffff80084cd2d8-0xffffff80084cd363 inclusive
// range: 0xffffff80084cd368-0xffffff80084cd3af inclusive
// range: 0xffffff80084cd3b8-0xffffff80084cd3cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffffff80084cd3cc to 0xffffff80084cbc60 FUN_ffffff80084cbc60 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084cd1e0(long param_1,undefined2 param_2,ushort param_3)

{
  uint uVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  code *pcVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  
  FUN_ffffff8008014090();
  uVar2 = *(ushort *)(param_1 + 0x9e);
  if ((uVar2 >> 0xc & 1) == 0) goto LAB_ffffff80084cd2ac;
  uVar11 = *(ulong *)(param_1 + 0xc0);
  lVar9 = *(long *)(param_1 + 200);
  iVar4 = (int)uVar11;
  iVar7 = (int)lVar9;
  iVar10 = iVar7 - (iVar4 + (uint)*(ushort *)(param_1 + 0xb6));
  if (iVar10 != 0) {
    if (DAT_ffffff8008a8b6b1 == '\0') {
      DAT_ffffff8008a8b6b1 = 1;
      FUN_ffffff80080fcfec(s_skb_vlan_push_got_skb_with_skb_>_ffffff80087e3520,iVar10);
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084cd3b0);
      (*pcVar5)();
    }
    return 0xffffffea;
  }
  uVar3 = *(undefined2 *)(param_1 + 0x9c);
  if ((*(byte *)(param_1 + 0x86) & 1) == 0) {
    if ((uint)(iVar7 - iVar4) < 4) {
      bVar6 = false;
      iVar10 = 4 - (iVar7 - iVar4);
      goto LAB_ffffff80084cd30c;
    }
  }
  else {
    uVar1 = *(uint *)(uVar11 + *(uint *)(param_1 + 0xbc) + 0x20);
    bVar6 = (uVar1 & 0xffff) - ((int)uVar1 >> 0x10) != 1;
    iVar10 = 0;
    if ((uint)(iVar7 - iVar4) < 4) {
      iVar10 = 4 - (iVar7 - iVar4);
    }
LAB_ffffff80084cd30c:
    if (bVar6 || iVar10 != 0) {
      iVar7 = FUN_ffffff80084ccbc8(param_1,iVar10 + 0x7fU & 0xffffff80,0,0x2080020);
      if (iVar7 < 0) {
        return 0xfffffff4;
      }
      uVar11 = *(ulong *)(param_1 + 0xc0);
      lVar9 = *(long *)(param_1 + 200);
    }
  }
  uVar12 = lVar9 - 4;
  *(ulong *)(param_1 + 200) = uVar12;
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 4;
  if (uVar12 < uVar11) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80084cbc60(param_1,4);
  }
  lVar9 = FUN_ffffff8008270480(uVar12,lVar9,0xc);
  *(short *)(param_1 + 0xb6) = *(short *)(param_1 + 0xb6) + -4;
  *(undefined2 *)(lVar9 + 0xc) = uVar3;
  *(ushort *)(lVar9 + 0xe) = uVar2 >> 8 & 0xef | uVar2 << 8;
  *(undefined2 *)(param_1 + 0xb0) = *(undefined2 *)(param_1 + 0x9c);
  *(short *)(param_1 + 0x80) = *(short *)(param_1 + 0x80) + 4;
  if ((*(byte *)(param_1 + 0x89) & 3) == 2) {
    iVar7 = *(int *)(param_1 + 0x8c);
    uVar8 = FUN_ffffff8008298de8(*(long *)(param_1 + 200) + 0xc,4,0);
    uVar1 = iVar7 + uVar8;
    if (uVar1 < uVar8) {
      uVar1 = uVar1 + 1;
    }
    *(uint *)(param_1 + 0x8c) = uVar1;
  }
LAB_ffffff80084cd2ac:
  *(undefined2 *)(param_1 + 0x9c) = param_2;
  *(ushort *)(param_1 + 0x9e) = param_3 | 0x1000;
  return 0;
}

