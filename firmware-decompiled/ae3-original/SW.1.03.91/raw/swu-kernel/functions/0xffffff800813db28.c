// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800813db28
// address: 0xffffff800813db28
// body: available
// range: 0xffffff800813db28-0xffffff800813dc93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800813db28(long param_1,long param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_2 + 0x88) != 0) {
    *(undefined8 *)(param_1 + 0x88) = 0;
    iVar5 = FUN_ffffff800813d968(param_1,param_2);
    if (iVar5 != 0) {
      return iVar5;
    }
    if (*(long *)(param_1 + 0x88) == 0) {
      plVar6 = (long *)FUN_ffffff8008150870(_DAT_ffffff8008ab13b8,0x24000c0);
      uVar4 = _DAT_ffffff8008ab13c0;
      if (plVar6 != (long *)0x0) {
        *plVar6 = (long)plVar6;
        *(undefined4 *)(plVar6 + 6) = 1;
        *(undefined4 *)((long)plVar6 + 0x34) = 1;
        plVar6[7] = (long)plVar6;
        plVar7 = (long *)FUN_ffffff8008150870(uVar4,0x24000c0);
        if (plVar7 != (long *)0x0) {
          lVar8 = **(long **)(param_2 + 0x88);
          plVar6[7] = (long)*(long **)(param_2 + 0x88);
          *plVar6 = lVar8;
          piVar1 = (int *)(lVar8 + 0x30);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = *piVar1 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          lVar8 = *plVar6;
          *(long **)(param_1 + 0x88) = plVar6;
          FUN_ffffff8008681dc8(lVar8 + 8);
          *plVar7 = param_1;
          plVar7[1] = (long)plVar6;
          lVar8 = *(long *)(param_1 + 0x78);
          *(long **)(lVar8 + 8) = plVar7 + 2;
          *(long **)(param_1 + 0x78) = plVar7 + 2;
          plVar7[2] = lVar8;
          plVar7[3] = param_1 + 0x78;
          FUN_ffffff800812ce88(plVar7,plVar6 + 8);
          *(int *)(plVar6[7] + 0x34) = *(int *)(plVar6[7] + 0x34) + 1;
          FUN_ffffff8008071a58(*plVar6 + 8);
          return 0;
        }
        plVar7 = plVar6 + 6;
        Hint_Prefetch(plVar7,2,0,1);
        do {
          iVar5 = (int)*plVar7 + -1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
          if (bVar3) {
            *(int *)plVar7 = iVar5;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar5 == 0) {
          FUN_ffffff800813d520(plVar6);
        }
      }
      FUN_ffffff800813d768(param_1);
      return -0xc;
    }
  }
  return 0;
}

