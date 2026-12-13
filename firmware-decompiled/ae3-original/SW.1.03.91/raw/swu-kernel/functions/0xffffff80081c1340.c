// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081c1340
// address: 0xffffff80081c1340
// body: available
// range: 0xffffff80081c1340-0xffffff80081c13ab inclusive
// range: 0xffffff80081c13b0-0xffffff80081c1463 inclusive
// range: 0xffffff80081c1468-0xffffff80081c14f3 inclusive
// range: 0xffffff80081c14f8-0xffffff80081c14ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081c1340(long param_1,ushort *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  ushort uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  ulong uVar8;
  
  FUN_ffffff8008014090();
  *param_4 = 0;
  *param_3 = 0;
  if (((*param_2 & 0xf000) == 0xa000) ||
     (((uint)*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x50) >> 0x10 & 1) == 0)) {
LAB_ffffff80081c1390:
    uVar8 = 0;
  }
  else {
    piVar6 = (int *)FUN_ffffff80081c0fb0(param_1,0x4000);
    if (piVar6 == (int *)0x0 || piVar6 == (int *)0xffffffffffffffa1) {
      uVar4 = FUN_ffffff8008193970();
      *param_2 = *param_2 & (uVar4 ^ 0xffff);
      return 0;
    }
    if ((int *)0xfffffffffffff000 < piVar6) {
      return (ulong)piVar6 & 0xffffffff;
    }
    piVar7 = (int *)FUN_ffffff80081c09c0(piVar6,0x2400040);
    if (piVar7 == (int *)0x0) {
      uVar8 = 0xfffffff4;
    }
    else {
      uVar5 = FUN_ffffff80081c0488(piVar7,param_2);
      uVar8 = (ulong)uVar5;
      if (-1 < (int)uVar5) {
        if (uVar5 == 0) {
          Hint_Prefetch(piVar7,2,0,1);
          do {
            iVar1 = *piVar7;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar3) {
              *piVar7 = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar1 + -1 == 0) {
            FUN_ffffff800808c418(piVar7 + 2,8);
          }
        }
        else {
          *param_4 = piVar7;
        }
        if ((*param_2 & 0xf000) == 0x4000) {
          *param_3 = piVar6;
        }
        else {
          Hint_Prefetch(piVar6,2,0,1);
          do {
            iVar1 = *piVar6;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
            if (bVar3) {
              *piVar6 = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar1 + -1 == 0) {
            FUN_ffffff800808c418(piVar6 + 2,8);
            return 0;
          }
        }
        goto LAB_ffffff80081c1390;
      }
      Hint_Prefetch(piVar7,2,0,1);
      do {
        iVar1 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar1 + -1 == 0) {
        FUN_ffffff800808c418(piVar7 + 2,8);
      }
    }
    Hint_Prefetch(piVar6,2,0,1);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar1 + -1 == 0) {
      FUN_ffffff800808c418(piVar6 + 2,8);
    }
  }
  return uVar8;
}

