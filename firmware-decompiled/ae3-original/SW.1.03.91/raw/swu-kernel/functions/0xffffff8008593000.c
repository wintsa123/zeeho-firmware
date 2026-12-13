// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008593000
// address: 0xffffff8008593000
// body: available
// range: 0xffffff8008593000-0xffffff80085931e3 inclusive
// range: 0xffffff80085931e8-0xffffff80085931ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008593000(long param_1,long param_2)

{
  int *piVar1;
  long lVar2;
  byte bVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 *puVar12;
  int iVar13;
  long lVar14;
  
  puVar12 = (undefined8 *)(param_2 + 0x100);
  iVar13 = 0;
  FUN_ffffff8008014090();
  FUN_ffffff8008086b80();
  do {
    plVar11 = (long *)*puVar12;
    if (plVar11 != (long *)0x0) {
      plVar7 = (long *)FUN_ffffff800858dba0(*plVar11,0x2080020);
      if (plVar7 == (long *)0x0) {
        uVar10 = 0xfffffff4;
        goto LAB_ffffff80085931c0;
      }
      lVar14 = *plVar11;
      lVar2 = plVar11[0x11];
      plVar7[0x10] = plVar11[0x10];
      plVar7[0x11] = lVar2;
      lVar2 = plVar11[0x13];
      plVar7[0x12] = plVar11[0x12];
      plVar7[0x13] = lVar2;
      lVar2 = plVar11[0x15];
      plVar7[0x14] = plVar11[0x14];
      plVar7[0x15] = lVar2;
      plVar7[0x16] = plVar11[0x16];
      lVar2 = plVar11[0x18];
      plVar7[0x17] = plVar11[0x17];
      plVar7[0x18] = lVar2;
      lVar2 = plVar11[0x1a];
      plVar7[0x19] = plVar11[0x19];
      plVar7[0x1a] = lVar2;
      lVar2 = plVar11[0x1c];
      plVar7[0x1b] = plVar11[0x1b];
      plVar7[0x1c] = lVar2;
      lVar2 = plVar11[0x1e];
      plVar7[0x1d] = plVar11[0x1d];
      plVar7[0x1e] = lVar2;
      lVar2 = plVar11[0x20];
      plVar7[0x1f] = plVar11[0x1f];
      plVar7[0x20] = lVar2;
      lVar2 = plVar11[0x22];
      plVar7[0x21] = plVar11[0x21];
      plVar7[0x22] = lVar2;
      plVar7[0xf] = plVar11[0xf];
      *(undefined4 *)((long)plVar7 + 0x74) = *(undefined4 *)((long)plVar11 + 0x74);
      *(undefined1 *)((long)plVar7 + 0x181) = *(undefined1 *)((long)plVar11 + 0x181);
      *(undefined1 *)((long)plVar7 + 0x182) = *(undefined1 *)((long)plVar11 + 0x182);
      bVar3 = *(byte *)((long)plVar11 + 0x183);
      *(byte *)((long)plVar7 + 0x183) = bVar3;
      *(int *)(plVar7 + 0xe) = (int)plVar11[0xe];
      *(char *)(plVar7 + 0x30) = (char)plVar11[0x30];
      *(undefined2 *)((long)plVar7 + 0x184) = *(undefined2 *)((long)plVar11 + 0x184);
      FUN_ffffff8008270300(plVar7 + 0x32,plVar11 + 0x32,(ulong)bVar3 << 6);
      FUN_ffffff8008683ea0(lVar14 + 0x1584);
      lVar8 = *plVar7;
      lVar2 = lVar8 + (ulong)(iVar13 + 3) * 4;
      lVar9 = *(long *)(lVar8 + 0x1250);
      *(long **)(lVar9 + 8) = plVar7 + 0x23;
      plVar7[0x23] = lVar9;
      plVar7[0x24] = lVar8 + 0x1250;
      *(long **)(lVar8 + 0x1250) = plVar7 + 0x23;
      piVar1 = (int *)((long)plVar7 + 0x2c);
      *(int *)(lVar2 + 0x12b8) = *(int *)(lVar2 + 0x12b8) + 1;
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = *piVar1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      FUN_ffffff80086842b0(lVar14 + 0x1584);
      piVar1 = (int *)((long)plVar7 + 0x2c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar4 = *piVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = iVar4 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar4 + -1 == 0) {
        FUN_ffffff800858e680(plVar7);
      }
      *(long **)(param_1 + ((long)iVar13 + 0x20) * 8) = plVar7;
    }
    iVar13 = iVar13 + 1;
    puVar12 = puVar12 + 1;
  } while (iVar13 != 2);
  uVar10 = 0;
LAB_ffffff80085931c0:
  FUN_ffffff8008086d88();
  return uVar10;
}

