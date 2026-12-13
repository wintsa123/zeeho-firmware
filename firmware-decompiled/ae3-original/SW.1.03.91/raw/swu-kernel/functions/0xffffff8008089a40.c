// 功能：功能未能确认；可见使用内存屏障、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008089a40
// address: 0xffffff8008089a40
// body: available
// range: 0xffffff8008089a40-0xffffff8008089b33 inclusive
// range: 0xffffff8008089b38-0xffffff8008089ba3 inclusive
// range: 0xffffff8008089ba8-0xffffff8008089d9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008089a40(long param_1,undefined8 param_2)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  undefined8 local_60 [5];
  undefined8 local_38;
  long lStack_30;
  ulong local_28;
  undefined8 uStack_20;
  undefined8 *******local_18;
  undefined8 *******local_10;
  code *pcStack_8;
  
  FUN_ffffff8008014090();
  cVar6 = FUN_ffffff8008086a90();
  if (cVar6 == '\0') {
    DataMemoryBarrier(2,3);
    uVar1 = *(long *)(param_1 + 0x460) + 3;
    uVar9 = uVar1 & 0xfffffffffffffffe;
    DataMemoryBarrier(2,3);
    lVar4 = tpidr_el1;
    lVar4 = *(long *)(param_1 + 0x298) +
            (&DAT_ffffff80089be8c8)[*(int *)(&DAT_ffffff8008978018 + lVar4)];
    lVar8 = *(long *)(lVar4 + 0x20);
    if ((-1 < (long)(*(long *)(lVar8 + 0x208) - uVar9)) ||
       (((lVar8 != param_1 && (-1 < (long)(*(long *)(param_1 + 0x208) - uVar9))) ||
        (iVar7 = FUN_ffffff8008680bd0(param_1 + 0x410), iVar7 == 0)))) {
      for (; lVar8 != 0; lVar8 = *(long *)(lVar8 + 0x60)) {
        if (-1 < (long)(*(long *)(param_1 + 0x460) - uVar9)) {
          DataMemoryBarrier(2,3);
          plVar2 = (long *)(lVar4 + 0x150);
          Hint_Prefetch(plVar2,2,0,1);
          do {
            cVar6 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
            if (bVar5) {
              *plVar2 = *plVar2 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          return;
        }
        lVar3 = lVar8 + 0x200;
        FUN_ffffff8008683b40(lVar3);
        if (-1 < (long)(*(long *)(lVar8 + 0x208) - uVar9)) {
          FUN_ffffff8008683fb8(lVar3);
          if (-1 < (long)(*(long *)(param_1 + 0x460) - uVar9)) {
            DataMemoryBarrier(2,3);
            plVar2 = (long *)(lVar4 + 0x158);
            Hint_Prefetch(plVar2,2,0,1);
            do {
              cVar6 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
              if (bVar5) {
                *plVar2 = *plVar2 + 1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            return;
          }
          FUN_ffffff800806dd28(&local_38,0);
          lVar8 = lVar8 + (uVar1 >> 1 & 3) * 0x18 + 0x210;
          while (FUN_ffffff800806df28(lVar8,&local_38,2),
                (long)(*(long *)(param_1 + 0x460) - uVar9) < 0) {
            FUN_ffffff800867fc20();
          }
          DataMemoryBarrier(2,3);
          plVar2 = (long *)(lVar4 + 0x158);
          Hint_Prefetch(plVar2,2,0,1);
          do {
            cVar6 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
            if (bVar5) {
              *plVar2 = *plVar2 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          FUN_ffffff800806dd70(lVar8,&local_38);
          return;
        }
        *(ulong *)(lVar8 + 0x208) = uVar9;
        FUN_ffffff8008683fb8(lVar3);
      }
      FUN_ffffff8008681820(param_1 + 0x410);
    }
    if ((long)(*(long *)(param_1 + 0x460) - uVar9) < 0) {
      FUN_ffffff80080893b0(param_1 + 0x460);
      if (DAT_ffffff80089bd9a4 == 1) {
        FUN_ffffff8008088be8(param_1,param_2);
        FUN_ffffff8008089470(param_1,uVar9);
      }
      else {
        local_18 = &local_18;
        pcStack_8 = FUN_ffffff8008089fc8;
        uStack_20 = 0xfffffffe0;
        local_38 = param_2;
        lStack_30 = param_1;
        local_28 = uVar9;
        local_10 = local_18;
        FUN_ffffff800803bec0(4,DAT_ffffff80089bd8f0,&uStack_20);
      }
      lVar4 = tpidr_el1;
      lVar4 = *(long *)(param_1 + 0x298) +
              (&DAT_ffffff80089be8c8)[*(int *)(&DAT_ffffff8008978018 + lVar4)];
      if ((long)(*(long *)(param_1 + 0x460) - uVar9) < 0) {
        FUN_ffffff800806dd28(local_60,0);
        lVar8 = param_1 + (uVar1 >> 1 & 3) * 0x18 + 0x210;
        while (FUN_ffffff800806df28(lVar8,local_60,2),
              (long)(*(long *)(param_1 + 0x460) - uVar9) < 0) {
          FUN_ffffff800867fc20();
        }
        DataMemoryBarrier(2,3);
        plVar2 = (long *)(lVar4 + 0x148);
        Hint_Prefetch(plVar2,2,0,1);
        do {
          cVar6 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar5) {
            *plVar2 = *plVar2 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        FUN_ffffff800806dd70(lVar8,local_60);
      }
      else {
        DataMemoryBarrier(2,3);
        plVar2 = (long *)(lVar4 + 0x148);
        Hint_Prefetch(plVar2,2,0,1);
        do {
          cVar6 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar5) {
            *plVar2 = *plVar2 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
      }
      FUN_ffffff8008681908(param_1 + 0x410);
    }
    else {
      DataMemoryBarrier(2,3);
      plVar2 = (long *)(lVar4 + 0x160);
      Hint_Prefetch(plVar2,2,0,1);
      do {
        cVar6 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar5) {
          *plVar2 = *plVar2 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      FUN_ffffff8008681908(param_1 + 0x410);
    }
  }
  else {
    local_60[0] = *(undefined8 *)(param_1 + 0x2a0);
    FUN_ffffff8008086e20(0,1,local_60,&local_38);
  }
  return;
}

