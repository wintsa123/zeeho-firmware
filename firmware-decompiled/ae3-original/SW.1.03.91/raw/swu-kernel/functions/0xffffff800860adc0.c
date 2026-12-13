// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800860adc0
// address: 0xffffff800860adc0
// body: available
// range: 0xffffff800860adc0-0xffffff800860ae63 inclusive
// range: 0xffffff800860ae68-0xffffff800860ae83 inclusive
// range: 0xffffff800860ae88-0xffffff800860af03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800860adc0(long param_1,int param_2)

{
  int *piVar1;
  long *plVar2;
  long *plVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  long *plVar8;
  long lVar9;
  long local_18;
  long local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  local_18 = 0;
  uStack_8 = 0;
  local_10 = param_1;
  FUN_ffffff8008681820(param_1 + 0x10);
  if (param_2 == 0) {
    for (plVar8 = *(long **)(param_1 + 0xbd8); plVar8 != (long *)(param_1 + 0xbd8);
        plVar8 = (long *)*plVar8) {
      while( true ) {
        lVar9 = plVar8[2];
        plVar3 = (long *)plVar8[3];
        plVar2 = plVar8 + 2;
        *(long **)(lVar9 + 8) = plVar3;
        *plVar3 = lVar9;
        plVar8[2] = (long)plVar2;
        uVar4 = *(uint *)(plVar8 + 6);
        plVar8[3] = (long)plVar2;
        if (uVar4 != 1) break;
        lVar9 = *(long *)(param_1 + 0xbf8);
        *(long **)(lVar9 + 8) = plVar2;
        plVar8[2] = lVar9;
        plVar8[3] = param_1 + 0xbf8;
        *(long **)(param_1 + 0xbf8) = plVar2;
        plVar8 = (long *)*plVar8;
        if (plVar8 == (long *)(param_1 + 0xbd8)) goto LAB_ffffff800860aef0;
      }
      if ((uVar4 != 0) && (uVar4 < 4)) {
        lVar9 = *(long *)(param_1 + 0xbe8);
        *(long **)(lVar9 + 8) = plVar2;
        plVar8[2] = lVar9;
        plVar8[3] = param_1 + 0xbe8;
        *(long **)(param_1 + 0xbe8) = plVar2;
      }
    }
LAB_ffffff800860aef0:
    FUN_ffffff800803bec0(4,*(undefined8 *)(param_1 + 0x658),param_1 + 0x8a8);
  }
  FUN_ffffff8008627698(5,param_1,FUN_ffffff8008600f30,&local_18);
  FUN_ffffff80086004d0(param_1,local_18);
  if (local_18 != 0) {
    piVar1 = (int *)(local_18 + 0x80);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar5 = *piVar1;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar7) {
        *piVar1 = iVar5 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar5 + -1 == 0) {
      FUN_ffffff80084c7930();
    }
  }
  FUN_ffffff8008681908(param_1 + 0x10);
  return;
}

