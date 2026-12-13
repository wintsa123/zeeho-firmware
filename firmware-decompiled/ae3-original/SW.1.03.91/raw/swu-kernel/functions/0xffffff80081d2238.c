// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081d2238
// address: 0xffffff80081d2238
// body: available
// range: 0xffffff80081d2238-0xffffff80081d241b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80081d2238(long param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  undefined4 local_20 [2];
  undefined1 auStack_18 [24];
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_1 + 0x38);
  iVar8 = *(int *)(param_1 + 0x10) + -1;
  *(int *)(param_1 + 0x10) = iVar8;
  if (iVar8 == 0) {
    if (lVar9 != 0) {
      FUN_ffffff80081d2420(param_1);
    }
    if (*(int *)(param_1 + 8) == 0) {
      *(undefined8 *)(param_1 + 0x18) = 0xffffffffffffffea;
      FUN_ffffff8008683fb8(0xffffff8008abb398);
    }
    else {
      local_20[0] = 0;
      FUN_ffffff800806d8e8(auStack_18,s__x_>wait_ffffff8008786bc8,&DAT_ffffff8008abb3e0);
      *(undefined4 **)(param_1 + 0x18) = local_20;
      FUN_ffffff8008683fb8(0xffffff8008abb398);
      FUN_ffffff8008680900(local_20);
    }
    FUN_ffffff8008086b80();
LAB_ffffff80081d229c:
    plVar10 = *(long **)(param_1 + 0x48);
    if (plVar10 != (long *)0x0) {
      while( true ) {
        FUN_ffffff8008683b40(0xffffff8008abb398);
        plVar4 = (long *)plVar10[1];
        if (plVar4 != (long *)0x0) {
          lVar6 = *plVar10;
          *plVar4 = lVar6;
          if (lVar6 != 0) {
            *(long **)(lVar6 + 8) = plVar4;
          }
          plVar10[1] = 0;
        }
        FUN_ffffff8008683fb8(0xffffff8008abb398);
        lVar6 = plVar10[8];
        iVar8 = *(int *)(lVar6 + 0x9c);
        if (iVar8 == 0) break;
        piVar1 = (int *)(lVar6 + 0x9c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar7 = *piVar1;
          if (*piVar1 != iVar8) goto LAB_ffffff80081d2310;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar8 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        DataMemoryBarrier(2,3);
        iVar7 = iVar8;
LAB_ffffff80081d2310:
        if (iVar8 != iVar7) {
          do {
            if (iVar7 == 0) goto LAB_ffffff80081d229c;
            Hint_Prefetch(piVar1,2,0,1);
            do {
              iVar8 = *piVar1;
              if (*piVar1 != iVar7) goto LAB_ffffff80081d2348;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar3) {
                *piVar1 = iVar7 + 1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            DataMemoryBarrier(2,3);
            iVar8 = iVar7;
LAB_ffffff80081d2348:
            bVar3 = iVar8 != iVar7;
            iVar7 = iVar8;
          } while (bVar3);
        }
        lVar5 = FUN_ffffff8008178140();
        FUN_ffffff8008086d88();
        if (lVar5 != 0) {
          FUN_ffffff8008173f80(lVar5);
          FUN_ffffff8008179be0(lVar5);
        }
        FUN_ffffff800815eab0(lVar6);
        FUN_ffffff8008086b80();
        plVar10 = *(long **)(param_1 + 0x48);
        if (plVar10 == (long *)0x0) goto LAB_ffffff80081d2388;
      }
      goto LAB_ffffff80081d229c;
    }
LAB_ffffff80081d2388:
    FUN_ffffff8008086d88();
    FUN_ffffff8008683b40(0xffffff8008abb398);
    FUN_ffffff80081d18b0(param_1);
    iVar8 = *(int *)(param_1 + 0xc) + -1;
    *(int *)(param_1 + 0xc) = iVar8;
    if (iVar8 == 0) {
      FUN_ffffff800808c418(param_1,0);
    }
    if (lVar9 != 0) {
      FUN_ffffff80081d2238(lVar9);
    }
  }
  return;
}

