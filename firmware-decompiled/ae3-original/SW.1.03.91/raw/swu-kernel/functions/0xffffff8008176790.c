// 功能：功能未能确认；可见使用内存屏障、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008176790
// address: 0xffffff8008176790
// body: available
// range: 0xffffff8008176790-0xffffff800817692b inclusive
// range: 0xffffff8008176930-0xffffff800817694b inclusive
// range: 0xffffff8008176950-0xffffff800817699b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_ffffff8008176790(long param_1,undefined4 *param_2)

{
  long *plVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  code *pcVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  ulong uVar15;
  
  FUN_ffffff8008014090();
  puVar7 = (undefined4 *)FUN_ffffff8008150870(DAT_ffffff80089be958,0x24000c0);
  if (puVar7 == (undefined4 *)0x0) {
    puVar14 = (undefined4 *)0x0;
  }
  else {
    *(undefined1 *)((long)puVar7 + 0x57) = 0;
    if (param_2 == (undefined4 *)0x0) {
      uVar15 = 1;
      puVar14 = puVar7 + 0xe;
      puVar10 = &DAT_ffffff8008781e30;
      uVar13 = 0;
    }
    else {
      uVar2 = param_2[1];
      if (uVar2 < 0x20) {
        uVar13 = *param_2;
        puVar14 = puVar7 + 0xe;
        puVar10 = *(undefined1 **)(param_2 + 2);
        uVar15 = (ulong)uVar2;
      }
      else {
        puVar9 = (undefined4 *)FUN_ffffff8008150d68((ulong)uVar2 + 0x11,0x25000c0);
        if (puVar9 == (undefined4 *)0x0) {
          FUN_ffffff80081518f0(DAT_ffffff80089be958,puVar7);
          return (undefined4 *)0x0;
        }
        uVar13 = *param_2;
        uVar15 = (ulong)(uint)param_2[1];
        puVar10 = *(undefined1 **)(param_2 + 2);
        puVar14 = puVar9 + 4;
        *puVar9 = 1;
      }
    }
    puVar7[8] = uVar13;
    puVar7[9] = (int)uVar15;
    lVar8 = FUN_ffffff8008270300(puVar14,puVar10,uVar15);
    *(undefined1 *)(lVar8 + uVar15) = 0;
    DataMemoryBarrier(2,2);
    *(undefined4 **)(puVar7 + 0x20) = puVar7 + 0x20;
    uVar11 = *(undefined8 *)(param_1 + 0x4a8);
    *(undefined4 **)(puVar7 + 0x28) = puVar7 + 0x28;
    *(undefined2 *)(puVar7 + 0x16) = 0;
    *(undefined2 *)((long)puVar7 + 0x5a) = 0;
    *puVar7 = 0;
    puVar7[1] = 0;
    *(undefined8 *)(puVar7 + 2) = 0;
    *(undefined8 *)(puVar7 + 4) = 0;
    *(undefined4 **)(puVar7 + 6) = puVar7;
    *(long *)(puVar7 + 10) = lVar8;
    *(undefined8 *)(puVar7 + 0xc) = 0;
    puVar7[0x17] = 1;
    *(undefined8 *)(puVar7 + 0x18) = 0;
    *(long *)(puVar7 + 0x1a) = param_1;
    *(undefined8 *)(puVar7 + 0x1e) = 0;
    *(undefined4 **)(puVar7 + 0x22) = puVar7 + 0x20;
    *(undefined4 **)(puVar7 + 0x26) = puVar7 + 0x24;
    *(undefined4 **)(puVar7 + 0x2a) = puVar7 + 0x28;
    *(undefined8 *)(puVar7 + 0x2c) = 0;
    *(undefined8 *)(puVar7 + 0x2e) = 0;
    *(undefined4 **)(puVar7 + 0x24) = puVar7 + 0x24;
    FUN_ffffff80081728b8(puVar7,uVar11);
    if (((*(long *)(puVar7 + 0x18) == 0) ||
        (pcVar12 = *(code **)(*(long *)(puVar7 + 0x18) + 0x28), pcVar12 == (code *)0x0)) ||
       (iVar6 = (*pcVar12)(puVar7), iVar6 == 0)) {
      puVar5 = (undefined8 *)sp_el0;
      *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
      lVar8 = tpidr_el1;
      plVar1 = (long *)(&DAT_ffffff8008981228 + lVar8);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *plVar1 = *plVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      iVar6 = *(int *)(puVar5 + 2);
      *(int *)(puVar5 + 2) = iVar6 + -1;
      puVar14 = puVar7;
      if ((iVar6 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    else {
      if (*(undefined4 **)(puVar7 + 10) != puVar7 + 0xe) {
        FUN_ffffff8008151e68(*(undefined4 **)(puVar7 + 10) + -4);
      }
      puVar14 = (undefined4 *)0x0;
      FUN_ffffff80081518f0(DAT_ffffff80089be958,puVar7);
    }
  }
  return puVar14;
}

