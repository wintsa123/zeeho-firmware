// 功能：功能未能确认；函数体调用了 FUN_ffffff80084d8d08、FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff80084f5118
// address: 0xffffff80084f5118
// body: available
// range: 0xffffff80084f5118-0xffffff80084f525b inclusive
// range: 0xffffff80084f5260-0xffffff80084f52db inclusive
// range: 0xffffff80084f52e0-0xffffff80084f5353 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80084f5118(long param_1,int *param_2)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  ushort *puVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  code *pcVar9;
  ushort *puVar10;
  ushort uVar11;
  uint uVar12;
  
  FUN_ffffff8008014090();
  if (*param_2 - 0x10U < 0x10) {
    return 0xffffffea;
  }
  if ((char)param_2[4] != '\a') {
    return 0xffffffa0;
  }
  lVar4 = FUN_ffffff80084d8d08(*(undefined8 *)(*(long *)(param_1 + 0x18) + 0x30),param_2[5]);
  if (lVar4 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e4700);
    return 0xffffffed;
  }
  puVar5 = (ushort *)FUN_ffffff8008298418(param_2 + 8,*param_2 + -0x20,0x1a);
  if (puVar5 == (ushort *)0x0) {
    uVar3 = 0;
    bVar2 = false;
    puVar10 = (ushort *)0x0;
LAB_ffffff80084f51b0:
    lVar6 = FUN_ffffff80084da4b8(lVar4);
    if ((lVar6 == 0) ||
       (pcVar9 = *(code **)(*(long *)(lVar6 + 0x210) + 0x170), pcVar9 == (code *)0x0)) {
      return 0xffffffa1;
    }
    uVar7 = (*pcVar9)(lVar4,param_2,uVar3);
    uVar8 = uVar7 & 0xffffffff;
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    uVar12 = uVar3 & 0xfffe;
    uVar11 = (ushort)uVar12;
    if ((uVar3 >> 1 & 1) != 0) {
      pcVar9 = *(code **)(*(long *)(lVar4 + 0x210) + 0x170);
      if (pcVar9 != (code *)0x0) goto LAB_ffffff80084f51f4;
      uVar8 = 0xffffffa1;
    }
  }
  else {
    puVar10 = puVar5 + 2;
    iVar1 = *puVar5 - 4;
    if (((iVar1 < 4) || (puVar5[2] < 4)) || (uVar3 = (uint)puVar5[2], iVar1 < (int)uVar3)) {
LAB_ffffff80084f51a8:
      uVar3 = 0;
      bVar2 = false;
      goto LAB_ffffff80084f51b0;
    }
    uVar11 = puVar5[3];
    while ((uVar11 & 0x3fff) != 0) {
      uVar3 = uVar3 + 3 & 0xfffffffc;
      iVar1 = iVar1 - uVar3;
      puVar10 = (ushort *)((long)puVar10 + (long)(int)uVar3);
      if (((iVar1 < 4) || (uVar3 = (uint)*puVar10, uVar3 < 4)) || (iVar1 < (int)uVar3))
      goto LAB_ffffff80084f51a8;
      uVar11 = puVar10[1];
    }
    if ((int)(uVar3 - 4) < 2) {
      return 0xffffffea;
    }
    uVar11 = puVar10[2];
    uVar3 = (uint)uVar11;
    if ((uVar11 == 0) || ((uVar11 & 1) != 0)) {
      bVar2 = true;
      goto LAB_ffffff80084f51b0;
    }
    uVar12 = (uint)uVar11;
    if (((uVar11 >> 1 & 1) == 0) ||
       (pcVar9 = *(code **)(*(long *)(lVar4 + 0x210) + 0x170), pcVar9 == (code *)0x0)) {
      uVar8 = 0xffffffa1;
      goto LAB_ffffff80084f52c0;
    }
    bVar2 = true;
LAB_ffffff80084f51f4:
    uVar11 = (ushort)uVar12;
    uVar3 = (*pcVar9)(lVar4,param_2,uVar12);
    uVar8 = (ulong)uVar3;
    if (uVar3 == 0) {
      uVar11 = uVar11 & 0xfffd;
      uVar8 = FUN_ffffff80084f4278(lVar4);
      uVar8 = uVar8 & 0xffffffff;
    }
  }
  if (!bVar2) {
    return uVar8;
  }
LAB_ffffff80084f52c0:
  puVar10[2] = uVar11;
  return uVar8;
}

