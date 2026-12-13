// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081a2ef0
// address: 0xffffff80081a2ef0
// body: available
// range: 0xffffff80081a2ef0-0xffffff80081a304b inclusive
// range: 0xffffff80081a3050-0xffffff80081a309b inclusive
// range: 0xffffff80081a30a0-0xffffff80081a30ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081a2ef0(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  int *piVar9;
  long lVar10;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  lVar7 = FUN_ffffff800803ffe0(*(undefined8 *)(param_1 + -0x48),0);
  if (lVar7 != 0) {
    lVar1 = lVar7 + 0x680;
    FUN_ffffff8008683b40(lVar1);
    if ((*(long *)(lVar7 + 0x608) != 0) &&
       (piVar9 = *(int **)(*(long *)(lVar7 + 0x608) + 0x18), piVar9 != (int *)0x0)) {
      Hint_Prefetch(piVar9,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar5) {
          *piVar9 = *piVar9 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      lVar10 = *(long *)(lVar7 + 0x5f8);
      if (lVar10 == 0) {
        FUN_ffffff8008683fb8(lVar1);
        piVar2 = (int *)(lVar7 + 0x28);
        Hint_Prefetch(piVar2,2,0,1);
        do {
          iVar3 = *piVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        iVar6 = -2;
        if (iVar3 + -1 == 0) {
          FUN_ffffff800801d080(lVar7);
        }
      }
      else {
        FUN_ffffff8008683b40(lVar10 + 4);
        local_10 = *(undefined8 *)(lVar10 + 0x18);
        uStack_8 = *(undefined8 *)(lVar10 + 0x20);
        FUN_ffffff8008166888(&local_10);
        FUN_ffffff8008683fb8(lVar10 + 4);
        FUN_ffffff8008683fb8(lVar1);
        piVar2 = (int *)(lVar7 + 0x28);
        Hint_Prefetch(piVar2,2,0,1);
        do {
          iVar3 = *piVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar3 + -1 == 0) {
          FUN_ffffff800801d080(lVar7);
          iVar6 = FUN_ffffff8008184850(param_2,&DAT_ffffff80086a9eb8,0x38);
        }
        else {
          iVar6 = FUN_ffffff8008184850(param_2,&DAT_ffffff80086a9eb8,0x38);
        }
        if (iVar6 == 0) {
          puVar8 = *(undefined8 **)(*(long *)(param_2 + 200) + 0x80);
          *(int *)(*(long *)(param_2 + 200) + 0x70) = (int)*(undefined8 *)(piVar9 + 0x1a);
          *puVar8 = piVar9;
          puVar8[1] = local_10;
          puVar8[2] = uStack_8;
          puVar8[3] = param_3;
          puVar8[5] = 0xffffffffffffffff;
          return 0;
        }
        FUN_ffffff8008166990(&local_10);
      }
      FUN_ffffff8008183660(piVar9);
      return iVar6;
    }
    FUN_ffffff8008683fb8(lVar1);
    piVar9 = (int *)(lVar7 + 0x28);
    Hint_Prefetch(piVar9,2,0,1);
    do {
      iVar3 = *piVar9;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar5) {
        *piVar9 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar3 + -1 == 0) {
      FUN_ffffff800801d080(lVar7);
    }
  }
  return -0x16;
}

