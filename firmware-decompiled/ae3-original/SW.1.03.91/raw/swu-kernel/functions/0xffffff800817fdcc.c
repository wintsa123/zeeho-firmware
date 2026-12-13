// 功能：功能未能确认；可见使用内存屏障、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800817fdcc
// address: 0xffffff800817fdcc
// body: available
// range: 0xffffff800817fdcc-0xffffff800817fdcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800817fdcc(long param_1)

{
  int *piVar1;
  long lVar2;
  long *plVar3;
  bool bVar4;
  undefined8 *puVar5;
  long *plVar6;
  char cVar7;
  int iVar8;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008086b80();
  if (*(long *)(param_1 + 0xe8) == 0) {
    FUN_ffffff8008683b40(&DAT_ffffff80089b8704);
    DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
    DataMemoryBarrier(2,2);
    DataMemoryBarrier(2,3);
    puVar5 = (undefined8 *)sp_el0;
    *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
    lVar2 = tpidr_el1;
    piVar1 = (int *)(*(long *)(param_1 + 0x50) + lVar2);
    do {
      cVar7 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    iVar8 = *(int *)(puVar5 + 2);
    *(int *)(puVar5 + 2) = iVar8 + -1;
    if ((iVar8 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    iVar8 = FUN_ffffff800817fd38(param_1);
    if ((iVar8 == 0) && ((*(uint *)(param_1 + 0x30) >> 0x18 & 1) == 0)) {
      *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 0x1000000;
      FUN_ffffff8008086d88();
      lVar2 = *(long *)(param_1 + 0x78);
      plVar3 = *(long **)(param_1 + 0x80);
      *(long **)(lVar2 + 8) = plVar3;
      *plVar3 = lVar2;
      *(undefined1 **)(param_1 + 0x78) = &DAT_dead000000000100;
      *(undefined1 **)(param_1 + 0x80) = &DAT_dead000000000200;
      if (param_1 + 0x58 != *(long *)(param_1 + 0x58)) {
        plVar3 = *(long **)(param_1 + 0x58);
        plVar6 = (long *)**(long **)(param_1 + 0x58);
        while ((long *)(param_1 + 0x58) != plVar3) {
          plVar3[0x23] = plVar3[-10];
          FUN_ffffff800817eda0(plVar3 + -0xd);
          plVar3 = plVar6;
          plVar6 = (long *)*plVar6;
        }
      }
      DataMemoryBarrier(2,2);
      DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
      FUN_ffffff8008683fb8(&DAT_ffffff80089b8704);
      if ((*(uint *)(param_1 + 0x30) >> 0xe & 1) == 0) {
        lVar2 = sp_el0;
        if ((*(uint *)(lVar2 + 0x2c) >> 0x15 & 1) == 0) {
          *(code **)(param_1 + 0x48) = FUN_ffffff800817fb98;
          iVar8 = FUN_ffffff8008040c88(lVar2,param_1 + 0x40,1);
          if (iVar8 == 0) {
            return;
          }
        }
        cVar7 = FUN_ffffff8008285990(param_1 + 0x40,param_1 + 0x40,&DAT_ffffff8008ab7d10);
        if (cVar7 != '\0') {
          FUN_ffffff800803c1d0(4,DAT_ffffff80089bd8f0,&DAT_ffffff80089e76b8,1);
        }
      }
      else {
        FUN_ffffff800817fac0(param_1);
      }
    }
    else {
      FUN_ffffff8008086d88();
      DataMemoryBarrier(2,2);
      DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
      FUN_ffffff8008683fb8(&DAT_ffffff80089b8704);
    }
  }
  else {
    puVar5 = (undefined8 *)sp_el0;
    *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
    lVar2 = tpidr_el1;
    piVar1 = (int *)(*(long *)(param_1 + 0x50) + lVar2);
    do {
      cVar7 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    iVar8 = *(int *)(puVar5 + 2);
    *(int *)(puVar5 + 2) = iVar8 + -1;
    if ((iVar8 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    FUN_ffffff8008086d88();
  }
  return;
}

