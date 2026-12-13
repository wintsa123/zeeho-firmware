// 功能：功能未能确认；可见触发软件断点、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008199708
// address: 0xffffff8008199708
// body: available
// range: 0xffffff8008199708-0xffffff8008199773 inclusive
// range: 0xffffff8008199778-0xffffff80081999a3 inclusive
// range: 0xffffff80081999a8-0xffffff80081999ab inclusive
// range: 0xffffff80081999b0-0xffffff80081999c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008199708(long *param_1,long param_2,code *param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  bool bVar7;
  code *pcVar8;
  uint uVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  ulong *local_8;
  
  uVar2 = (uint)param_2 & 0xfff;
  FUN_ffffff8008014090();
  lVar14 = *param_1;
  uVar9 = *(uint *)(lVar14 + 0x88);
  uVar5 = 1 << (ulong)(uVar9 & 0x1f);
  uVar3 = uVar5 - 1 & uVar2;
  if (uVar3 == 0) {
    return 0;
  }
  lVar13 = (param_2 >> 0xc) << ((ulong)(0xc - uVar9) & 0x3f);
  puVar11 = (undefined8 *)
            FUN_ffffff80080ffc18(param_1,param_2 >> 0xc,7,*(undefined4 *)((long)param_1 + 0x7c));
  if (puVar11 == (undefined8 *)0x0) {
    return -0xc;
  }
  if (((uint)*puVar11 >> 0xd & 1) == 0) {
    FUN_ffffff80081961c8(puVar11,uVar5,0);
  }
  if (((uint)*puVar11 >> 0xd & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800819999c);
    (*pcVar8)();
  }
  local_8 = (ulong *)puVar11[6];
  if (uVar5 <= uVar2) {
    uVar9 = uVar5;
    do {
      uVar9 = uVar9 + uVar5;
      lVar13 = lVar13 + 1;
      local_8 = (ulong *)local_8[1];
    } while (uVar9 <= uVar2);
  }
  if (((uint)*local_8 >> 5 & 1) == 0) {
    if (local_8[4] != (ulong)uVar5) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80081999ac);
      (*pcVar8)();
    }
    iVar10 = (*param_3)(lVar14,lVar13,local_8,0);
    if ((iVar10 != 0) || (((uint)*local_8 >> 5 & 1) == 0)) goto LAB_ffffff8008199814;
  }
  if ((puVar11[4] & 1) == 0) {
    puVar12 = puVar11;
  }
  else {
    puVar12 = (undefined8 *)(puVar11[4] - 1);
  }
  if (((uint)*puVar12 >> 3 & 1) != 0) {
    DataMemoryBarrier(2,1);
    FUN_ffffff800826f480(0,local_8);
  }
  if ((((*local_8 & 1) == 0) && (((uint)*local_8 >> 9 & 1) == 0)) &&
     (((uint)*local_8 >> 0xc & 1) == 0)) {
    FUN_ffffff8008198a30(0,0,1,&local_8);
    if (((uint)*local_8 >> 2 & 1) != 0) {
      FUN_ffffff8008194fe0();
    }
    if ((*local_8 & 1) == 0) {
      iVar10 = -5;
      goto LAB_ffffff8008199814;
    }
  }
  lVar14 = sp_el0;
  iVar10 = uVar5 - uVar3;
  uVar3 = uVar2 + iVar10;
  *(int *)(lVar14 + 0x10) = *(int *)(lVar14 + 0x10) + 1;
  *(int *)(lVar14 + 0x7e8) = *(int *)(lVar14 + 0x7e8) + 1;
  if (0x1000 < uVar3) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80081999a0);
    (*pcVar8)();
  }
  if (uVar2 < uVar3) {
    FUN_ffffff8008270600
              ((((ulong)puVar11 & 0xffffffff) << 6 | 0xffffffc000000000) + (ulong)uVar2,0,iVar10);
  }
  lVar14 = sp_el0;
  iVar10 = *(int *)(lVar14 + 0x7e8) + -1;
  *(int *)(lVar14 + 0x7e8) = iVar10;
  if (iVar10 < 0) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80081999a4);
    (*pcVar8)();
  }
  puVar12 = (undefined8 *)sp_el0;
  iVar10 = *(int *)(puVar12 + 2);
  *(int *)(puVar12 + 2) = iVar10 + -1;
  if ((iVar10 + -1 == 0) && (((uint)*puVar12 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  iVar10 = 0;
  FUN_ffffff800801a8c8(puVar11);
  FUN_ffffff80081954c8(local_8);
LAB_ffffff8008199814:
  FUN_ffffff80080fe170(puVar11);
  if ((puVar11[4] & 1) != 0) {
    puVar11 = (undefined8 *)(puVar11[4] - 1);
  }
  piVar1 = (int *)((long)puVar11 + 0x1c);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar4 = *piVar1;
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar7) {
      *piVar1 = iVar4 + -1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar4 + -1 == 0) {
    FUN_ffffff8008110880(puVar11);
    return iVar10;
  }
  return iVar10;
}

