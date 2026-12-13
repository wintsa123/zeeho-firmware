// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084e3640
// address: 0xffffff80084e3640
// body: available
// range: 0xffffff80084e3640-0xffffff80084e37fb inclusive
// range: 0xffffff80084e3800-0xffffff80084e3833 inclusive
// range: 0xffffff80084e3838-0xffffff80084e386b inclusive
// range: 0xffffff80084e3870-0xffffff80084e38f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80084e3640(ulong param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  
  FUN_ffffff8008014090();
  uVar9 = FUN_ffffff80084e3400(param_1);
  uVar13 = (uint)uVar9;
  if ((*(ushort *)(param_1 + 0x9e) >> 0xc & 1) == 0) {
LAB_ffffff80084e378c:
    if (param_1 == 0) goto LAB_ffffff80084e389c;
    uVar11 = (ulong)*(uint *)(param_1 + 0xbc);
    lVar12 = *(long *)(param_1 + 0xc0);
    lVar10 = lVar12 + uVar11;
    if (*(short *)(lVar10 + 2) != 0) goto LAB_ffffff80084e3738;
LAB_ffffff80084e37a4:
    iVar8 = *(int *)(param_1 + 0x7c);
joined_r0xffffff80084e37a8:
    if ((iVar8 == 0) ||
       ((((*(long *)(lVar10 + 8) == 0 || ((uVar13 >> 6 & 1) != 0)) &&
         ((*(char *)(lVar12 + uVar11) == '\0' || ((uVar9 & 1) != 0)))) ||
        (lVar10 = FUN_ffffff80084cd3d0(param_1), lVar10 != 0)))) {
      if ((*(byte *)(param_1 + 0x89) & 3) != 3) {
        return param_1;
      }
      if ((*(byte *)(param_1 + 0x8a) & 1) == 0) {
        *(undefined2 *)(param_1 + 0xb2) = *(undefined2 *)(param_1 + 0x8c);
      }
      else {
        *(undefined2 *)(param_1 + 0xaa) = *(undefined2 *)(param_1 + 0x8c);
      }
      if ((uVar9 & 0x1a) != 0) {
        return param_1;
      }
      iVar8 = FUN_ffffff80084dc9c8(param_1);
      if (iVar8 == 0) {
        return param_1;
      }
    }
  }
  else {
    sVar4 = *(short *)(param_1 + 0x9c);
    if (sVar4 == 0x81) {
      if ((uVar13 >> 7 & 1) != 0) goto LAB_ffffff80084e378c;
    }
    else if ((sVar4 == -0x5778) && ((uVar9 >> 0x2a & 1) != 0)) goto LAB_ffffff80084e378c;
    uVar2 = *(ushort *)(param_1 + 0x9e) & 0xffffefff;
    if ((*(byte *)(param_1 + 0x86) & 1) == 0) {
      uVar7 = (int)*(undefined8 *)(param_1 + 200) - (int)*(undefined8 *)(param_1 + 0xc0);
      if (uVar7 < 4) {
        bVar6 = false;
        goto LAB_ffffff80084e384c;
      }
    }
    else {
      iVar8 = 0;
      uVar7 = (int)*(undefined8 *)(param_1 + 200) - (int)*(long *)(param_1 + 0xc0);
      uVar3 = *(uint *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 0x20);
      bVar6 = (uVar3 & 0xffff) - ((int)uVar3 >> 0x10) != 1;
      if (uVar7 < 4) {
LAB_ffffff80084e384c:
        iVar8 = 4 - uVar7;
        if (iVar8 == 0 && !bVar6) goto LAB_ffffff80084e36dc;
      }
      else if (!bVar6) goto LAB_ffffff80084e36dc;
      iVar8 = FUN_ffffff80084ccbc8(param_1,iVar8 + 0x7fU & 0xffffff80,0,0x2080020);
      if (iVar8 < 0) {
        FUN_ffffff80084dc868(param_1,1);
        goto LAB_ffffff80084e389c;
      }
    }
LAB_ffffff80084e36dc:
    lVar10 = FUN_ffffff80084d0e60(param_1,4);
    FUN_ffffff8008270480(*(long *)(param_1 + 200),*(long *)(param_1 + 200) + 4,0xc);
    *(short *)(param_1 + 0xb6) = *(short *)(param_1 + 0xb6) + -4;
    *(short *)(lVar10 + 0xc) = sVar4;
    *(ushort *)(lVar10 + 0xe) = (ushort)(uVar2 >> 8) | (ushort)(uVar2 << 8);
    if (param_1 == 0) goto LAB_ffffff80084e389c;
    uVar11 = (ulong)*(uint *)(param_1 + 0xbc);
    lVar12 = *(long *)(param_1 + 0xc0);
    *(short *)(param_1 + 0xb0) = sVar4;
    lVar10 = lVar12 + uVar11;
    *(undefined2 *)(param_1 + 0x9e) = 0;
    if (*(short *)(lVar10 + 2) == 0) goto LAB_ffffff80084e37a4;
LAB_ffffff80084e3738:
    if ((((ulong)*(ushort *)(lVar10 + 6) << 0x10 & (uVar9 ^ 0xffffffffffffffff)) == 0) &&
       (((*(long *)(lVar10 + 8) == 0 || ((uVar13 >> 6 & 1) != 0)) &&
        ((*(byte *)(param_1 + 0x89) & 1) != 0)))) {
      iVar8 = *(int *)(param_1 + 0x7c);
      goto joined_r0xffffff80084e37a8;
    }
    uVar9 = FUN_ffffff80084e3288(param_1,uVar9,1);
    if (uVar9 < 0xfffffffffffff001) {
      if (uVar9 == 0) {
        return param_1;
      }
      FUN_ffffff80084c9e90(param_1);
      return uVar9;
    }
  }
  FUN_ffffff80084c9b70(param_1);
LAB_ffffff80084e389c:
  plVar1 = (long *)(param_2 + 0x1f0);
  Hint_Prefetch(plVar1,2,0,1);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar6) {
      *plVar1 = *plVar1 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  return 0;
}

