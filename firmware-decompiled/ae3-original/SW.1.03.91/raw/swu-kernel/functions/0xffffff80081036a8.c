// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081036a8
// address: 0xffffff80081036a8
// body: available
// range: 0xffffff80081036a8-0xffffff800810374b inclusive
// range: 0xffffff8008103750-0xffffff8008103873 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081036a8(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined1 auStack_98 [152];
  
  puVar1 = param_2 + 0xd;
  uVar10 = 0;
  FUN_ffffff8008014090();
  local_a8 = 0;
  local_a0 = 0x101;
  local_b8 = 0;
  uStack_b0 = 0;
  FUN_ffffff8008681820(&DAT_ffffff80089dd0b0);
  iVar5 = FUN_ffffff8008071b28(puVar1);
  if (iVar5 != 0) {
    iVar5 = *(int *)(param_2 + 9);
    if (iVar5 == 0) {
LAB_ffffff800810378c:
      uVar10 = 1;
      FUN_ffffff8008071a08(puVar1);
    }
    else {
      piVar2 = (int *)(param_2 + 9);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        iVar7 = *piVar2;
        if (*piVar2 != iVar5) goto LAB_ffffff8008103740;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar5 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      iVar7 = iVar5;
LAB_ffffff8008103740:
      if (iVar5 != iVar7) {
        do {
          if (iVar7 == 0) goto LAB_ffffff800810378c;
          Hint_Prefetch(piVar2,2,0,1);
          do {
            iVar5 = *piVar2;
            if (*piVar2 != iVar7) goto LAB_ffffff8008103774;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar4) {
              *piVar2 = iVar7 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          DataMemoryBarrier(2,3);
          iVar5 = iVar7;
LAB_ffffff8008103774:
          bVar4 = iVar5 != iVar7;
          iVar7 = iVar5;
        } while (bVar4);
      }
      FUN_ffffff800826f480(0x16,param_2 + 0x5c);
      for (puVar11 = (undefined8 *)*param_2; puVar11 != (undefined8 *)0x0;
          puVar11 = (undefined8 *)puVar11[2]) {
        if ((((uint)puVar11[10] >> 0xd & 1) == 0) &&
           ((puVar11[0x12] == 0 || (((uint)puVar11[10] >> 3 & 1) == 0)))) {
          FUN_ffffff8008130150(auStack_98,param_2,*puVar11,puVar11[1]);
          FUN_ffffff8008131200(auStack_98,puVar11,*puVar11,puVar11[1],&local_b8);
          FUN_ffffff8008130238(auStack_98,*puVar11,puVar11[1]);
        }
      }
      lVar6 = param_2[0x55];
      uVar10 = 1;
      lVar8 = param_2[0x54];
      lVar9 = param_2[0x57];
      if (lVar9 < 0) {
        lVar9 = 0;
      }
      if (lVar8 < 0) {
        lVar8 = 0;
      }
      if (lVar6 < 0) {
        lVar6 = 0;
      }
      FUN_ffffff80080fcfec
                (&DAT_ffffff8008792528,*(undefined4 *)(param_1 + 0x408),param_1 + 0x5c8,lVar6 << 2,
                 lVar8 << 2,lVar9 << 2);
      FUN_ffffff8008071a08(puVar1);
      FUN_ffffff800801d330(param_2);
    }
  }
  FUN_ffffff8008681908(&DAT_ffffff80089dd0b0);
  return uVar10;
}

