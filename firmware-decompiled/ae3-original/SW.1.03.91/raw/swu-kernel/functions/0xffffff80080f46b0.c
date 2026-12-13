// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080f46b0
// address: 0xffffff80080f46b0
// body: available
// range: 0xffffff80080f46b0-0xffffff80080f475b inclusive
// range: 0xffffff80080f4760-0xffffff80080f47bb inclusive
// range: 0xffffff80080f47c0-0xffffff80080f487b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80080f46b0(long param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined8 extraout_x12;
  
  iVar3 = *(int *)(param_1 + 0x88);
  lVar2 = *(long *)(param_1 + 0x260);
  if (*(long *)(param_1 + 0x260) == 0) {
    lVar2 = param_1;
  }
  uVar6 = FUN_ffffff80080f0880
                    (lVar2 + 0xd0,*(undefined4 *)(lVar2 + 0x26c),param_2,param_3,lVar2,0,0,
                     0xffffffff);
  if (uVar6 < 0xfffffffffffff001) {
    lVar1 = lVar2 + 0x228;
    FUN_ffffff8008681820(lVar1);
    if ((*(int *)(lVar2 + 0x88) != -4) && (lVar7 = *(long *)(lVar2 + 0x210), lVar7 != 0)) {
      plVar10 = (long *)(lVar2 + 0x210);
      Hint_Prefetch(plVar10,2,0,1);
      do {
        lVar8 = *plVar10;
        if (*plVar10 != lVar7) goto LAB_ffffff80080f4750;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
        if (bVar5) {
          *plVar10 = lVar7 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      lVar8 = lVar7;
LAB_ffffff80080f4750:
      if (lVar7 != lVar8) {
        do {
          if (lVar8 == 0) goto LAB_ffffff80080f4794;
          Hint_Prefetch(plVar10,2,0,1);
          do {
            lVar7 = *plVar10;
            if (*plVar10 != lVar8) goto LAB_ffffff80080f4780;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
            if (bVar5) {
              *plVar10 = lVar8 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          DataMemoryBarrier(2,3);
          lVar7 = lVar8;
LAB_ffffff80080f4780:
          bVar5 = lVar7 != lVar8;
          lVar8 = lVar7;
        } while (bVar5);
      }
      FUN_ffffff80080ef700(param_4);
      if (iVar3 < 0) {
        *(undefined4 *)(uVar6 + 0x88) = 0xffffffff;
      }
      else {
        *(undefined4 *)(uVar6 + 0x88) = 0;
      }
      if ((*(byte *)(lVar2 + 0xf9) >> 2 & 1) != 0) {
        uVar9 = *(undefined8 *)(lVar2 + 0x1d0);
        *(undefined8 *)(uVar6 + 0x1d0) = uVar9;
        *(undefined8 *)(uVar6 + 0x1d8) = uVar9;
        *(undefined8 *)(uVar6 + 0x1e0) = uVar9;
      }
      *(long *)(uVar6 + 0x208) = param_4;
      *(undefined8 *)(uVar6 + 0x388) = *(undefined8 *)(lVar2 + 0x388);
      *(undefined8 *)(uVar6 + 0x390) = *(undefined8 *)(lVar2 + 0x390);
      FUN_ffffff80080ee918(uVar6);
      FUN_ffffff80080eee88(*(undefined8 *)(uVar6 + 0xe8),uVar6 + 0x142);
      FUN_ffffff8008683c10(param_4 + 8);
      FUN_ffffff80080eeb88(uVar6,param_4);
      FUN_ffffff8008684008(param_4 + 8,extraout_x12);
      plVar10 = *(long **)(lVar2 + 600);
      *(ulong *)(lVar2 + 600) = uVar6 + 0x250;
      *(long **)(uVar6 + 600) = plVar10;
      *(long *)(uVar6 + 0x250) = lVar2 + 0x250;
      *plVar10 = uVar6 + 0x250;
      FUN_ffffff8008681908(lVar1);
      return uVar6;
    }
LAB_ffffff80080f4794:
    FUN_ffffff8008681908(lVar1);
    FUN_ffffff80080f4508(uVar6);
    uVar6 = 0;
  }
  return uVar6;
}

