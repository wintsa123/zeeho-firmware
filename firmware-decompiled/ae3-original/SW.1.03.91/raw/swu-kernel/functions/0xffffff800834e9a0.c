// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800834e9a0
// address: 0xffffff800834e9a0
// body: available
// range: 0xffffff800834e9a0-0xffffff800834ea03 inclusive
// range: 0xffffff800834ea08-0xffffff800834ea53 inclusive
// range: 0xffffff800834ea58-0xffffff800834eaf3 inclusive
// range: 0xffffff800834eaf8-0xffffff800834eb13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800834e9a0(long param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  char cVar7;
  bool bVar8;
  int iVar9;
  undefined8 uVar10;
  int iVar11;
  long lVar12;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  FUN_ffffff8008014090();
  lVar12 = *(long *)(param_1 + 0x288);
  iVar11 = *(int *)(lVar12 + 0x180);
  if (iVar11 != 0) {
    piVar1 = (int *)(lVar12 + 0x180);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar9 = *piVar1;
      if (*piVar1 != iVar11) goto LAB_ffffff800834e9f8;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar8) {
        *piVar1 = iVar11 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    DataMemoryBarrier(2,3);
    iVar9 = iVar11;
LAB_ffffff800834e9f8:
    if (iVar11 != iVar9) {
      do {
        if (iVar9 == 0) {
          return 0xfffffffb;
        }
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar11 = *piVar1;
          if (*piVar1 != iVar9) goto LAB_ffffff800834ea2c;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar8) {
            *piVar1 = iVar9 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        DataMemoryBarrier(2,3);
        iVar11 = iVar9;
LAB_ffffff800834ea2c:
        bVar8 = iVar11 != iVar9;
        iVar9 = iVar11;
      } while (bVar8);
    }
    lVar12 = *(long *)(lVar12 + 0x1a0);
    if (lVar12 != 0) {
      FUN_ffffff8008683ba8(lVar12);
      uVar2 = *(undefined8 *)(lVar12 + 0xb0);
      uVar4 = *(undefined8 *)(lVar12 + 0xb8);
      uVar3 = *(undefined8 *)(lVar12 + 0xc0);
      uVar5 = *(undefined8 *)(lVar12 + 200);
      uVar6 = *(undefined4 *)(lVar12 + 0xd8);
      uVar10 = *(undefined8 *)(lVar12 + 0xd0);
      FUN_ffffff8008684060(lVar12);
      piVar1 = (int *)(*(long *)(lVar12 + 0xa8) + 0x180);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar11 = *piVar1;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar8) {
          *piVar1 = iVar11 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar11 + -1 == 0) {
        FUN_ffffff800806db08(*(long *)(lVar12 + 0xa8) + 0x188,3,1,0);
      }
      local_30 = (undefined4)uVar2;
      uStack_2c = (undefined4)((ulong)uVar2 >> 0x20);
      local_28 = (undefined4)uVar4;
      uStack_24 = (undefined4)((ulong)uVar4 >> 0x20);
      *param_2 = local_30;
      param_2[1] = uStack_2c;
      local_20 = (undefined4)uVar3;
      uStack_1c = (undefined4)((ulong)uVar3 >> 0x20);
      param_2[2] = local_28;
      param_2[3] = uStack_24;
      uStack_c = (undefined4)((ulong)uVar10 >> 0x20);
      param_2[4] = local_20;
      param_2[5] = uStack_1c;
      local_18 = (undefined4)uVar5;
      uStack_14 = (undefined4)((ulong)uVar5 >> 0x20);
      param_2[9] = uStack_c;
      param_2[10] = uVar6;
      local_10 = (undefined4)uVar10;
      param_2[6] = local_18;
      param_2[7] = uStack_14;
      param_2[8] = local_10;
      return 0;
    }
  }
  return 0xfffffffb;
}

