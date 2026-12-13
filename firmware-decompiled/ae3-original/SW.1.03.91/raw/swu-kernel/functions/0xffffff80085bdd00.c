// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085bdd00
// address: 0xffffff80085bdd00
// body: available
// range: 0xffffff80085bdd00-0xffffff80085bdefb inclusive
// range: 0xffffff80085bdf00-0xffffff80085bdf5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085bdd00
               (long param_1,undefined8 param_2,undefined8 *param_3,uint param_4,uint param_5,
               byte param_6,char param_7)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  byte bVar4;
  short sVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  code *pcVar12;
  uint uVar13;
  undefined8 *puVar14;
  undefined8 auStack_10 [2];
  
  uVar13 = (uint)param_6;
  FUN_ffffff8008014090();
  lVar9 = FUN_ffffff80085ac720(*(undefined8 *)(param_1 + 0x498),param_3,param_1,1);
  if (lVar9 == 0) {
    lVar11 = *(long *)(*(long *)(param_1 + 0x498) + 0xb20);
    lVar9 = 0;
    if ((1 << (ulong)(*(byte *)(lVar11 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
      lVar9 = *(long *)(lVar11 + 0x2a8);
    }
    iVar8 = FUN_ffffff80085abd10
                      (*(long *)(param_1 + 0x498),param_1,param_2,*(ushort *)(lVar9 + 0x46) >> 7 & 7
                       ,auStack_10);
    if (iVar8 != 0) {
      return;
    }
    puVar14 = auStack_10;
  }
  else {
    piVar1 = (int *)(lVar9 + 0x1c);
    if ((*(uint *)(lVar9 + 0x28) & 4) != 0) {
      uVar13 = 0;
    }
    param_7 = param_7 != '\0' || *(int *)(*(long *)(lVar9 + 0xa0) + 0x1ac) != 0;
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar8 = *piVar1;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar7) {
        *piVar1 = iVar8 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    puVar14 = param_3;
    if (iVar8 + -1 == 0) {
      FUN_ffffff80085ab910();
    }
  }
  bVar4 = *(byte *)(param_1 + 0x26f);
  if ((bVar4 == 0) || (param_7 == '\0')) {
    lVar9 = FUN_ffffff80085bd828(param_1,0x18);
    if (lVar9 == 0) {
      return;
    }
    puVar10 = (undefined8 *)FUN_ffffff80084cdec8(lVar9,0x18);
    uVar2 = *param_3;
    uVar3 = param_3[1];
    *puVar10 = 0;
    puVar10[1] = 0;
    *(undefined1 *)puVar10 = 0x88;
    *(byte *)((long)puVar10 + 4) =
         (byte)((uVar13 & 1) << 5) | (byte)((param_5 & 1) << 6) | (byte)((param_4 & 1) << 7);
    puVar10[1] = uVar2;
    puVar10[2] = uVar3;
  }
  else {
    sVar5 = *(short *)(param_1 + 0x244);
    if ((*(long *)(param_1 + 0x220) == 0) ||
       (pcVar12 = *(code **)(*(long *)(param_1 + 0x220) + 0x18), pcVar12 == (code *)0x0)) {
      iVar8 = 0;
    }
    else {
      iVar8 = (*pcVar12)(param_1,0xffffff88,0,0,0);
    }
    lVar9 = FUN_ffffff80085bd828
                      (param_1,((uint)bVar4 + (uint)(sVar5 == 0x20) * 2 + 9 & 0xfffffff8) + iVar8 +
                               0x18);
    if (lVar9 == 0) {
      return;
    }
    puVar10 = (undefined8 *)FUN_ffffff80084cdec8(lVar9,0x18);
    uVar2 = *param_3;
    uVar3 = param_3[1];
    *puVar10 = 0;
    puVar10[1] = 0;
    *(undefined1 *)puVar10 = 0x88;
    *(byte *)((long)puVar10 + 4) =
         (byte)((uVar13 & 1) << 5) | (byte)((param_5 & 1) << 6) | (byte)((param_4 & 1) << 7);
    puVar10[1] = uVar2;
    puVar10[2] = uVar3;
    FUN_ffffff80085bd270
              (lVar9,2,*(undefined8 *)(param_1 + 0x318),
               *(undefined1 *)(*(long *)(lVar9 + 0x20) + 0x26f),
               (ulong)(*(short *)(*(long *)(lVar9 + 0x20) + 0x244) == 0x20) << 1);
    lVar11 = *(long *)(*(long *)(lVar9 + 0x20) + 0x220);
    if ((lVar11 != 0) && (pcVar12 = *(code **)(lVar11 + 0x20), pcVar12 != (code *)0x0)) {
      (*pcVar12)(*(long *)(lVar9 + 0x20),lVar9,0xffffff88,0);
    }
  }
  FUN_ffffff80085bd328(lVar9,param_2,puVar14);
  return;
}

