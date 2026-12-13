// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085e9cf4
// address: 0xffffff80085e9cf4
// body: available
// range: 0xffffff80085e9cf4-0xffffff80085e9fdb inclusive
// range: 0xffffff80085e9fe0-0xffffff80085ea00b inclusive
// range: 0xffffff80085ea010-0xffffff80085ea01b inclusive
// range: 0xffffff80085ea020-0xffffff80085ea02b inclusive
// range: 0xffffff80085ea030-0xffffff80085ea03b inclusive
// range: 0xffffff80085ea040-0xffffff80085ea04b inclusive
// range: 0xffffff80085ea050-0xffffff80085ea07b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80085e9cf4(long param_1,undefined8 param_2,long param_3,long param_4)

{
  int *piVar1;
  char cVar2;
  undefined2 uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined2 *puVar9;
  short sVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  undefined1 auStack_18 [4];
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  
  iVar6 = -0x16;
  FUN_ffffff8008014090();
  uVar13 = *(undefined8 *)(param_1 + 0x30);
  if ((((*(long *)(param_4 + 0x20) != 0 && *(long *)(param_4 + 0x28) != 0) &&
       (iVar5 = FUN_ffffff80085e99c8(), iVar5 != 0)) &&
      (lVar14 = *(long *)(param_4 + 0x88), lVar14 != 0)) &&
     ((*(ushort *)(lVar14 + 4) < 3 && ((byte)(*(char *)(lVar14 + 6) - 1U) < 3)))) {
    lVar7 = FUN_ffffff800858dba0(uVar13,0x24000c0);
    if (lVar7 == 0) {
      return -0x69;
    }
    *(bool *)(lVar7 + 0x181) = *(short *)(lVar14 + 4) == 0;
    *(undefined4 *)(lVar7 + 0x6c) = *(undefined4 *)(lVar14 + 0xc);
    lVar8 = *(long *)(param_4 + 0x20);
    sVar10 = *(short *)(lVar8 + 8);
    if (sVar10 == 2) {
      *(undefined4 *)(lVar7 + 0x90) = *(undefined4 *)(lVar8 + 0xc);
    }
    else if (sVar10 == 10) {
      uVar13 = *(undefined8 *)(lVar8 + 0x18);
      *(undefined8 *)(lVar7 + 0x90) = *(undefined8 *)(lVar8 + 0x10);
      *(undefined8 *)(lVar7 + 0x98) = uVar13;
    }
    else {
      sVar10 = 0;
    }
    *(short *)(lVar7 + 0x184) = sVar10;
    *(short *)(lVar7 + 0xa8) = sVar10;
    *(undefined1 *)(lVar7 + 0xab) = *(undefined1 *)(lVar8 + 5);
    cVar2 = *(char *)(lVar8 + 4);
    if (cVar2 == -1) {
      cVar2 = '\0';
    }
    *(char *)(lVar7 + 0xac) = cVar2;
    sVar10 = *(short *)(lVar8 + 10);
    *(short *)(lVar7 + 0xa4) = sVar10;
    if (sVar10 != 0) {
      *(undefined2 *)(lVar7 + 0xa6) = 0xffff;
    }
    lVar8 = *(long *)(param_4 + 0x28);
    if (*(short *)(lVar8 + 8) == 2) {
      *(undefined4 *)(lVar7 + 0x80) = *(undefined4 *)(lVar8 + 0xc);
    }
    else if (*(short *)(lVar8 + 8) == 10) {
      uVar13 = *(undefined8 *)(lVar8 + 0x18);
      *(undefined8 *)(lVar7 + 0x80) = *(undefined8 *)(lVar8 + 0x10);
      *(undefined8 *)(lVar7 + 0x88) = uVar13;
    }
    *(undefined1 *)(lVar7 + 0xaa) = *(undefined1 *)(lVar8 + 5);
    cVar2 = *(char *)(lVar8 + 4);
    if (cVar2 == -1) {
      cVar2 = '\0';
    }
    *(char *)(lVar7 + 0xac) = cVar2;
    sVar10 = *(short *)(lVar8 + 10);
    *(short *)(lVar7 + 0xa0) = sVar10;
    if (sVar10 == 0) {
      lVar8 = *(long *)(param_4 + 0xb8);
    }
    else {
      *(undefined2 *)(lVar7 + 0xa2) = 0xffff;
      lVar8 = *(long *)(param_4 + 0xb8);
    }
    if (lVar8 != 0) {
      puVar9 = (undefined2 *)FUN_ffffff8008150d68((ulong)*(ushort *)(lVar8 + 6) + 8,0x24000c0);
      if (puVar9 == (undefined2 *)0x0) {
        iVar6 = -0x69;
        goto LAB_ffffff80085e9fe4;
      }
      *puVar9 = (short)((ulong)*(ushort *)(lVar8 + 6) + 0xf >> 3);
      puVar9[1] = *(undefined2 *)(lVar8 + 2);
      *(undefined1 *)((long)puVar9 + 5) = *(undefined1 *)(lVar8 + 5);
      *(undefined1 *)(puVar9 + 2) = *(undefined1 *)(lVar8 + 4);
      uVar3 = *(undefined2 *)(lVar8 + 6);
      puVar9[3] = uVar3;
      FUN_ffffff8008270300(puVar9 + 4,lVar8 + 8,uVar3);
      FUN_ffffff8008151e68(puVar9);
    }
    *(undefined8 *)(lVar7 + 0xb8) = 0xffffffffffffffff;
    *(undefined8 *)(lVar7 + 0xc0) = 0xffffffffffffffff;
    *(undefined8 *)(lVar7 + 200) = 0xffffffffffffffff;
    *(undefined8 *)(lVar7 + 0xd0) = 0xffffffffffffffff;
    lVar8 = *(long *)(param_4 + 0x10);
    if (lVar8 != 0) {
      uVar11 = (ulong)*(uint *)(lVar8 + 4);
      if (*(uint *)(lVar8 + 4) == 0) {
        uVar11 = 0xffffffffffffffff;
      }
      *(ulong *)(lVar7 + 0xd0) = uVar11;
      lVar12 = *(long *)(lVar8 + 8);
      if (lVar12 == 0) {
        lVar12 = -1;
      }
      *(long *)(lVar7 + 0xc0) = lVar12;
      *(undefined8 *)(lVar7 + 0xe0) = *(undefined8 *)(lVar8 + 0x10);
      *(undefined8 *)(lVar7 + 0xf0) = *(undefined8 *)(lVar8 + 0x18);
    }
    lVar8 = *(long *)(param_4 + 0x18);
    if (lVar8 != 0) {
      uVar11 = (ulong)*(uint *)(lVar8 + 4);
      if (*(uint *)(lVar8 + 4) == 0) {
        uVar11 = 0xffffffffffffffff;
      }
      *(ulong *)(lVar7 + 200) = uVar11;
      lVar12 = *(long *)(lVar8 + 8);
      if (lVar12 == 0) {
        lVar12 = -1;
      }
      *(long *)(lVar7 + 0xb8) = lVar12;
      *(undefined8 *)(lVar7 + 0xd8) = *(undefined8 *)(lVar8 + 0x10);
      *(undefined8 *)(lVar7 + 0xe8) = *(undefined8 *)(lVar8 + 0x18);
    }
    *(undefined1 *)(lVar7 + 0x183) = 0;
    if (((*(short *)(lVar14 + 4) == 2) && (iVar6 = FUN_ffffff80085e8810(lVar7,lVar14), iVar6 < 0))
       || (iVar6 = FUN_ffffff800858e988
                             (*(byte *)(lVar14 + 6) - 1,lVar7,*(char *)(param_3 + 1) != '\r'),
          iVar6 != 0)) {
LAB_ffffff80085e9fe4:
      *(undefined1 *)(lVar7 + 0x128) = 1;
      FUN_ffffff800858e680(lVar7);
      return iVar6;
    }
    if (*(char *)(param_3 + 1) == '\r') {
      local_c = 0x19;
    }
    else {
      local_c = 0x13;
    }
    local_14 = *(undefined4 *)(param_3 + 8);
    uStack_10 = *(undefined4 *)(param_3 + 0xc);
    FUN_ffffff8008593718(lVar7,*(byte *)(lVar14 + 6) - 1,auStack_18);
    piVar1 = (int *)(lVar7 + 0x2c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar5 = *piVar1;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    iVar6 = 0;
    if (iVar5 + -1 == 0) {
      FUN_ffffff800858e680(lVar7);
    }
  }
  return iVar6;
}

